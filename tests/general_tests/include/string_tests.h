/*
 * Copyright (c) 2020-2026 Gustavo Valiente gustavo.valiente@protonmail.com
 * zlib License, see LICENSE file.
 */

#ifndef STRING_TESTS_H
#define STRING_TESTS_H

#include <cstring>
#include "bn_string.h"
#include "tests.h"

class string_tests : public tests
{

public:
    string_tests() :
        tests("string")
    {
        bn::string<32> string = bn::to_string<32>(50123);
        BN_ASSERT(string == bn::string_view("50123"), string);

        string = bn::to_string<32>(-50123);
        BN_ASSERT(string == bn::string_view("-50123"), string);

        string = bn::to_string<32>(401234567);
        BN_ASSERT(string == bn::string_view("401234567"), string);

        string = bn::to_string<32>(-401234567);
        BN_ASSERT(string == bn::string_view("-401234567"), string);

        string = bn::to_string<32>(9012345678);
        BN_ASSERT(string == bn::string_view("9012345678"), string);

        string = bn::to_string<32>(-9012345678);
        BN_ASSERT(string == bn::string_view("-9012345678"), string);


        alignas(4) const char a[] = "XABCDE";
        alignas(4) const char b[] = "YABCDE";
        alignas(4) const char c[] = "XABCZZ";
        size_t n = 5;

        BN_ASSERT(memcmp(a + 1, b + 1, n) == 0);
        BN_ASSERT(memcmp(a + 1, c + 1, n) != 0);
    }
};

#endif
