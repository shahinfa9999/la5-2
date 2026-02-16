#define CATCH_CONFIG_MAIN  // This tells Catch to provide a main() - only do this in one cpp file
#include "catch.hpp"
#include "functions_to_implement.h"
#include <vector>
/*
Author: Faisal Shahin
Date: 2/16/2026
Description: This file contains the test cases for the functions implemented in functions_to_implement.cpp
*/

TEST_CASE ( "Factorials are computed", "[factorial]") // tag
{
  CHECK( Factorial(0) == 1 ); // assertion
  REQUIRE( Factorial(1) == 1 );
  REQUIRE( Factorial(2) == 2 );
  REQUIRE( Factorial(3) == 6 );
  REQUIRE( Factorial(10) == 3628800 );
}

TEST_CASE("incrementing values in integer vector", "[addN]")
{
	std::vector<int> v{1,2,3,5,6,7,8,10};

	SECTION("checking with +ve n")
  {
		int n=5;
		std::vector<int> res = AddN(v, n);
		srand(time(NULL));
		int random = rand()%v.size();
		REQUIRE(v.size() == res.size());
		REQUIRE( res[0] == 6 );
		REQUIRE( res[v.size()-1] == 15 );
		REQUIRE(res[random] == v[random]+n);
	}
	SECTION("checking with -ve n")
  {
		int n=-5;
		std::vector<int> res = AddN(v, n);
		srand(time(NULL));
		int random = rand()%v.size();
		REQUIRE(v.size() == res.size());
		REQUIRE( res[0] == -4 );
		REQUIRE( res[v.size()-1] == 5 );
		REQUIRE(res[random] == v[random]+n);
	}

}
///// Testing the split function
TEST_CASE("TESTING THE SPLIT FUNCTION", "[split]")
{
	std::string s = "This is a test string";
	std::vector<std::string> res = Split(s, " ");
	REQUIRE(res.size() == 5);
	REQUIRE(res[0] == "This");
	REQUIRE(res[1] == "is");
	REQUIRE(res[2] == "a");
	REQUIRE(res[3] == "test");
	REQUIRE(res[4] == "string");
}

TEST_CASE("TESTING THE SPLIT FUNCTION WITH DIFFERENT SEPARATOR", "[split]")
{
	std::string s = "This-is-a-test-string";
	std::vector<std::string> res = Split(s, "-");
	REQUIRE(res.size() == 5);
	REQUIRE(res[0] == "This");
	REQUIRE(res[1] == "is");
	REQUIRE(res[2] == "a");
	REQUIRE(res[3] == "test");
	REQUIRE(res[4] == "string");
}

TEST_CASE("TESTING THE SPLIT FUNCTION WITH SEPARATOR NOT IN STRING", "[split]")
{
	std::string s = "This is a test string";
	std::vector<std::string> res = Split(s, "-");
	REQUIRE(res.size() == 1);
	REQUIRE(res[0] == s);
}
//// Testing RemoveAllSubstrings
TEST_CASE("TESTING THE RemoveAllSubstrings FUNCTION", "[RemoveAllSubstrings]")
{
	std::string s1 = "This is a test string";
	std::string s2 = "is";
	std::string res = RemoveAllSubstrings(s1, s2);
	REQUIRE(res == "Th  a test string");
}
TEST_CASE("TESTING THE RemoveAllSubstrings FUNCTION WITH NO OCCURRENCES", "[RemoveAllSubstrings]")
{
	std::string s1 = "This is a test string";
	std::string s2 = "xyz";
	std::string res = RemoveAllSubstrings(s1, s2);
	REQUIRE(res == s1);
}

//// Testing MatchVectors
TEST_CASE("TESTING THE MatchVectors FUNCTION", "[MatchVectors]")
{
	std::vector<int> a{1,2,3,4,5};
	std::vector<int> b{4,5,6,7,8};
	std::vector<int> res = MatchVectors(a,b);
	REQUIRE(res.size() == 3);
	REQUIRE(res[0] == 1);
	REQUIRE(res[1] == 2);
	REQUIRE(res[2] == 3);
}
TEST_CASE("TESTING THE MatchVectors FUNCTION WITH NO MATCHES", "[MatchVectors]")
{
	std::vector<int> a{1,2,3,4,5};
	std::vector<int> b{6,7,8,9,10};
	std::vector<int> res = MatchVectors(a,b);
	REQUIRE(res.size() == 5);
	REQUIRE(res[0] == 1);
	REQUIRE(res[1] == 2);
	REQUIRE(res[2] == 3);
	REQUIRE(res[3] == 4);
	REQUIRE(res[4] == 5);
}
TEST_CASE("TESTING THE MatchVectors FUNCTION WITH ALL MATCHES", "[MatchVectors]")
{
	std::vector<int> a{1,2,3,4,5};
	std::vector<int> b{1,2,3,4,5};
	std::vector<int> res = MatchVectors(a,b);
	REQUIRE(res.size() == 0);
}

//Testing RemoveTwos
TEST_CASE("TESTING THE RemoveTwos FUNCTION", "[RemoveTwos]")
{
	REQUIRE(RemoveTwos(16) == 1);
	REQUIRE(RemoveTwos(7) == 7);
	REQUIRE(RemoveTwos(26) == 13);
	REQUIRE(RemoveTwos(52) == 13);
}
// Testing MultiplesFilter
TEST_CASE("TESTING THE MultiplesFilter FUNCTION", "[MultiplesFilter]")
{
	std::vector<int> nums{1,2,3,4,5,6,7,8,9,10};
	int divides_by = 2;
	std::vector<int> res = MultiplesFilter(nums, divides_by);
	REQUIRE(res.size() == 5);
	REQUIRE(res[0] == 1);
	REQUIRE(res[1] == 3);
	REQUIRE(res[2] == 5);
	REQUIRE(res[3] == 7);
	REQUIRE(res[4] == 9);
}
TEST_CASE("TESTING THE MultiplesFilter FUNCTION WITH NO MULTIPLES", "[MultiplesFilter]")
{
	std::vector<int> nums{1,3,5,7,9};
	int divides_by = 2;
	std::vector<int> res = MultiplesFilter(nums, divides_by);
	REQUIRE(res.size() == 5);
	REQUIRE(res[0] == 1);
	REQUIRE(res[1] == 3);
	REQUIRE(res[2] == 5);
	REQUIRE(res[3] == 7);
	REQUIRE(res[4] == 9);
}
TEST_CASE("TESTING THE MultiplesFilter FUNCTION WITH ALL MULTIPLES", "[MultiplesFilter]")
{
	std::vector<int> nums{2,4,6,8,10};
	int divides_by = 2;
	std::vector<int> res = MultiplesFilter(nums, divides_by);
	REQUIRE(res.size() == 0);
}
