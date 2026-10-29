// Copyright (c) 2026 Igor V. Chesnokov <ichesnokov+irc@gmail.com>
// SPDX-License-Identifier: MIT
// Full license text: https://opensource.org/license/mit

#pragma once

#include <irc/set.hpp>

#include <tuple>

using BasicSetTestTypes = std::tuple<
      irc::set<signed char, -10, +10>
    , irc::set<signed short, -100, +100>
    , irc::set<signed int, -1000, +1000, std::uint8_t>
    , irc::set<signed int, -1000, +1000, std::uint16_t>
    , irc::set<signed int, -1000, +1000, std::uint32_t>
    , irc::set<signed int, -1000, +1000, std::uint64_t>
    , irc::set<signed long, -1000, +1000, std::uint8_t>
    , irc::set<signed long, -1000, +1000, std::uint16_t>
    , irc::set<signed long, -1000, +1000, std::uint32_t>
    , irc::set<signed long, -1000, +1000, std::uint64_t>
    , irc::set<signed long long, -1000, +1000, std::uint8_t>
    , irc::set<signed long long, -1000, +1000, std::uint16_t>
    , irc::set<signed long long, -1000, +1000, std::uint32_t>
    , irc::set<signed long long, -1000, +1000, std::uint64_t>
    , irc::set<unsigned char, 10, 30>
    , irc::set<unsigned short, 100, 200>
    , irc::set<unsigned int, 1000, 2000, std::uint8_t>
    , irc::set<unsigned int, 1000, 2000, std::uint16_t>
    , irc::set<unsigned int, 1000, 2000, std::uint32_t>
    , irc::set<unsigned int, 1000, 2000, std::uint64_t>
    , irc::set<unsigned long, 1000, 2000, std::uint8_t>
    , irc::set<unsigned long, 1000, 2000, std::uint16_t>
    , irc::set<unsigned long, 1000, 2000, std::uint32_t>
    , irc::set<unsigned long, 1000, 2000, std::uint64_t>
    , irc::set<unsigned long long, 1000, 2000, std::uint8_t>
    , irc::set<unsigned long long, 1000, 2000, std::uint16_t>
    , irc::set<unsigned long long, 1000, 2000, std::uint32_t>
    , irc::set<unsigned long long, 1000, 2000, std::uint64_t>
    , irc::max_set<signed char>
    , irc::max_set<signed char, std::uint8_t>
    , irc::max_set<unsigned char>
    , irc::max_set<unsigned char, std::uint8_t>
    , irc::set<char8_t, 'a', 'z'>
    , irc::set<char16_t, 'a', 'z'>
    , irc::set<char32_t, 'a', 'z'>
    , irc::set<wchar_t, 'a', 'z'>
    , irc::set<signed char, -100, -50>
    , irc::set<signed long, -2000, -1000>
    // TODO: Ranges on limits
>;
