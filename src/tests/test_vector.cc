#include <iostream>
#include <vector>

#include "../s21_containers.h"
#include "../s21_containersplus.h"
#include "gtest/gtest.h"

using namespace s21;

template <typename value_type>
bool compare_vectors(vector<value_type> &v1, std::vector<value_type> &v2) {
  if (v1.size() != v2.size()) {
    std::cout << "v1.size = " << v1.size() << " v2.size = " << v2.size()
              << '\n';
    return false;
  }
  if (v1.capacity() != v2.capacity()) {
    std::cout << "v1.capacity = " << v1.capacity()
              << " v2.capacity = " << v2.capacity() << '\n';
    return false;
  }
  for (size_t i = 0; i < v1.size(); i++) {
    if (v1[i] != v2[i]) {
      std::cout << "v1[" << i << "] = " << v1[i] << " v2[" << i
                << "] = " << v2[i] << '\n';
      return false;
    }
  }
  return true;
}

TEST(TestVector, Constructor_1) {
  vector<int> vector1;
  std::vector<int> vector2;
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_2) {
  vector<long double> vector1;
  std::vector<long double> vector2;
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_3) {
  vector<char> vector1;
  std::vector<char> vector2;
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_4) {
  vector<int> vector1(1);
  std::vector<int> vector2(1);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_5) {
  vector<long double> vector1(35);
  std::vector<long double> vector2(35);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_6) {
  vector<char> vector1(0);
  std::vector<char> vector2(0);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_7) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_8) {
  vector<long double> vector1 = {1.1, -222.22, 0.123};
  std::vector<long double> vector2 = {1.1, -222.22, 0.123};
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_9) {
  vector<char> vector1 = {'A', ' ', '(', 'r'};
  std::vector<char> vector2 = {'A', ' ', '(', 'r'};
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Constructor_10) {
  vector<int> vector1{1, 2, 3, 4, 5, 6};
  vector<int> vector2(vector1);
  std::vector<int> vector3{1, 2, 3, 4, 5, 6};
  std::vector<int> vector4(vector3);
  EXPECT_TRUE(compare_vectors(vector2, vector4));
}

TEST(TestVector, Constructor_11) {
  vector<int> vector1(0);
  vector<int> vector2(vector1);
  std::vector<int> vector3(0);
  std::vector<int> vector4(vector3);
  EXPECT_TRUE(compare_vectors(vector2, vector4));
}

TEST(TestVector, Constructor_12) {
  vector<int> vector1{1, 2, 3, 4, 5, 6};
  vector<int> vector2(std::move(vector1));
  std::vector<int> vector3{1, 2, 3, 4, 5, 6};
  std::vector<int> vector4(std::move(vector3));
  EXPECT_TRUE(compare_vectors(vector2, vector4));
}

TEST(TestVector, Constructor_13) {
  vector<int> vector1(0);
  vector<int> vector2(std::move(vector1));
  std::vector<int> vector3(0);
  std::vector<int> vector4(std::move(vector3));
  EXPECT_TRUE(compare_vectors(vector2, vector4));
}

TEST(TestVector, Assignment_1) {
  vector<long double> vector1 = {1.1, -222.22, 0.123};
  vector<long double> vector2;
  std::vector<long double> vector3 = {1.1, -222.22, 0.123};
  std::vector<long double> vector4;
  vector2 = std::move(vector1);
  vector4 = std::move(vector3);
  EXPECT_TRUE(compare_vectors(vector2, vector4));
}

TEST(TestVector, Assignment_2) {
  vector<long double> vector1 = {1.1, -222.22, 0.123};
  std::vector<long double> vector2 = {1.1, -222.22, 0.123};
  vector1 = *&vector1;
  vector2 = *&vector2;
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Assignment_3) {
  const vector<long double> vector1 = {1.1, -222.22, 0.123};
  const std::vector<long double> vector2 = {1.1, -222.22, 0.123};
  vector<long double> vector3;
  std::vector<long double> vector4;
  vector3 = vector1;
  vector4 = vector2;
  EXPECT_TRUE(compare_vectors(vector3, vector4));
}

TEST(TestVector, At_1) {
  vector<int> vector1{1, 2, 3, 4, 5, 6};
  EXPECT_THROW(vector1[6], std::out_of_range);
}

TEST(TestVector, At_2) {
  const vector<int> vector1{1, 2, 3, 4, 5, 6};
  EXPECT_EQ(vector1[5], 6);
}

TEST(TestVector, Front_1) {
  vector<int> vector1;
  EXPECT_THROW(vector1.front(), std::logic_error);
}

TEST(TestVector, Front_2) {
  vector<long double> vector1 = {1.1, -222.22, 0.123};
  std::vector<long double> vector2 = {1.1, -222.22, 0.123};
  EXPECT_EQ(vector1.front(), vector2.front());
}

TEST(TestVector, Back_1) {
  vector<int> vector1;
  EXPECT_THROW(vector1.back(), std::logic_error);
}

TEST(TestVector, Back_2) {
  vector<long double> vector1 = {1.1, -222.22, 0.123};
  std::vector<long double> vector2 = {1.1, -222.22, 0.123};
  EXPECT_EQ(vector1.back(), vector2.back());
}

TEST(TestVector, Data_1) {
  vector<long double> vector1 = {1.1, -222.22, 0.123};
  std::vector<long double> vector2 = {1.1, -222.22, 0.123};
  EXPECT_EQ(*vector1.data(), *vector2.data());
}

TEST(TestVector, Empty_1) {
  vector<long double> vector1 = {1.1, -222.22, 0.123};
  EXPECT_FALSE(vector1.empty());
}

TEST(TestVector, Empty_2) {
  vector<long double> vector1;
  EXPECT_TRUE(vector1.empty());
}

TEST(TestVector, MaxSize_1) {
  vector<int> vector1 = {1, 2, 3};
  std::vector<int> vector2 = {1, 2, 3};
#ifdef MACOS
  EXPECT_EQ(vector1.max_size(), vector2.max_size());
#endif
}

TEST(TestVector, Reserve_1) {
  vector<int> vector1 = {1, 2, 3};
  std::vector<int> vector2 = {1, 2, 3};
  vector1.reserve(50);
  vector2.reserve(50);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Reserve_2) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.reserve(1);
  vector2.reserve(1);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Shrink_1) {
  vector<int> vector1 = {1, 2, 3};
  std::vector<int> vector2 = {1, 2, 3};
  vector1.reserve(50);
  vector2.reserve(50);
  vector1.shrink_to_fit();
  vector2.shrink_to_fit();
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Shrink_2) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.reserve(1);
  vector2.reserve(1);
  vector1.shrink_to_fit();
  vector2.shrink_to_fit();
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Clear_1) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.clear();
  vector2.clear();
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Insert_1) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  EXPECT_THROW(vector1.insert(vector1.begin() - 1, 7), std::length_error);
}

TEST(TestVector, Insert_2) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  EXPECT_THROW(vector1.insert(vector1.end() + 1, 7), std::length_error);
}

TEST(TestVector, Insert_3) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.insert(vector1.end(), 7);
  vector2.insert(vector2.end(), 7);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Insert_4) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.insert(vector1.begin(), 7);
  vector2.insert(vector2.begin(), 7);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Insert_5) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.reserve(1);
  vector2.reserve(1);
  vector1.insert(vector1.begin(), 777);
  vector2.insert(vector2.begin(), 777);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Erase_1) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  EXPECT_THROW(vector1.erase(vector1.begin() - 1), std::length_error);
}

TEST(TestVector, Erase_2) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  EXPECT_THROW(vector1.erase(vector1.end() + 1), std::length_error);
}

TEST(TestVector, Erase_3) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.erase(vector1.end() - 1);
  vector2.erase(vector2.end() - 1);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Erase_4) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.erase(vector1.begin());
  vector2.erase(vector2.begin());
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, PushBack_1) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.push_back(777);
  vector2.push_back(777);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, PopBack_1) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.pop_back();
  vector2.pop_back();
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Swap_1) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  vector<int> vector2 = {1, 2, 3};
  std::vector<int> vector3 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector4 = {1, 2, 3};
  vector1.swap(vector2);
  vector3.swap(vector4);
  EXPECT_TRUE(compare_vectors(vector1, vector3));
  EXPECT_TRUE(compare_vectors(vector2, vector4));
}

TEST(TestVector, Swap_2) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  vector<int> vector2 = {1, 2, 3};
  std::vector<int> vector3 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector4 = {1, 2, 3};
  vector2.swap(vector1);
  vector4.swap(vector3);
  EXPECT_TRUE(compare_vectors(vector1, vector3));
  EXPECT_TRUE(compare_vectors(vector2, vector4));
}

TEST(TestVector, Insert_many_1) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  vector1.insert_many(vector1.begin(), -1);
  EXPECT_EQ(vector1[0], -1);
  EXPECT_EQ(vector1[1], 1);
  EXPECT_EQ(vector1.size(), (size_t)7);
}

TEST(TestVector, Insert_many_2) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  vector1.insert_many(vector1.begin(), -2, -1);
  EXPECT_EQ(vector1[0], -2);
  EXPECT_EQ(vector1[1], -1);
  EXPECT_EQ(vector1[2], 1);
  EXPECT_EQ(vector1.size(), (size_t)8);
}

TEST(TestVector, Insert_many_3) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.insert_many(vector1.begin());
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Insert_many_4) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 11, 12, 13, 14, 15, 16, 4, 5, 6};
  vector1.insert_many(vector1.begin() + 3, 11, 12, 13, 14, 15, 16);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Insert_many_Back_1) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6, 6, 5, 4, 3, 2, 1};
  vector1.insert_many_back(6, 5, 4, 3, 2, 1);
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(TestVector, Insert_many_Back_2) {
  vector<int> vector1 = {1, 2, 3, 4, 5, 6};
  std::vector<int> vector2 = {1, 2, 3, 4, 5, 6};
  vector1.insert_many_back();
  EXPECT_TRUE(compare_vectors(vector1, vector2));
}

TEST(Vector_Access, at_Good) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.size(), 3);
  EXPECT_EQ(a.at(0), 1);
}

TEST(Vector_Access, at_Bad) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.size(), 3);
  EXPECT_ANY_THROW(a.at(3));
}

TEST(Vector_Access, at_Operation_Good) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.size(), 3);
  EXPECT_EQ(a[0], 1);
}

TEST(Vector_Access, at_Operation_Bad) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.size(), 3);
  EXPECT_ANY_THROW(a[3]);
}

TEST(Vector_Access, front) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.front(), 1);
}

TEST(Vector_Access, back) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.back(), 3);
}

TEST(Vector_Access, data) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(*(a.data()), 1);
}

TEST(Vector_Capacity, empty_True) {
  s21::vector<int> a = {};
  EXPECT_EQ(a.empty(), 1);
}

TEST(Vector_Capacity, empty_False) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.empty(), 0);
}

TEST(Vector_Capacity, size) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.size(), 3);
}

TEST(Vector_Capacity, max_size) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.max_size(),
            std::numeric_limits<s21::vector<int>::size_type>::max());
}

TEST(Vector_Capacity, reserve) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.size(), 3);
  EXPECT_EQ(a.capacity(), 3);
  a.reserve(10);
  EXPECT_EQ(a.size(), 3);
  EXPECT_EQ(a.capacity(), 10);
}

TEST(Vector_Capacity, capacity) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.size(), 3);
  EXPECT_EQ(a.capacity(), 3);
}

TEST(Vector_Capacity, shrink_to_fit) {
  s21::vector<int> a = {1, 2, 3};
  EXPECT_EQ(a.size(), 3);
  EXPECT_EQ(a.capacity(), 3);
  a.reserve(10);
  EXPECT_EQ(a.capacity(), 10);
  a.shrink_to_fit();
  EXPECT_EQ(a.capacity(), 3);
}
