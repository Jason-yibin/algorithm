// ListTest.cpp : 双向链表单元测试
// 使用 Google Test 框架，覆盖所有公开接口
#include <gtest/gtest.h>
#include "List.h"

// ============================== 初始化测试 ==============================

// 测试 LTInit：初始化后头结点应自环（prev 和 next 都指向自己），且链表为空
TEST(InitTest, InitCreatesCircularHead)
{
    ListNode* list = LTInit();
    // 头结点的 next 指向自身
    EXPECT_EQ(list->next, list);
    // 头结点的 prev 指向自身
    EXPECT_EQ(list->prev, list);
    // 初始化后链表应为空
    EXPECT_TRUE(LTEmpty(list));
    LTDestroy(list);
}

// ============================== 尾插测试 ==============================

// 测试 LTPushBack：尾插 1 个元素，验证数据和指针链接
TEST(PushBackTest, PushBackOneElement)
{
    ListNode* list = LTInit();
    LTPushBack(list, 42);

    // 链表不应为空
    EXPECT_FALSE(LTEmpty(list));
    // 第一个数据节点 data 应为 42
    EXPECT_EQ(list->next->data, 42);
    // 最后一个节点 data 也应是 42（只有一个元素）
    EXPECT_EQ(list->prev->data, 42);

    LTDestroy(list);
}

// 测试 LTPushBack：尾插多个元素，验证插入顺序
TEST(PushBackTest, PushBackMultipleElements)
{
    ListNode* list = LTInit();
    int expected[] = { 10, 20, 30, 40 };

    for (int i = 0; i < 4; i++)
        LTPushBack(list, expected[i]);

    // 遍历链表，验证顺序
    ListNode* cur = list->next;
    for (int i = 0; i < 4; i++)
    {
        EXPECT_EQ(cur->data, expected[i]);
        cur = cur->next;
    }
    // 遍历完数据节点后应回到头结点
    EXPECT_EQ(cur, list);

    LTDestroy(list);
}

// ============================== 头插测试 ==============================

// 测试 LTPushFront：头插 1 个元素
TEST(PushFrontTest, PushFrontOneElement)
{
    ListNode* list = LTInit();
    LTPushFront(list, 7);

    EXPECT_FALSE(LTEmpty(list));
    EXPECT_EQ(list->next->data, 7);
    EXPECT_EQ(list->prev->data, 7);

    LTDestroy(list);
}

// 测试 LTPushFront：头插多个元素，验证顺序与插入顺序相反
TEST(PushFrontTest, PushFrontMultipleElements)
{
    ListNode* list = LTInit();
    LTPushFront(list, 10);
    LTPushFront(list, 20);
    LTPushFront(list, 30);

    // 头插顺序：30 -> 20 -> 10
    EXPECT_EQ(list->next->data, 30);
    EXPECT_EQ(list->next->next->data, 20);
    EXPECT_EQ(list->next->next->next->data, 10);
    // 最后一个节点是 10
    EXPECT_EQ(list->prev->data, 10);

    LTDestroy(list);
}

// ============================== 尾删测试 ==============================

// 测试 LTPopBack：尾删 1 个元素
TEST(PopBackTest, PopBackOneElement)
{
    ListNode* list = LTInit();
    LTPushBack(list, 100);
    LTPushBack(list, 200);

    LTPopBack(list);
    // 删掉 200，只剩 100
    EXPECT_EQ(list->next->data, 100);
    EXPECT_EQ(list->prev->data, 100);

    LTDestroy(list);
}

// 测试 LTPopBack：连续尾删直到链表为空
TEST(PopBackTest, PopBackUntilEmpty)
{
    ListNode* list = LTInit();
    LTPushBack(list, 1);
    LTPushBack(list, 2);

    LTPopBack(list);
    LTPopBack(list);
    // 全部删完后链表应为空
    EXPECT_TRUE(LTEmpty(list));

    LTDestroy(list);
}

// ============================== 头删测试 ==============================

// 测试 LTPopFront：头删 1 个元素
TEST(PopFrontTest, PopFrontOneElement)
{
    ListNode* list = LTInit();
    LTPushBack(list, 10);
    LTPushBack(list, 20);

    LTPopFront(list);
    // 删掉 10，只剩 20
    EXPECT_EQ(list->next->data, 20);
    EXPECT_EQ(list->prev->data, 20);

    LTDestroy(list);
}

// 测试 LTPopFront：连续头删直到链表为空
TEST(PopFrontTest, PopFrontUntilEmpty)
{
    ListNode* list = LTInit();
    LTPushBack(list, 5);
    LTPushBack(list, 6);

    LTPopFront(list);
    LTPopFront(list);
    EXPECT_TRUE(LTEmpty(list));

    LTDestroy(list);
}

// ============================== 指定位置插入测试 ==============================

// 测试 LTInsert：在头结点之后插入（等效头插）
TEST(InsertTest, InsertAfterHead)
{
    ListNode* list = LTInit();
    LTPushBack(list, 10);
    LTPushBack(list, 30);

    // 在 10 后面插入 20，顺序应为 10 -> 20 -> 30
    LTInsert(list->next, 20);

    EXPECT_EQ(list->next->data, 10);
    EXPECT_EQ(list->next->next->data, 20);
    EXPECT_EQ(list->next->next->next->data, 30);

    LTDestroy(list);
}

// 测试 LTInsert：在最后一个数据节点之后插入（等效尾插）
TEST(InsertTest, InsertAfterLast)
{
    ListNode* list = LTInit();
    LTPushBack(list, 1);
    LTPushBack(list, 2);

    // 在最后一个节点后面插入 3
    LTInsert(list->prev, 3);

    EXPECT_EQ(list->prev->data, 3);
    EXPECT_EQ(list->prev->prev->data, 2);

    LTDestroy(list);
}

// 测试 LTInsert：在中间位置插入
TEST(InsertTest, InsertInMiddle)
{
    ListNode* list = LTInit();
    LTPushBack(list, 1);
    LTPushBack(list, 3);
    LTPushBack(list, 4);

    // 在节点 1 后面插入 2 → 1->2->3->4
    LTInsert(list->next, 2);

    EXPECT_EQ(list->next->data, 1);
    EXPECT_EQ(list->next->next->data, 2);
    EXPECT_EQ(list->next->next->next->data, 3);
    EXPECT_EQ(list->next->next->next->next->data, 4);

    LTDestroy(list);
}

// ============================== 删除指定节点测试 ==============================

// 测试 LTErase：删除第一个数据节点
TEST(EraseTest, EraseFirstNode)
{
    ListNode* list = LTInit();
    LTPushBack(list, 10);
    LTPushBack(list, 20);
    LTPushBack(list, 30);

    LTErase(list->next);
    // 删掉 10，剩余 20 -> 30
    EXPECT_EQ(list->next->data, 20);
    EXPECT_EQ(list->next->next->data, 30);

    LTDestroy(list);
}

// 测试 LTErase：删除最后一个数据节点
TEST(EraseTest, EraseLastNode)
{
    ListNode* list = LTInit();
    LTPushBack(list, 10);
    LTPushBack(list, 20);
    LTPushBack(list, 30);

    LTErase(list->prev);
    // 删掉 30，剩余 10 -> 20
    EXPECT_EQ(list->next->data, 10);
    EXPECT_EQ(list->next->next->data, 20);
    EXPECT_EQ(list->prev->data, 20);

    LTDestroy(list);
}

// 测试 LTErase：删除中间节点
TEST(EraseTest, EraseMiddleNode)
{
    ListNode* list = LTInit();
    LTPushBack(list, 10);
    LTPushBack(list, 20);
    LTPushBack(list, 30);

    LTErase(list->next->next);
    // 删掉 20，剩余 10 -> 30
    EXPECT_EQ(list->next->data, 10);
    EXPECT_EQ(list->next->next->data, 30);
    EXPECT_EQ(list->prev->data, 30);

    LTDestroy(list);
}

// 测试 LTErase：逐个删除直到链表为空
TEST(EraseTest, EraseAllNodes)
{
    ListNode* list = LTInit();
    LTPushBack(list, 1);
    LTPushBack(list, 2);
    LTPushBack(list, 3);

    // 逐个删除
    LTErase(list->next); // 删 1
    EXPECT_FALSE(LTEmpty(list));

    LTErase(list->next); // 删 2
    EXPECT_FALSE(LTEmpty(list));

    LTErase(list->next); // 删 3
    // 全部删除，链表应为空
    EXPECT_TRUE(LTEmpty(list));

    LTDestroy(list);
}

// ============================== 查找测试 ==============================

// 测试 LTFind：查找存在的元素
TEST(FindTest, FindExistingElement)
{
    ListNode* list = LTInit();
    LTPushBack(list, 10);
    LTPushBack(list, 20);
    LTPushBack(list, 30);

    ListNode* found = LTFind(list, 20);
    // 应找到 data = 20 的节点
    ASSERT_NE(found, nullptr);
    EXPECT_EQ(found->data, 20);

    LTDestroy(list);
}

// 测试 LTFind：查找不存在的元素，应返回 NULL
TEST(FindTest, FindNonExistingElement)
{
    ListNode* list = LTInit();
    LTPushBack(list, 1);
    LTPushBack(list, 2);

    ListNode* found = LTFind(list, 999);
    // 查找不存在的值应返回 NULL
    EXPECT_EQ(found, nullptr);

    LTDestroy(list);
}

// ============================== 销毁测试 ==============================

// 测试 LTDestroy：销毁空链表（验证不崩溃、无内存泄漏）
TEST(DestroyTest, DestroyEmptyList)
{
    ListNode* list = LTInit();
    // 空链表销毁
    LTDestroy(list);
    // 通过即可（Valgrind / 检查器可验证无泄漏）
}

// 测试 LTDestroy：销毁非空链表
TEST(DestroyTest, DestroyNonEmptyList)
{
    ListNode* list = LTInit();
    LTPushBack(list, 1);
    LTPushBack(list, 2);
    LTPushBack(list, 3);
    // 非空链表销毁
    LTDestroy(list);
}

// ============================== 综合场景测试 ==============================

// 测试混合操作：头插 + 尾插 + 查找 + 插入 + 删除 + 最终验证
TEST(MixedUseTest, CombinedOperations)
{
    ListNode* list = LTInit();

    // 尾插 2 个元素：10, 30
    LTPushBack(list, 10);
    LTPushBack(list, 30);
    // 头插 1 个元素：5
    LTPushFront(list, 5);

    // 当前链表：5 -> 10 -> 30
    EXPECT_EQ(list->next->data, 5);
    EXPECT_EQ(list->next->next->data, 10);

    // 在 10 后面插入 20 → 5 -> 10 -> 20 -> 30
    LTInsert(list->next->next, 20);
    EXPECT_EQ(list->next->next->next->data, 20);

    // 删除头结点 5 → 10 -> 20 -> 30
    LTErase(list->next);
    EXPECT_EQ(list->next->data, 10);

    // 查找 30
    ListNode* found = LTFind(list, 30);
    ASSERT_NE(found, nullptr);
    EXPECT_EQ(found->data, 30);

    // 最终链表 10 -> 20 -> 30
    int expected[] = { 10, 20, 30 };
    ListNode* cur = list->next;
    for (int i = 0; i < 3; i++)
    {
        EXPECT_EQ(cur->data, expected[i]);
        cur = cur->next;
    }

    LTDestroy(list);
}

// ============================== 程序入口 ==============================
int main(int argc, char** argv)
{
    // Google Test 初始化
    ::testing::InitGoogleTest(&argc, argv);
    // 运行所有测试用例
    return RUN_ALL_TESTS();
}
