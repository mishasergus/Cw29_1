#include "pch.h"
#include "gtest/gtest.h"
#include <set>
#include <vector>


TEST(TestCaseName, TestName) {
  EXPECT_EQ(1, 1);
  EXPECT_TRUE(true);
}


//TEST(TestCaseName, TestName2) {
//  EXPECT_EQ(2, add(1, 1));
//  EXPECT_EQ(3, add(1, 2));
//  EXPECT_EQ(4, add(2, 2));
//  EXPECT_EQ(3, add(1, 1));
//  EXPECT_NE(5, add(2, 2));
//  EXPECT_LT(3, add(2, 2));
//  EXPECT_GT(5, add(2, 2));
//  EXPECT_LE(4, add(2, 2));
//  EXPECT_GE(4, add(2, 2));
//
//
//}
//
//TEST(TestCaseName, TestName3) {
//	int a = 0;
//	ASSERT_NE(devise(a, 0), 0) << "saws\n";
//}

TEST(TestCaseName, TestName4) {
	std::vector<int> vec = { 4, 2, 5, 1, 2, 4, 3, 5 };
	std::vector<int> res = sortAndDelDublicates(vec);
	std::vector<int> exp = { 1, 2, 3, 4, 5 };
	EXPECT_EQ(exp, res);
}

TEST(TestCaseName, TestName5) {
	Repository<int> repo;
	EXPECT_EQ(repo.addElem(4), 1);
	EXPECT_EQ(repo.delEl(0), 1);
	repo.addElem(4);
	EXPECT_EQ(repo.getElem(0), 4);
	EXPECT_EQ(repo.saveToFile(), 1);
	EXPECT_EQ(repo.loadFromFile(), 1);

}