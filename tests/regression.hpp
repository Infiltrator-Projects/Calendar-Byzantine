// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 7391, 10, 30, 0, false},
        {2408762, true, 7391, 10, 31, 0, false},
        {2440588, true, 7478, 12, 19, 0, false},
        {2451545, true, 7508, 12, 19, 0, false},
        {2460311, true, 7532, 12, 19, 0, false},
        {2518000, true, 7690, 11, 28, 0, false},
        {2518001, true, 7690, 11, 29, 0, false},
        {260090, true, 1508, 2, 2, 0, false},
        {594571, true, 2424, 11, 6, 0, false},
        {1244983, true, 4204, 7, 30, 0, false},
        {1721269, true, 5508, 7, 30, 0, false},
        {2073154, true, 6472, 12, 27, 0, false},
        {2337169, true, 7195, 10, 27, 0, false},
        {2415084, true, 7408, 2, 21, 0, false},
        {2416293, true, 7411, 6, 14, 0, false},
        {2417556, true, 7415, 11, 28, 0, false},
        {2418189, true, 7416, 8, 22, 0, false},
        {2419449, true, 7420, 2, 3, 0, false},
        {2420712, true, 7423, 7, 20, 0, false},
        {2421975, true, 7427, 1, 3, 0, false},
        {2422608, true, 7429, 9, 27, 0, false},
        {2423871, true, 7432, 3, 13, 0, false},
        {2425131, true, 7435, 8, 25, 0, false},
        {2426391, true, 7439, 2, 5, 0, false},
        {2427021, true, 7441, 10, 27, 0, false},
        {2428278, true, 7444, 4, 6, 0, false},
        {2429541, true, 7448, 9, 21, 0, false},
        {2430801, true, 7451, 3, 4, 0, false},
        {2431431, true, 7453, 11, 23, 0, false},
        {2432694, true, 7456, 5, 9, 0, false},
        {2433957, true, 7460, 10, 24, 0, false},
        {2435220, true, 7463, 4, 9, 0, false},
        {2435853, true, 7465, 1, 1, 0, false},
        {2437116, true, 7468, 6, 17, 0, false},
        {2438373, true, 7472, 11, 26, 0, false},
        {2439636, true, 7475, 5, 12, 0, false},
        {2440896, true, 7479, 10, 23, 0, false},
        {2441526, true, 7480, 7, 14, 0, false},
        {2442789, true, 7484, 12, 29, 0, false},
        {2444049, true, 7487, 6, 11, 0, false},
        {2445309, true, 7491, 11, 22, 0, false},
        {2445939, true, 7492, 8, 13, 0, false},
        {2447202, true, 7496, 1, 28, 0, false},
        {2448465, true, 7499, 7, 14, 0, false},
        {2449725, true, 7503, 12, 25, 0, false},
        {2450349, true, 7505, 9, 9, 0, false},
        {2451323, true, 7507, 5, 11, 0, false},
        {2451744, true, 7508, 7, 5, 0, false},
        {2452165, true, 7509, 8, 30, 0, false},
        {2452578, true, 7511, 10, 17, 0, false},
        {2453838, true, 7514, 3, 30, 0, false},
        {2455101, true, 7518, 9, 13, 0, false},
        {2456361, true, 7521, 2, 24, 0, false},
        {2456994, true, 7523, 11, 19, 0, false},
        {2458257, true, 7526, 5, 5, 0, false},
        {2459517, true, 7530, 10, 16, 0, false},
        {2460780, true, 7533, 4, 1, 0, false},
        {2461410, true, 7535, 12, 22, 0, false},
        {2462670, true, 7538, 6, 4, 0, false},
        {2463933, true, 7542, 11, 18, 0, false},
        {2465193, true, 7545, 5, 1, 0, false},
        {2466456, true, 7549, 10, 15, 0, false},
        {2467083, true, 7550, 7, 4, 0, false},
        {2468343, true, 7554, 12, 15, 0, false},
        {2469603, true, 7557, 5, 28, 0, false},
        {2470863, true, 7561, 11, 8, 0, false},
        {2471496, true, 7562, 8, 3, 0, false},
        {2472759, true, 7566, 1, 17, 0, false},
        {2474007, true, 7569, 6, 18, 0, false},
        {2475267, true, 7573, 11, 29, 0, false},
        {2475900, true, 7574, 8, 24, 0, false},
        {2477160, true, 7578, 2, 4, 0, false},
        {2478423, true, 7581, 7, 21, 0, false},
        {2479686, true, 7585, 1, 4, 0, false},
        {2480313, true, 7587, 9, 23, 0, false},
        {2481576, true, 7590, 3, 9, 0, false},
        {2482839, true, 7593, 8, 23, 0, false},
        {2484102, true, 7597, 2, 6, 0, false},
        {2484732, true, 7599, 10, 29, 0, false},
        {2485992, true, 7602, 4, 11, 0, false},
        {2487255, true, 7606, 9, 25, 0, false},
        {2494723, true, 7626, 3, 7, 0, false},
        {2742006, true, 8303, 3, 16, 0, false},
        {3236475, true, 9657, 12, 26, 0, false},
        {3949153, true, 11608, 3, 11, 0, false},
        {4678466, true, 13605, 12, 10, 0, false},
        {5373481, true, 15508, 10, 16, 0, false},
        {0, true, 796, 1, 1, 0, false},
        {2415080, true, 7408, 2, 17, 0, false},
        {2451604, true, 7508, 2, 16, 0, false},
        {2460676, true, 7533, 12, 18, 0, false},
        {2460567, true, 7532, 8, 31, 0, false},
        {2460568, true, 7533, 9, 1, 0, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408732},
        {2408761, 1, -25, true, 2408001},
        {2408761, 1, -1, true, 2408731},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408792},
        {2408761, 1, 25, true, 2409523},
        {2408761, 2, -25, true, 2399630},
        {2408761, 2, -1, true, 2408396},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409126},
        {2408761, 2, 25, true, 2417892},
        {2408762, 0, 0, true, 2408732},
        {2408762, 1, -25, true, 2408001},
        {2408762, 1, -1, true, 2408731},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408792},
        {2408762, 1, 25, true, 2409523},
        {2408762, 2, -25, true, 2399631},
        {2408762, 2, -1, true, 2408397},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409127},
        {2408762, 2, 25, true, 2417893},
        {2440588, 0, 0, true, 2440570},
        {2440588, 1, -25, true, 2439827},
        {2440588, 1, -1, true, 2440558},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440619},
        {2440588, 1, 25, true, 2441349},
        {2440588, 2, -25, true, 2431457},
        {2440588, 2, -1, true, 2440223},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440953},
        {2440588, 2, 25, true, 2449719},
        {2451545, 0, 0, true, 2451527},
        {2451545, 1, -25, true, 2450785},
        {2451545, 1, -1, true, 2451515},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451576},
        {2451545, 1, 25, true, 2452307},
        {2451545, 2, -25, true, 2442414},
        {2451545, 2, -1, true, 2451180},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451911},
        {2451545, 2, 25, true, 2460677},
        {2460311, 0, 0, true, 2460293},
        {2460311, 1, -25, true, 2459551},
        {2460311, 1, -1, true, 2460281},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460342},
        {2460311, 1, 25, true, 2461073},
        {2460311, 2, -25, true, 2451180},
        {2460311, 2, -1, true, 2459946},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460677},
        {2460311, 2, 25, true, 2469443},
        {2518000, 0, 0, true, 2517973},
        {2518000, 1, -25, true, 2517238},
        {2518000, 1, -1, true, 2517969},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518030},
        {2518000, 1, 25, true, 2518760},
        {2518000, 2, -25, true, 2508869},
        {2518000, 2, -1, true, 2517635},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518365},
        {2518000, 2, 25, true, 2527131},
        {2518001, 0, 0, true, 2517973},
        {2518001, 1, -25, true, 2517239},
        {2518001, 1, -1, true, 2517970},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518031},
        {2518001, 1, 25, true, 2518761},
        {2518001, 2, -25, true, 2508870},
        {2518001, 2, -1, true, 2517636},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518366},
        {2518001, 2, 25, true, 2527132},
        {2460311, 1, -1, true, 2460281},
        {2460345, 0, 0, true, 2460324},
        {2460379, 2, 1, true, 2460745},
        {2460430, 1, 1, true, 2460460},
        {2460464, 2, 1, true, 2460829},
        {2460515, 1, 1, true, 2460546},
        {2460549, 2, -1, true, 2460183},
        {2460600, 1, -1, true, 2460570},
        {2460634, 2, -1, true, 2460268},
        {2460685, 1, -1, true, 2460655},
        {2460719, 0, 0, true, 2460690},
        {2460753, 2, 1, true, 2461118},
        {2460804, 0, 0, true, 2460780},
        {2460838, 2, 1, true, 2461203},
        {2460889, 1, 1, true, 2460920},
        {2460923, 2, -1, true, 2460558},
        {2460974, 1, 1, true, 2461005},
        {2461008, 2, -1, true, 2460643},
        {2461059, 1, -1, true, 2461028},
        {2461093, 0, 0, true, 2461086},
        {2461144, 1, -1, true, 2461113},
        {2461178, 0, 0, true, 2461175},
        {2461212, 2, 1, true, 2461577},
        {2461263, 1, 1, true, 2461294},
        {2461297, 2, 1, true, 2461662},
        {2461348, 1, 1, true, 2461379},
        {2461382, 2, -1, true, 2461017},
        {2461433, 1, -1, true, 2461402},
        {2461467, 2, -1, true, 2461102},
        {2461518, 1, -1, true, 2461487},
        {2461552, 0, 0, true, 2461540},
        {2461586, 2, 1, true, 2461952},
        {2461637, 0, 0, true, 2461632},
        {2461671, 2, 1, true, 2462037},
        {2461722, 1, 1, true, 2461753},
        {2461756, 2, 1, true, 2462122},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en_AU", 0, 5, "1 January 796 A.M."},
        {"en_AU", 2415080, 5, "17 February 7408 A.M."},
        {"en_AU", 2451604, 5, "16 February 7508 A.M."},
        {"en_AU", 2460676, 5, "18 December 7533 A.M."},
        {"en_AU", 2460567, 5, "31 August 7532 A.M."},
        {"en_AU", 2460568, 5, "1 September 7533 A.M."},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 200 fixed cases and calendar boundary checks");
}
