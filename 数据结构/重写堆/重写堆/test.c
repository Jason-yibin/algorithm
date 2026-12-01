#include "heap.h"

static int pass_cnt = 0;
static int fail_cnt = 0;

#define TEST(name) do { printf("TEST: %s ... ", name); } while(0)
#define PASS() do { pass_cnt++; printf("PASS\n"); } while(0)
#define FAIL(msg) do { fail_cnt++; printf("FAIL: %s\n", msg); } while(0)
#define ASSERT(cond, msg) do { if (!(cond)) { FAIL(msg); return; } } while(0)

static int is_min_heap(HeapDataType* a, int n) {
    for (int i = 0; i < n; i++) {
        int left = i * 2 + 1;
        int right = i * 2 + 2;
        if (left < n && a[left] < a[i]) return 0;
        if (right < n && a[right] < a[i]) return 0;
    }
    return 1;
}

static void test_init_and_destroy(void) {
    Heap hp;
    HeapInit(&hp);
    ASSERT(hp.a == NULL, "a should be NULL");
    ASSERT(hp.size == 0, "size should be 0");
    ASSERT(hp.capacity == 0, "capacity should be 0");
    ASSERT(HeapEmpty(&hp), "should be empty");
    ASSERT(HeapGetSize(&hp) == 0, "size should be 0");
    HeapDestroy(&hp);
    PASS();
}

static void test_push_single(void) {
    Heap hp;
    HeapInit(&hp);
    HeapPush(&hp, 42);
    ASSERT(HeapGetSize(&hp) == 1, "size should be 1");
    ASSERT(!HeapEmpty(&hp), "should not be empty");
    ASSERT(HeapTop(&hp) == 42, "top should be 42");
    HeapDestroy(&hp);
    PASS();
}

static void test_push_multiple(void) {
    Heap hp;
    HeapInit(&hp);
    int data[] = { 3, 1, 4, 1, 5, 9, 2, 6 };
    for (int i = 0; i < 8; i++) {
        HeapPush(&hp, data[i]);
    }
    ASSERT(HeapGetSize(&hp) == 8, "size should be 8");
    ASSERT(is_min_heap(hp.a, hp.size), "should be a valid min-heap");
    ASSERT(HeapTop(&hp) == 1, "min should be 1");
    HeapDestroy(&hp);
    PASS();
}

static void test_pop(void) {
    Heap hp;
    HeapInit(&hp);
    int data[] = { 5, 3, 8, 1, 2, 7, 6, 4 };
    for (int i = 0; i < 8; i++) {
        HeapPush(&hp, data[i]);
    }

    int prev = HeapTop(&hp);
    HeapPop(&hp);
    while (!HeapEmpty(&hp)) {
        int cur = HeapTop(&hp);
        ASSERT(prev <= cur, "pop order should be non-decreasing");
        prev = cur;
        HeapPop(&hp);
    }
    ASSERT(HeapGetSize(&hp) == 0, "size should be 0 after all pops");
    HeapDestroy(&hp);
    PASS();
}

static void test_init_array(void) {
    int* raw = (int*)malloc(8 * sizeof(int));
    ASSERT(raw != NULL, "malloc failed");
    int src[] = { 9, 4, 7, 1, 3, 8, 2, 5 };
    memcpy(raw, src, 8 * sizeof(int));
    Heap hp;
    HeapInitArray(&hp, raw, 8);
    ASSERT(hp.size == 8, "size should be 8");
    ASSERT(hp.capacity == 8, "capacity should be 8");
    ASSERT(is_min_heap(hp.a, hp.size), "should be a valid min-heap");
    ASSERT(HeapTop(&hp) == 1, "min should be 1");

    int prev = HeapTop(&hp);
    HeapPop(&hp);
    while (!HeapEmpty(&hp)) {
        int cur = HeapTop(&hp);
        ASSERT(prev <= cur, "pop order should be non-decreasing");
        prev = cur;
        HeapPop(&hp);
    }
    HeapDestroy(&hp);
    PASS();
}

static void test_push_pop_interleaved(void) {
    Heap hp;
    HeapInit(&hp);
    HeapPush(&hp, 10);
    HeapPush(&hp, 5);
    ASSERT(HeapTop(&hp) == 5, "min should be 5");
    HeapPop(&hp);
    ASSERT(HeapTop(&hp) == 10, "min should be 10");
    HeapPush(&hp, 3);
    HeapPush(&hp, 7);
    ASSERT(HeapTop(&hp) == 3, "min should be 3");
    HeapPop(&hp);
    ASSERT(HeapTop(&hp) == 7, "min should be 7");
    HeapDestroy(&hp);
    PASS();
}

static void test_large_input(void) {
    Heap hp;
    HeapInit(&hp);
    int n = 10000;
    for (int i = n; i >= 1; i--) {
        HeapPush(&hp, i);
    }
    ASSERT(HeapGetSize(&hp) == n, "size should match");
    ASSERT(HeapTop(&hp) == 1, "min should be 1");

    int prev = HeapTop(&hp);
    HeapPop(&hp);
    while (!HeapEmpty(&hp)) {
        int cur = HeapTop(&hp);
        ASSERT(prev <= cur, "pop order should be non-decreasing");
        prev = cur;
        HeapPop(&hp);
    }
    HeapDestroy(&hp);
    PASS();
}

static void test_heapify_large(void) {
    int n = 10000;
    int* raw = (int*)malloc(n * sizeof(int));
    ASSERT(raw != NULL, "malloc failed");
    for (int i = 0; i < n; i++) {
        raw[i] = n - i;
    }
    Heap hp;
    HeapInitArray(&hp, raw, n);
    ASSERT(is_min_heap(hp.a, hp.size), "should be a valid min-heap");

    int prev = HeapTop(&hp);
    HeapPop(&hp);
    while (!HeapEmpty(&hp)) {
        int cur = HeapTop(&hp);
        ASSERT(prev <= cur, "pop order should be non-decreasing");
        prev = cur;
        HeapPop(&hp);
    }
    HeapDestroy(&hp);
    PASS();
}

static void test_edge_empty(void) {
    Heap hp;
    HeapInit(&hp);
    ASSERT(HeapEmpty(&hp), "should be empty");
    ASSERT(HeapGetSize(&hp) == 0, "size should be 0");
    HeapDestroy(&hp);
    PASS();
}

static void test_edge_single_element(void) {
    Heap hp;
    HeapInit(&hp);
    HeapPush(&hp, 99);
    ASSERT(HeapTop(&hp) == 99, "top should be 99");
    HeapPop(&hp);
    ASSERT(HeapEmpty(&hp), "should be empty after pop");
    HeapDestroy(&hp);
    PASS();
}

static void test_duplicates(void) {
    Heap hp;
    HeapInit(&hp);
    HeapPush(&hp, 5);
    HeapPush(&hp, 5);
    HeapPush(&hp, 5);
    ASSERT(HeapGetSize(&hp) == 3, "size should be 3");
    ASSERT(HeapTop(&hp) == 5, "top should be 5");
    HeapPop(&hp);
    ASSERT(HeapTop(&hp) == 5, "top should still be 5");
    HeapPop(&hp);
    ASSERT(HeapTop(&hp) == 5, "top should still be 5");
    HeapPop(&hp);
    ASSERT(HeapEmpty(&hp), "should be empty");
    HeapDestroy(&hp);
    PASS();
}

static void test_growth(void) {
    Heap hp;
    HeapInit(&hp);
    int n = 1000;
    for (int i = 0; i < n; i++) {
        HeapPush(&hp, i);
    }
    ASSERT(HeapGetSize(&hp) == n, "size should be 1000");
    ASSERT(is_min_heap(hp.a, hp.size), "should be valid min-heap");
    HeapDestroy(&hp);
    PASS();
}

int main(void) {
    /*test_init_and_destroy();
    test_push_single();
    test_push_multiple();
    test_pop();
    test_init_array();
    test_push_pop_interleaved();
    test_large_input();
    test_heapify_large();
    test_edge_empty();
    test_edge_single_element();
    test_duplicates();
    test_growth();

    printf("\n=== %d PASS, %d FAIL ===\n", pass_cnt, fail_cnt);
    return fail_cnt > 0 ? 1 : 0;*/
    /*int arr[10] = { 1,5,8,2,3,2,4,5,8,6};
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    HeapSort(arr, 10);
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }*/
    //CreateNDate();
    PrintTopK(10);
    return 0;
}
