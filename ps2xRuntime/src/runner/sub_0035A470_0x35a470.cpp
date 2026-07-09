#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0035A470
// Address: 0x35a470 - 0x35acd8
void sub_0035A470_0x35a470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035A470_0x35a470");
#endif

    switch (ctx->pc) {
        case 0x35a470u: goto label_35a470;
        case 0x35a474u: goto label_35a474;
        case 0x35a478u: goto label_35a478;
        case 0x35a47cu: goto label_35a47c;
        case 0x35a480u: goto label_35a480;
        case 0x35a484u: goto label_35a484;
        case 0x35a488u: goto label_35a488;
        case 0x35a48cu: goto label_35a48c;
        case 0x35a490u: goto label_35a490;
        case 0x35a494u: goto label_35a494;
        case 0x35a498u: goto label_35a498;
        case 0x35a49cu: goto label_35a49c;
        case 0x35a4a0u: goto label_35a4a0;
        case 0x35a4a4u: goto label_35a4a4;
        case 0x35a4a8u: goto label_35a4a8;
        case 0x35a4acu: goto label_35a4ac;
        case 0x35a4b0u: goto label_35a4b0;
        case 0x35a4b4u: goto label_35a4b4;
        case 0x35a4b8u: goto label_35a4b8;
        case 0x35a4bcu: goto label_35a4bc;
        case 0x35a4c0u: goto label_35a4c0;
        case 0x35a4c4u: goto label_35a4c4;
        case 0x35a4c8u: goto label_35a4c8;
        case 0x35a4ccu: goto label_35a4cc;
        case 0x35a4d0u: goto label_35a4d0;
        case 0x35a4d4u: goto label_35a4d4;
        case 0x35a4d8u: goto label_35a4d8;
        case 0x35a4dcu: goto label_35a4dc;
        case 0x35a4e0u: goto label_35a4e0;
        case 0x35a4e4u: goto label_35a4e4;
        case 0x35a4e8u: goto label_35a4e8;
        case 0x35a4ecu: goto label_35a4ec;
        case 0x35a4f0u: goto label_35a4f0;
        case 0x35a4f4u: goto label_35a4f4;
        case 0x35a4f8u: goto label_35a4f8;
        case 0x35a4fcu: goto label_35a4fc;
        case 0x35a500u: goto label_35a500;
        case 0x35a504u: goto label_35a504;
        case 0x35a508u: goto label_35a508;
        case 0x35a50cu: goto label_35a50c;
        case 0x35a510u: goto label_35a510;
        case 0x35a514u: goto label_35a514;
        case 0x35a518u: goto label_35a518;
        case 0x35a51cu: goto label_35a51c;
        case 0x35a520u: goto label_35a520;
        case 0x35a524u: goto label_35a524;
        case 0x35a528u: goto label_35a528;
        case 0x35a52cu: goto label_35a52c;
        case 0x35a530u: goto label_35a530;
        case 0x35a534u: goto label_35a534;
        case 0x35a538u: goto label_35a538;
        case 0x35a53cu: goto label_35a53c;
        case 0x35a540u: goto label_35a540;
        case 0x35a544u: goto label_35a544;
        case 0x35a548u: goto label_35a548;
        case 0x35a54cu: goto label_35a54c;
        case 0x35a550u: goto label_35a550;
        case 0x35a554u: goto label_35a554;
        case 0x35a558u: goto label_35a558;
        case 0x35a55cu: goto label_35a55c;
        case 0x35a560u: goto label_35a560;
        case 0x35a564u: goto label_35a564;
        case 0x35a568u: goto label_35a568;
        case 0x35a56cu: goto label_35a56c;
        case 0x35a570u: goto label_35a570;
        case 0x35a574u: goto label_35a574;
        case 0x35a578u: goto label_35a578;
        case 0x35a57cu: goto label_35a57c;
        case 0x35a580u: goto label_35a580;
        case 0x35a584u: goto label_35a584;
        case 0x35a588u: goto label_35a588;
        case 0x35a58cu: goto label_35a58c;
        case 0x35a590u: goto label_35a590;
        case 0x35a594u: goto label_35a594;
        case 0x35a598u: goto label_35a598;
        case 0x35a59cu: goto label_35a59c;
        case 0x35a5a0u: goto label_35a5a0;
        case 0x35a5a4u: goto label_35a5a4;
        case 0x35a5a8u: goto label_35a5a8;
        case 0x35a5acu: goto label_35a5ac;
        case 0x35a5b0u: goto label_35a5b0;
        case 0x35a5b4u: goto label_35a5b4;
        case 0x35a5b8u: goto label_35a5b8;
        case 0x35a5bcu: goto label_35a5bc;
        case 0x35a5c0u: goto label_35a5c0;
        case 0x35a5c4u: goto label_35a5c4;
        case 0x35a5c8u: goto label_35a5c8;
        case 0x35a5ccu: goto label_35a5cc;
        case 0x35a5d0u: goto label_35a5d0;
        case 0x35a5d4u: goto label_35a5d4;
        case 0x35a5d8u: goto label_35a5d8;
        case 0x35a5dcu: goto label_35a5dc;
        case 0x35a5e0u: goto label_35a5e0;
        case 0x35a5e4u: goto label_35a5e4;
        case 0x35a5e8u: goto label_35a5e8;
        case 0x35a5ecu: goto label_35a5ec;
        case 0x35a5f0u: goto label_35a5f0;
        case 0x35a5f4u: goto label_35a5f4;
        case 0x35a5f8u: goto label_35a5f8;
        case 0x35a5fcu: goto label_35a5fc;
        case 0x35a600u: goto label_35a600;
        case 0x35a604u: goto label_35a604;
        case 0x35a608u: goto label_35a608;
        case 0x35a60cu: goto label_35a60c;
        case 0x35a610u: goto label_35a610;
        case 0x35a614u: goto label_35a614;
        case 0x35a618u: goto label_35a618;
        case 0x35a61cu: goto label_35a61c;
        case 0x35a620u: goto label_35a620;
        case 0x35a624u: goto label_35a624;
        case 0x35a628u: goto label_35a628;
        case 0x35a62cu: goto label_35a62c;
        case 0x35a630u: goto label_35a630;
        case 0x35a634u: goto label_35a634;
        case 0x35a638u: goto label_35a638;
        case 0x35a63cu: goto label_35a63c;
        case 0x35a640u: goto label_35a640;
        case 0x35a644u: goto label_35a644;
        case 0x35a648u: goto label_35a648;
        case 0x35a64cu: goto label_35a64c;
        case 0x35a650u: goto label_35a650;
        case 0x35a654u: goto label_35a654;
        case 0x35a658u: goto label_35a658;
        case 0x35a65cu: goto label_35a65c;
        case 0x35a660u: goto label_35a660;
        case 0x35a664u: goto label_35a664;
        case 0x35a668u: goto label_35a668;
        case 0x35a66cu: goto label_35a66c;
        case 0x35a670u: goto label_35a670;
        case 0x35a674u: goto label_35a674;
        case 0x35a678u: goto label_35a678;
        case 0x35a67cu: goto label_35a67c;
        case 0x35a680u: goto label_35a680;
        case 0x35a684u: goto label_35a684;
        case 0x35a688u: goto label_35a688;
        case 0x35a68cu: goto label_35a68c;
        case 0x35a690u: goto label_35a690;
        case 0x35a694u: goto label_35a694;
        case 0x35a698u: goto label_35a698;
        case 0x35a69cu: goto label_35a69c;
        case 0x35a6a0u: goto label_35a6a0;
        case 0x35a6a4u: goto label_35a6a4;
        case 0x35a6a8u: goto label_35a6a8;
        case 0x35a6acu: goto label_35a6ac;
        case 0x35a6b0u: goto label_35a6b0;
        case 0x35a6b4u: goto label_35a6b4;
        case 0x35a6b8u: goto label_35a6b8;
        case 0x35a6bcu: goto label_35a6bc;
        case 0x35a6c0u: goto label_35a6c0;
        case 0x35a6c4u: goto label_35a6c4;
        case 0x35a6c8u: goto label_35a6c8;
        case 0x35a6ccu: goto label_35a6cc;
        case 0x35a6d0u: goto label_35a6d0;
        case 0x35a6d4u: goto label_35a6d4;
        case 0x35a6d8u: goto label_35a6d8;
        case 0x35a6dcu: goto label_35a6dc;
        case 0x35a6e0u: goto label_35a6e0;
        case 0x35a6e4u: goto label_35a6e4;
        case 0x35a6e8u: goto label_35a6e8;
        case 0x35a6ecu: goto label_35a6ec;
        case 0x35a6f0u: goto label_35a6f0;
        case 0x35a6f4u: goto label_35a6f4;
        case 0x35a6f8u: goto label_35a6f8;
        case 0x35a6fcu: goto label_35a6fc;
        case 0x35a700u: goto label_35a700;
        case 0x35a704u: goto label_35a704;
        case 0x35a708u: goto label_35a708;
        case 0x35a70cu: goto label_35a70c;
        case 0x35a710u: goto label_35a710;
        case 0x35a714u: goto label_35a714;
        case 0x35a718u: goto label_35a718;
        case 0x35a71cu: goto label_35a71c;
        case 0x35a720u: goto label_35a720;
        case 0x35a724u: goto label_35a724;
        case 0x35a728u: goto label_35a728;
        case 0x35a72cu: goto label_35a72c;
        case 0x35a730u: goto label_35a730;
        case 0x35a734u: goto label_35a734;
        case 0x35a738u: goto label_35a738;
        case 0x35a73cu: goto label_35a73c;
        case 0x35a740u: goto label_35a740;
        case 0x35a744u: goto label_35a744;
        case 0x35a748u: goto label_35a748;
        case 0x35a74cu: goto label_35a74c;
        case 0x35a750u: goto label_35a750;
        case 0x35a754u: goto label_35a754;
        case 0x35a758u: goto label_35a758;
        case 0x35a75cu: goto label_35a75c;
        case 0x35a760u: goto label_35a760;
        case 0x35a764u: goto label_35a764;
        case 0x35a768u: goto label_35a768;
        case 0x35a76cu: goto label_35a76c;
        case 0x35a770u: goto label_35a770;
        case 0x35a774u: goto label_35a774;
        case 0x35a778u: goto label_35a778;
        case 0x35a77cu: goto label_35a77c;
        case 0x35a780u: goto label_35a780;
        case 0x35a784u: goto label_35a784;
        case 0x35a788u: goto label_35a788;
        case 0x35a78cu: goto label_35a78c;
        case 0x35a790u: goto label_35a790;
        case 0x35a794u: goto label_35a794;
        case 0x35a798u: goto label_35a798;
        case 0x35a79cu: goto label_35a79c;
        case 0x35a7a0u: goto label_35a7a0;
        case 0x35a7a4u: goto label_35a7a4;
        case 0x35a7a8u: goto label_35a7a8;
        case 0x35a7acu: goto label_35a7ac;
        case 0x35a7b0u: goto label_35a7b0;
        case 0x35a7b4u: goto label_35a7b4;
        case 0x35a7b8u: goto label_35a7b8;
        case 0x35a7bcu: goto label_35a7bc;
        case 0x35a7c0u: goto label_35a7c0;
        case 0x35a7c4u: goto label_35a7c4;
        case 0x35a7c8u: goto label_35a7c8;
        case 0x35a7ccu: goto label_35a7cc;
        case 0x35a7d0u: goto label_35a7d0;
        case 0x35a7d4u: goto label_35a7d4;
        case 0x35a7d8u: goto label_35a7d8;
        case 0x35a7dcu: goto label_35a7dc;
        case 0x35a7e0u: goto label_35a7e0;
        case 0x35a7e4u: goto label_35a7e4;
        case 0x35a7e8u: goto label_35a7e8;
        case 0x35a7ecu: goto label_35a7ec;
        case 0x35a7f0u: goto label_35a7f0;
        case 0x35a7f4u: goto label_35a7f4;
        case 0x35a7f8u: goto label_35a7f8;
        case 0x35a7fcu: goto label_35a7fc;
        case 0x35a800u: goto label_35a800;
        case 0x35a804u: goto label_35a804;
        case 0x35a808u: goto label_35a808;
        case 0x35a80cu: goto label_35a80c;
        case 0x35a810u: goto label_35a810;
        case 0x35a814u: goto label_35a814;
        case 0x35a818u: goto label_35a818;
        case 0x35a81cu: goto label_35a81c;
        case 0x35a820u: goto label_35a820;
        case 0x35a824u: goto label_35a824;
        case 0x35a828u: goto label_35a828;
        case 0x35a82cu: goto label_35a82c;
        case 0x35a830u: goto label_35a830;
        case 0x35a834u: goto label_35a834;
        case 0x35a838u: goto label_35a838;
        case 0x35a83cu: goto label_35a83c;
        case 0x35a840u: goto label_35a840;
        case 0x35a844u: goto label_35a844;
        case 0x35a848u: goto label_35a848;
        case 0x35a84cu: goto label_35a84c;
        case 0x35a850u: goto label_35a850;
        case 0x35a854u: goto label_35a854;
        case 0x35a858u: goto label_35a858;
        case 0x35a85cu: goto label_35a85c;
        case 0x35a860u: goto label_35a860;
        case 0x35a864u: goto label_35a864;
        case 0x35a868u: goto label_35a868;
        case 0x35a86cu: goto label_35a86c;
        case 0x35a870u: goto label_35a870;
        case 0x35a874u: goto label_35a874;
        case 0x35a878u: goto label_35a878;
        case 0x35a87cu: goto label_35a87c;
        case 0x35a880u: goto label_35a880;
        case 0x35a884u: goto label_35a884;
        case 0x35a888u: goto label_35a888;
        case 0x35a88cu: goto label_35a88c;
        case 0x35a890u: goto label_35a890;
        case 0x35a894u: goto label_35a894;
        case 0x35a898u: goto label_35a898;
        case 0x35a89cu: goto label_35a89c;
        case 0x35a8a0u: goto label_35a8a0;
        case 0x35a8a4u: goto label_35a8a4;
        case 0x35a8a8u: goto label_35a8a8;
        case 0x35a8acu: goto label_35a8ac;
        case 0x35a8b0u: goto label_35a8b0;
        case 0x35a8b4u: goto label_35a8b4;
        case 0x35a8b8u: goto label_35a8b8;
        case 0x35a8bcu: goto label_35a8bc;
        case 0x35a8c0u: goto label_35a8c0;
        case 0x35a8c4u: goto label_35a8c4;
        case 0x35a8c8u: goto label_35a8c8;
        case 0x35a8ccu: goto label_35a8cc;
        case 0x35a8d0u: goto label_35a8d0;
        case 0x35a8d4u: goto label_35a8d4;
        case 0x35a8d8u: goto label_35a8d8;
        case 0x35a8dcu: goto label_35a8dc;
        case 0x35a8e0u: goto label_35a8e0;
        case 0x35a8e4u: goto label_35a8e4;
        case 0x35a8e8u: goto label_35a8e8;
        case 0x35a8ecu: goto label_35a8ec;
        case 0x35a8f0u: goto label_35a8f0;
        case 0x35a8f4u: goto label_35a8f4;
        case 0x35a8f8u: goto label_35a8f8;
        case 0x35a8fcu: goto label_35a8fc;
        case 0x35a900u: goto label_35a900;
        case 0x35a904u: goto label_35a904;
        case 0x35a908u: goto label_35a908;
        case 0x35a90cu: goto label_35a90c;
        case 0x35a910u: goto label_35a910;
        case 0x35a914u: goto label_35a914;
        case 0x35a918u: goto label_35a918;
        case 0x35a91cu: goto label_35a91c;
        case 0x35a920u: goto label_35a920;
        case 0x35a924u: goto label_35a924;
        case 0x35a928u: goto label_35a928;
        case 0x35a92cu: goto label_35a92c;
        case 0x35a930u: goto label_35a930;
        case 0x35a934u: goto label_35a934;
        case 0x35a938u: goto label_35a938;
        case 0x35a93cu: goto label_35a93c;
        case 0x35a940u: goto label_35a940;
        case 0x35a944u: goto label_35a944;
        case 0x35a948u: goto label_35a948;
        case 0x35a94cu: goto label_35a94c;
        case 0x35a950u: goto label_35a950;
        case 0x35a954u: goto label_35a954;
        case 0x35a958u: goto label_35a958;
        case 0x35a95cu: goto label_35a95c;
        case 0x35a960u: goto label_35a960;
        case 0x35a964u: goto label_35a964;
        case 0x35a968u: goto label_35a968;
        case 0x35a96cu: goto label_35a96c;
        case 0x35a970u: goto label_35a970;
        case 0x35a974u: goto label_35a974;
        case 0x35a978u: goto label_35a978;
        case 0x35a97cu: goto label_35a97c;
        case 0x35a980u: goto label_35a980;
        case 0x35a984u: goto label_35a984;
        case 0x35a988u: goto label_35a988;
        case 0x35a98cu: goto label_35a98c;
        case 0x35a990u: goto label_35a990;
        case 0x35a994u: goto label_35a994;
        case 0x35a998u: goto label_35a998;
        case 0x35a99cu: goto label_35a99c;
        case 0x35a9a0u: goto label_35a9a0;
        case 0x35a9a4u: goto label_35a9a4;
        case 0x35a9a8u: goto label_35a9a8;
        case 0x35a9acu: goto label_35a9ac;
        case 0x35a9b0u: goto label_35a9b0;
        case 0x35a9b4u: goto label_35a9b4;
        case 0x35a9b8u: goto label_35a9b8;
        case 0x35a9bcu: goto label_35a9bc;
        case 0x35a9c0u: goto label_35a9c0;
        case 0x35a9c4u: goto label_35a9c4;
        case 0x35a9c8u: goto label_35a9c8;
        case 0x35a9ccu: goto label_35a9cc;
        case 0x35a9d0u: goto label_35a9d0;
        case 0x35a9d4u: goto label_35a9d4;
        case 0x35a9d8u: goto label_35a9d8;
        case 0x35a9dcu: goto label_35a9dc;
        case 0x35a9e0u: goto label_35a9e0;
        case 0x35a9e4u: goto label_35a9e4;
        case 0x35a9e8u: goto label_35a9e8;
        case 0x35a9ecu: goto label_35a9ec;
        case 0x35a9f0u: goto label_35a9f0;
        case 0x35a9f4u: goto label_35a9f4;
        case 0x35a9f8u: goto label_35a9f8;
        case 0x35a9fcu: goto label_35a9fc;
        case 0x35aa00u: goto label_35aa00;
        case 0x35aa04u: goto label_35aa04;
        case 0x35aa08u: goto label_35aa08;
        case 0x35aa0cu: goto label_35aa0c;
        case 0x35aa10u: goto label_35aa10;
        case 0x35aa14u: goto label_35aa14;
        case 0x35aa18u: goto label_35aa18;
        case 0x35aa1cu: goto label_35aa1c;
        case 0x35aa20u: goto label_35aa20;
        case 0x35aa24u: goto label_35aa24;
        case 0x35aa28u: goto label_35aa28;
        case 0x35aa2cu: goto label_35aa2c;
        case 0x35aa30u: goto label_35aa30;
        case 0x35aa34u: goto label_35aa34;
        case 0x35aa38u: goto label_35aa38;
        case 0x35aa3cu: goto label_35aa3c;
        case 0x35aa40u: goto label_35aa40;
        case 0x35aa44u: goto label_35aa44;
        case 0x35aa48u: goto label_35aa48;
        case 0x35aa4cu: goto label_35aa4c;
        case 0x35aa50u: goto label_35aa50;
        case 0x35aa54u: goto label_35aa54;
        case 0x35aa58u: goto label_35aa58;
        case 0x35aa5cu: goto label_35aa5c;
        case 0x35aa60u: goto label_35aa60;
        case 0x35aa64u: goto label_35aa64;
        case 0x35aa68u: goto label_35aa68;
        case 0x35aa6cu: goto label_35aa6c;
        case 0x35aa70u: goto label_35aa70;
        case 0x35aa74u: goto label_35aa74;
        case 0x35aa78u: goto label_35aa78;
        case 0x35aa7cu: goto label_35aa7c;
        case 0x35aa80u: goto label_35aa80;
        case 0x35aa84u: goto label_35aa84;
        case 0x35aa88u: goto label_35aa88;
        case 0x35aa8cu: goto label_35aa8c;
        case 0x35aa90u: goto label_35aa90;
        case 0x35aa94u: goto label_35aa94;
        case 0x35aa98u: goto label_35aa98;
        case 0x35aa9cu: goto label_35aa9c;
        case 0x35aaa0u: goto label_35aaa0;
        case 0x35aaa4u: goto label_35aaa4;
        case 0x35aaa8u: goto label_35aaa8;
        case 0x35aaacu: goto label_35aaac;
        case 0x35aab0u: goto label_35aab0;
        case 0x35aab4u: goto label_35aab4;
        case 0x35aab8u: goto label_35aab8;
        case 0x35aabcu: goto label_35aabc;
        case 0x35aac0u: goto label_35aac0;
        case 0x35aac4u: goto label_35aac4;
        case 0x35aac8u: goto label_35aac8;
        case 0x35aaccu: goto label_35aacc;
        case 0x35aad0u: goto label_35aad0;
        case 0x35aad4u: goto label_35aad4;
        case 0x35aad8u: goto label_35aad8;
        case 0x35aadcu: goto label_35aadc;
        case 0x35aae0u: goto label_35aae0;
        case 0x35aae4u: goto label_35aae4;
        case 0x35aae8u: goto label_35aae8;
        case 0x35aaecu: goto label_35aaec;
        case 0x35aaf0u: goto label_35aaf0;
        case 0x35aaf4u: goto label_35aaf4;
        case 0x35aaf8u: goto label_35aaf8;
        case 0x35aafcu: goto label_35aafc;
        case 0x35ab00u: goto label_35ab00;
        case 0x35ab04u: goto label_35ab04;
        case 0x35ab08u: goto label_35ab08;
        case 0x35ab0cu: goto label_35ab0c;
        case 0x35ab10u: goto label_35ab10;
        case 0x35ab14u: goto label_35ab14;
        case 0x35ab18u: goto label_35ab18;
        case 0x35ab1cu: goto label_35ab1c;
        case 0x35ab20u: goto label_35ab20;
        case 0x35ab24u: goto label_35ab24;
        case 0x35ab28u: goto label_35ab28;
        case 0x35ab2cu: goto label_35ab2c;
        case 0x35ab30u: goto label_35ab30;
        case 0x35ab34u: goto label_35ab34;
        case 0x35ab38u: goto label_35ab38;
        case 0x35ab3cu: goto label_35ab3c;
        case 0x35ab40u: goto label_35ab40;
        case 0x35ab44u: goto label_35ab44;
        case 0x35ab48u: goto label_35ab48;
        case 0x35ab4cu: goto label_35ab4c;
        case 0x35ab50u: goto label_35ab50;
        case 0x35ab54u: goto label_35ab54;
        case 0x35ab58u: goto label_35ab58;
        case 0x35ab5cu: goto label_35ab5c;
        case 0x35ab60u: goto label_35ab60;
        case 0x35ab64u: goto label_35ab64;
        case 0x35ab68u: goto label_35ab68;
        case 0x35ab6cu: goto label_35ab6c;
        case 0x35ab70u: goto label_35ab70;
        case 0x35ab74u: goto label_35ab74;
        case 0x35ab78u: goto label_35ab78;
        case 0x35ab7cu: goto label_35ab7c;
        case 0x35ab80u: goto label_35ab80;
        case 0x35ab84u: goto label_35ab84;
        case 0x35ab88u: goto label_35ab88;
        case 0x35ab8cu: goto label_35ab8c;
        case 0x35ab90u: goto label_35ab90;
        case 0x35ab94u: goto label_35ab94;
        case 0x35ab98u: goto label_35ab98;
        case 0x35ab9cu: goto label_35ab9c;
        case 0x35aba0u: goto label_35aba0;
        case 0x35aba4u: goto label_35aba4;
        case 0x35aba8u: goto label_35aba8;
        case 0x35abacu: goto label_35abac;
        case 0x35abb0u: goto label_35abb0;
        case 0x35abb4u: goto label_35abb4;
        case 0x35abb8u: goto label_35abb8;
        case 0x35abbcu: goto label_35abbc;
        case 0x35abc0u: goto label_35abc0;
        case 0x35abc4u: goto label_35abc4;
        case 0x35abc8u: goto label_35abc8;
        case 0x35abccu: goto label_35abcc;
        case 0x35abd0u: goto label_35abd0;
        case 0x35abd4u: goto label_35abd4;
        case 0x35abd8u: goto label_35abd8;
        case 0x35abdcu: goto label_35abdc;
        case 0x35abe0u: goto label_35abe0;
        case 0x35abe4u: goto label_35abe4;
        case 0x35abe8u: goto label_35abe8;
        case 0x35abecu: goto label_35abec;
        case 0x35abf0u: goto label_35abf0;
        case 0x35abf4u: goto label_35abf4;
        case 0x35abf8u: goto label_35abf8;
        case 0x35abfcu: goto label_35abfc;
        case 0x35ac00u: goto label_35ac00;
        case 0x35ac04u: goto label_35ac04;
        case 0x35ac08u: goto label_35ac08;
        case 0x35ac0cu: goto label_35ac0c;
        case 0x35ac10u: goto label_35ac10;
        case 0x35ac14u: goto label_35ac14;
        case 0x35ac18u: goto label_35ac18;
        case 0x35ac1cu: goto label_35ac1c;
        case 0x35ac20u: goto label_35ac20;
        case 0x35ac24u: goto label_35ac24;
        case 0x35ac28u: goto label_35ac28;
        case 0x35ac2cu: goto label_35ac2c;
        case 0x35ac30u: goto label_35ac30;
        case 0x35ac34u: goto label_35ac34;
        case 0x35ac38u: goto label_35ac38;
        case 0x35ac3cu: goto label_35ac3c;
        case 0x35ac40u: goto label_35ac40;
        case 0x35ac44u: goto label_35ac44;
        case 0x35ac48u: goto label_35ac48;
        case 0x35ac4cu: goto label_35ac4c;
        case 0x35ac50u: goto label_35ac50;
        case 0x35ac54u: goto label_35ac54;
        case 0x35ac58u: goto label_35ac58;
        case 0x35ac5cu: goto label_35ac5c;
        case 0x35ac60u: goto label_35ac60;
        case 0x35ac64u: goto label_35ac64;
        case 0x35ac68u: goto label_35ac68;
        case 0x35ac6cu: goto label_35ac6c;
        case 0x35ac70u: goto label_35ac70;
        case 0x35ac74u: goto label_35ac74;
        case 0x35ac78u: goto label_35ac78;
        case 0x35ac7cu: goto label_35ac7c;
        case 0x35ac80u: goto label_35ac80;
        case 0x35ac84u: goto label_35ac84;
        case 0x35ac88u: goto label_35ac88;
        case 0x35ac8cu: goto label_35ac8c;
        case 0x35ac90u: goto label_35ac90;
        case 0x35ac94u: goto label_35ac94;
        case 0x35ac98u: goto label_35ac98;
        case 0x35ac9cu: goto label_35ac9c;
        case 0x35aca0u: goto label_35aca0;
        case 0x35aca4u: goto label_35aca4;
        case 0x35aca8u: goto label_35aca8;
        case 0x35acacu: goto label_35acac;
        case 0x35acb0u: goto label_35acb0;
        case 0x35acb4u: goto label_35acb4;
        case 0x35acb8u: goto label_35acb8;
        case 0x35acbcu: goto label_35acbc;
        case 0x35acc0u: goto label_35acc0;
        case 0x35acc4u: goto label_35acc4;
        case 0x35acc8u: goto label_35acc8;
        case 0x35acccu: goto label_35accc;
        case 0x35acd0u: goto label_35acd0;
        case 0x35acd4u: goto label_35acd4;
        default: break;
    }

    ctx->pc = 0x35a470u;

label_35a470:
    // 0x35a470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35a470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35a474:
    // 0x35a474: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35a474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35a478:
    // 0x35a478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a47c:
    // 0x35a47c: 0xc115cd0  jal         func_457340
label_35a480:
    if (ctx->pc == 0x35A480u) {
        ctx->pc = 0x35A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A47Cu;
        // 0x35a480: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A484u;
        goto label_35a484;
    }
    ctx->pc = 0x35A47Cu;
    SET_GPR_U32(ctx, 31, 0x35A484u);
    ctx->pc = 0x35A480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A47Cu;
    // 0x35a480: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35A47Cu, 0x35A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A484u;
label_35a484:
    // 0x35a484: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35a484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35a488:
    // 0x35a488: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35a488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35a48c:
    // 0x35a48c: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35a48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_35a490:
    // 0x35a490: 0x246399c0  addiu       $v1, $v1, -0x6640
    ctx->pc = 0x35a490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941120));
label_35a494:
    // 0x35a494: 0x24429990  addiu       $v0, $v0, -0x6670
    ctx->pc = 0x35a494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941072));
label_35a498:
    // 0x35a498: 0x248499f8  addiu       $a0, $a0, -0x6608
    ctx->pc = 0x35a498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941176));
label_35a49c:
    // 0x35a49c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x35a49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_35a4a0:
    // 0x35a4a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x35a4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_35a4a4:
    // 0x35a4a4: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x35a4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_35a4a8:
    // 0x35a4a8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x35a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_35a4ac:
    // 0x35a4ac: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x35a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_35a4b0:
    // 0x35a4b0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x35a4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_35a4b4:
    // 0x35a4b4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x35a4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_35a4b8:
    // 0x35a4b8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x35a4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_35a4bc:
    // 0x35a4bc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35a4c0:
    // 0x35a4c0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35a4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35a4c4:
    // 0x35a4c4: 0x8c650028  lw          $a1, 0x28($v1)
    ctx->pc = 0x35a4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_35a4c8:
    // 0x35a4c8: 0xc0fc1f4  jal         func_3F07D0
label_35a4cc:
    if (ctx->pc == 0x35A4CCu) {
        ctx->pc = 0x35A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A4C8u;
        // 0x35a4cc: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A4D0u;
        goto label_35a4d0;
    }
    ctx->pc = 0x35A4C8u;
    SET_GPR_U32(ctx, 31, 0x35A4D0u);
    ctx->pc = 0x35A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A4C8u;
    // 0x35a4cc: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F07D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F07D0u, 0x35A4C8u, 0x35A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A4D0u;
label_35a4d0:
    // 0x35a4d0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x35a4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_35a4d4:
    // 0x35a4d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35a4d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a4d8:
    // 0x35a4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a4dc:
    // 0x35a4dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35a4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a4e0:
    // 0x35a4e0: 0x3e00008  jr          $ra
label_35a4e4:
    if (ctx->pc == 0x35A4E4u) {
        ctx->pc = 0x35A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A4E0u;
        // 0x35a4e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A4E8u;
        goto label_35a4e8;
    }
    ctx->pc = 0x35A4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A4E0u;
        // 0x35a4e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A4E8u;
label_35a4e8:
    // 0x35a4e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35a4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35a4ec:
    // 0x35a4ec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35a4f0:
    // 0x35a4f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35a4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35a4f4:
    // 0x35a4f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35a4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35a4f8:
    // 0x35a4f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35a4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35a4fc:
    // 0x35a4fc: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x35a4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_35a500:
    // 0x35a500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a504:
    // 0x35a504: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35a504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a508:
    // 0x35a508: 0x244299c0  addiu       $v0, $v0, -0x6640
    ctx->pc = 0x35a508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941120));
label_35a50c:
    // 0x35a50c: 0x24639990  addiu       $v1, $v1, -0x6670
    ctx->pc = 0x35a50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941072));
label_35a510:
    // 0x35a510: 0x24c699f8  addiu       $a2, $a2, -0x6608
    ctx->pc = 0x35a510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941176));
label_35a514:
    // 0x35a514: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x35a514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_35a518:
    // 0x35a518: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35a518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35a51c:
    // 0x35a51c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x35a51cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_35a520:
    // 0x35a520: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x35a520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_35a524:
    // 0x35a524: 0xc0fc296  jal         func_3F0A58
label_35a528:
    if (ctx->pc == 0x35A528u) {
        ctx->pc = 0x35A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A524u;
        // 0x35a528: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A52Cu;
        goto label_35a52c;
    }
    ctx->pc = 0x35A524u;
    SET_GPR_U32(ctx, 31, 0x35A52Cu);
    ctx->pc = 0x35A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A524u;
    // 0x35a528: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0A58u, 0x35A524u, 0x35A52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A52Cu;
label_35a52c:
    // 0x35a52c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_35a530:
    // 0x35a530: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35a530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35a534:
    // 0x35a534: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35a534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_35a538:
    // 0x35a538: 0x24639a10  addiu       $v1, $v1, -0x65F0
    ctx->pc = 0x35a538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941200));
label_35a53c:
    // 0x35a53c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x35a53cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_35a540:
    // 0x35a540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35a540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a544:
    // 0x35a544: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x35a544u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_35a548:
    // 0x35a548: 0xc115cda  jal         func_457368
label_35a54c:
    if (ctx->pc == 0x35A54Cu) {
        ctx->pc = 0x35A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A548u;
        // 0x35a54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A550u;
        goto label_35a550;
    }
    ctx->pc = 0x35A548u;
    SET_GPR_U32(ctx, 31, 0x35A550u);
    ctx->pc = 0x35A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A548u;
    // 0x35a54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x35A548u, 0x35A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A550u;
label_35a550:
    // 0x35a550: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35a550u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_35a554:
    // 0x35a554: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_35a558:
    if (ctx->pc == 0x35A558u) {
        ctx->pc = 0x35A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A554u;
        // 0x35a558: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A55Cu;
        goto label_35a55c;
    }
    ctx->pc = 0x35A554u;
    {
        const bool branch_taken_0x35a554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A554u;
        // 0x35a558: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a554) {
            ctx->pc = 0x35A568u;
            goto label_35a568;
        }
    }
    ctx->pc = 0x35A55Cu;
label_35a55c:
    // 0x35a55c: 0xc115cfa  jal         func_4573E8
label_35a560:
    if (ctx->pc == 0x35A560u) {
        ctx->pc = 0x35A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A55Cu;
        // 0x35a560: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A564u;
        goto label_35a564;
    }
    ctx->pc = 0x35A55Cu;
    SET_GPR_U32(ctx, 31, 0x35A564u);
    ctx->pc = 0x35A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A55Cu;
    // 0x35a560: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35A55Cu, 0x35A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A564u;
label_35a564:
    // 0x35a564: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35a564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35a568:
    // 0x35a568: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35a568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a56c:
    // 0x35a56c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a570:
    // 0x35a570: 0x3e00008  jr          $ra
label_35a574:
    if (ctx->pc == 0x35A574u) {
        ctx->pc = 0x35A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A570u;
        // 0x35a574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A578u;
        goto label_35a578;
    }
    ctx->pc = 0x35A570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A570u;
        // 0x35a574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A578u;
label_35a578:
    // 0x35a578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35a578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35a57c:
    // 0x35a57c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35a57cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a580:
    // 0x35a580: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35a580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35a584:
    // 0x35a584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a588:
    // 0x35a588: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35a588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a58c:
    // 0x35a58c: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x35a58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_35a590:
    // 0x35a590: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x35a590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_35a594:
    // 0x35a594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35a594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a598:
    // 0x35a598: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35a598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35a59c:
    // 0x35a59c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35a59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35a5a0:
    // 0x35a5a0: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x35a5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35a5a4:
    // 0x35a5a4: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x35a5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35a5a8:
    // 0x35a5a8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35a5ac:
    // 0x35a5ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a5acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a5b0:
    // 0x35a5b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a5b4:
    // 0x35a5b4: 0x40f809  jalr        $v0
label_35a5b8:
    if (ctx->pc == 0x35A5B8u) {
        ctx->pc = 0x35A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5B4u;
        // 0x35a5b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A5BCu;
        goto label_35a5bc;
    }
    ctx->pc = 0x35A5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A5BCu);
        ctx->pc = 0x35A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5B4u;
        // 0x35a5b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A5B4u, 0x35A5BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A5BCu;
label_35a5bc:
    // 0x35a5bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a5c0:
    // 0x35a5c0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x35a5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35a5c4:
    // 0x35a5c4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x35a5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_35a5c8:
    // 0x35a5c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35a5c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a5cc:
    // 0x35a5cc: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x35a5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_35a5d0:
    // 0x35a5d0: 0x24a5a450  addiu       $a1, $a1, -0x5BB0
    ctx->pc = 0x35a5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943824));
label_35a5d4:
    // 0x35a5d4: 0xc0fc216  jal         func_3F0858
label_35a5d8:
    if (ctx->pc == 0x35A5D8u) {
        ctx->pc = 0x35A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5D4u;
        // 0x35a5d8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A5DCu;
        goto label_35a5dc;
    }
    ctx->pc = 0x35A5D4u;
    SET_GPR_U32(ctx, 31, 0x35A5DCu);
    ctx->pc = 0x35A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A5D4u;
    // 0x35a5d8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0858u, 0x35A5D4u, 0x35A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A5DCu;
label_35a5dc:
    // 0x35a5dc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35a5e0:
    // 0x35a5e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35a5e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a5e4:
    // 0x35a5e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a5e8:
    // 0x35a5e8: 0x3e00008  jr          $ra
label_35a5ec:
    if (ctx->pc == 0x35A5ECu) {
        ctx->pc = 0x35A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5E8u;
        // 0x35a5ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A5F0u;
        goto label_35a5f0;
    }
    ctx->pc = 0x35A5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5E8u;
        // 0x35a5ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A5F0u;
label_35a5f0:
    // 0x35a5f0: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x35a5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
label_35a5f4:
    // 0x35a5f4: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x35a5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
label_35a5f8:
    // 0x35a5f8: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x35a5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
label_35a5fc:
    // 0x35a5fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x35a5fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35a600:
    // 0x35a600: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x35a600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
label_35a604:
    // 0x35a604: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x35a604u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a608:
    // 0x35a608: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x35a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
label_35a60c:
    // 0x35a60c: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x35a60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
label_35a610:
    // 0x35a610: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x35a610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
label_35a614:
    // 0x35a614: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a618:
    // 0x35a618: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35a618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35a61c:
    // 0x35a61c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x35a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35a620:
    // 0x35a620: 0x40f809  jalr        $v0
label_35a624:
    if (ctx->pc == 0x35A624u) {
        ctx->pc = 0x35A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A620u;
        // 0x35a624: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A628u;
        goto label_35a628;
    }
    ctx->pc = 0x35A620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A628u);
        ctx->pc = 0x35A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A620u;
        // 0x35a624: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A620u, 0x35A628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A628u;
label_35a628:
    // 0x35a628: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x35a628u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a62c:
    // 0x35a62c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35a62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a630:
    // 0x35a630: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_35a634:
    if (ctx->pc == 0x35A634u) {
        ctx->pc = 0x35A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A630u;
        // 0x35a634: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A638u;
        goto label_35a638;
    }
    ctx->pc = 0x35A630u;
    {
        const bool branch_taken_0x35a630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A630u;
        // 0x35a634: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a630) {
            ctx->pc = 0x35A660u;
            goto label_35a660;
        }
    }
    ctx->pc = 0x35A638u;
label_35a638:
    // 0x35a638: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_35a63c:
    if (ctx->pc == 0x35A63Cu) {
        ctx->pc = 0x35A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A638u;
        // 0x35a63c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A640u;
        goto label_35a640;
    }
    ctx->pc = 0x35A638u;
    {
        const bool branch_taken_0x35a638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a638) {
            ctx->pc = 0x35A63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A638u;
            // 0x35a63c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35A650u;
            goto label_35a650;
        }
    }
    ctx->pc = 0x35A640u;
label_35a640:
    // 0x35a640: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
label_35a644:
    if (ctx->pc == 0x35A644u) {
        ctx->pc = 0x35A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A640u;
        // 0x35a644: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A648u;
        goto label_35a648;
    }
    ctx->pc = 0x35A640u;
    {
        const bool branch_taken_0x35a640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A640u;
        // 0x35a644: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a640) {
            ctx->pc = 0x35A734u;
            goto label_35a734;
        }
    }
    ctx->pc = 0x35A648u;
label_35a648:
    // 0x35a648: 0x10000064  b           . + 4 + (0x64 << 2)
label_35a64c:
    if (ctx->pc == 0x35A64Cu) {
        ctx->pc = 0x35A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A648u;
        // 0x35a64c: 0x7bb10240  lq          $s1, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A650u;
        goto label_35a650;
    }
    ctx->pc = 0x35A648u;
    {
        const bool branch_taken_0x35a648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A648u;
        // 0x35a64c: 0x7bb10240  lq          $s1, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a648) {
            ctx->pc = 0x35A7DCu;
            goto label_35a7dc;
        }
    }
    ctx->pc = 0x35A650u;
label_35a650:
    // 0x35a650: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_35a654:
    if (ctx->pc == 0x35A654u) {
        ctx->pc = 0x35A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A650u;
        // 0x35a654: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A658u;
        goto label_35a658;
    }
    ctx->pc = 0x35A650u;
    {
        const bool branch_taken_0x35a650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A650u;
        // 0x35a654: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a650) {
            ctx->pc = 0x35A6C0u;
            goto label_35a6c0;
        }
    }
    ctx->pc = 0x35A658u;
label_35a658:
    // 0x35a658: 0x10000060  b           . + 4 + (0x60 << 2)
label_35a65c:
    if (ctx->pc == 0x35A65Cu) {
        ctx->pc = 0x35A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A658u;
        // 0x35a65c: 0x7bb10240  lq          $s1, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A660u;
        goto label_35a660;
    }
    ctx->pc = 0x35A658u;
    {
        const bool branch_taken_0x35a658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A658u;
        // 0x35a65c: 0x7bb10240  lq          $s1, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a658) {
            ctx->pc = 0x35A7DCu;
            goto label_35a7dc;
        }
    }
    ctx->pc = 0x35A660u;
label_35a660:
    // 0x35a660: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a664:
    // 0x35a664: 0x84700050  lh          $s0, 0x50($v1)
    ctx->pc = 0x35a664u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35a668:
    // 0x35a668: 0x24720050  addiu       $s2, $v1, 0x50
    ctx->pc = 0x35a668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_35a66c:
    // 0x35a66c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a66cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a670:
    // 0x35a670: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a674:
    // 0x35a674: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x35a674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_35a678:
    // 0x35a678: 0x40f809  jalr        $v0
label_35a67c:
    if (ctx->pc == 0x35A67Cu) {
        ctx->pc = 0x35A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A678u;
        // 0x35a67c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A680u;
        goto label_35a680;
    }
    ctx->pc = 0x35A678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A680u);
        ctx->pc = 0x35A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A678u;
        // 0x35a67c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A678u, 0x35A680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A680u;
label_35a680:
    // 0x35a680: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a684:
    // 0x35a684: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35a684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a688:
    // 0x35a688: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a68c:
    // 0x35a68c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a690:
    // 0x35a690: 0x40f809  jalr        $v0
label_35a694:
    if (ctx->pc == 0x35A694u) {
        ctx->pc = 0x35A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A690u;
        // 0x35a694: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A698u;
        goto label_35a698;
    }
    ctx->pc = 0x35A690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A698u);
        ctx->pc = 0x35A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A690u;
        // 0x35a694: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A690u, 0x35A698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A698u;
label_35a698:
    // 0x35a698: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x35a698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_35a69c:
    // 0x35a69c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35a69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a6a0:
    // 0x35a6a0: 0xc0fc27e  jal         func_3F09F8
label_35a6a4:
    if (ctx->pc == 0x35A6A4u) {
        ctx->pc = 0x35A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6A0u;
        // 0x35a6a4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6A8u;
        goto label_35a6a8;
    }
    ctx->pc = 0x35A6A0u;
    SET_GPR_U32(ctx, 31, 0x35A6A8u);
    ctx->pc = 0x35A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A6A0u;
    // 0x35a6a4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F09F8u, 0x35A6A0u, 0x35A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A6A8u;
label_35a6a8:
    // 0x35a6a8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35a6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35a6ac:
    // 0x35a6ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35a6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a6b0:
    // 0x35a6b0: 0x60f809  jalr        $v1
label_35a6b4:
    if (ctx->pc == 0x35A6B4u) {
        ctx->pc = 0x35A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6B0u;
        // 0x35a6b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6B8u;
        goto label_35a6b8;
    }
    ctx->pc = 0x35A6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A6B8u);
        ctx->pc = 0x35A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6B0u;
        // 0x35a6b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A6B0u, 0x35A6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A6B8u;
label_35a6b8:
    // 0x35a6b8: 0x10000047  b           . + 4 + (0x47 << 2)
label_35a6bc:
    if (ctx->pc == 0x35A6BCu) {
        ctx->pc = 0x35A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6B8u;
        // 0x35a6bc: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6C0u;
        goto label_35a6c0;
    }
    ctx->pc = 0x35A6B8u;
    {
        const bool branch_taken_0x35a6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6B8u;
        // 0x35a6bc: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a6b8) {
            ctx->pc = 0x35A7D8u;
            goto label_35a7d8;
        }
    }
    ctx->pc = 0x35A6C0u;
label_35a6c0:
    // 0x35a6c0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a6c4:
    // 0x35a6c4: 0x84700050  lh          $s0, 0x50($v1)
    ctx->pc = 0x35a6c4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35a6c8:
    // 0x35a6c8: 0x24720050  addiu       $s2, $v1, 0x50
    ctx->pc = 0x35a6c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_35a6cc:
    // 0x35a6cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a6d0:
    // 0x35a6d0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a6d4:
    // 0x35a6d4: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x35a6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_35a6d8:
    // 0x35a6d8: 0x40f809  jalr        $v0
label_35a6dc:
    if (ctx->pc == 0x35A6DCu) {
        ctx->pc = 0x35A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6D8u;
        // 0x35a6dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6E0u;
        goto label_35a6e0;
    }
    ctx->pc = 0x35A6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A6E0u);
        ctx->pc = 0x35A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6D8u;
        // 0x35a6dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A6D8u, 0x35A6E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A6E0u;
label_35a6e0:
    // 0x35a6e0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a6e4:
    // 0x35a6e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35a6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a6e8:
    // 0x35a6e8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a6e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a6ec:
    // 0x35a6ec: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a6f0:
    // 0x35a6f0: 0x40f809  jalr        $v0
label_35a6f4:
    if (ctx->pc == 0x35A6F4u) {
        ctx->pc = 0x35A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6F0u;
        // 0x35a6f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6F8u;
        goto label_35a6f8;
    }
    ctx->pc = 0x35A6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A6F8u);
        ctx->pc = 0x35A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6F0u;
        // 0x35a6f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A6F0u, 0x35A6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A6F8u;
label_35a6f8:
    // 0x35a6f8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x35a6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_35a6fc:
    // 0x35a6fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35a6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a700:
    // 0x35a700: 0xc0fc27e  jal         func_3F09F8
label_35a704:
    if (ctx->pc == 0x35A704u) {
        ctx->pc = 0x35A704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A700u;
        // 0x35a704: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A708u;
        goto label_35a708;
    }
    ctx->pc = 0x35A700u;
    SET_GPR_U32(ctx, 31, 0x35A708u);
    ctx->pc = 0x35A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A700u;
    // 0x35a704: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F09F8u, 0x35A700u, 0x35A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A708u;
label_35a708:
    // 0x35a708: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35a708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35a70c:
    // 0x35a70c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35a70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a710:
    // 0x35a710: 0x60f809  jalr        $v1
label_35a714:
    if (ctx->pc == 0x35A714u) {
        ctx->pc = 0x35A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A710u;
        // 0x35a714: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A718u;
        goto label_35a718;
    }
    ctx->pc = 0x35A710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A718u);
        ctx->pc = 0x35A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A710u;
        // 0x35a714: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A710u, 0x35A718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A718u;
label_35a718:
    // 0x35a718: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x35a718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a71c:
    // 0x35a71c: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x35a71cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_35a720:
    // 0x35a720: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x35a720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_35a724:
    // 0x35a724: 0x60f809  jalr        $v1
label_35a728:
    if (ctx->pc == 0x35A728u) {
        ctx->pc = 0x35A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A724u;
        // 0x35a728: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A72Cu;
        goto label_35a72c;
    }
    ctx->pc = 0x35A724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A72Cu);
        ctx->pc = 0x35A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A724u;
        // 0x35a728: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A724u, 0x35A72Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A72Cu;
label_35a72c:
    // 0x35a72c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_35a730:
    if (ctx->pc == 0x35A730u) {
        ctx->pc = 0x35A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A72Cu;
        // 0x35a730: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A734u;
        goto label_35a734;
    }
    ctx->pc = 0x35A72Cu;
    {
        const bool branch_taken_0x35a72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A72Cu;
        // 0x35a730: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a72c) {
            ctx->pc = 0x35A7D8u;
            goto label_35a7d8;
        }
    }
    ctx->pc = 0x35A734u;
label_35a734:
    // 0x35a734: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a738:
    // 0x35a738: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a73c:
    // 0x35a73c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a740:
    // 0x35a740: 0x40f809  jalr        $v0
label_35a744:
    if (ctx->pc == 0x35A744u) {
        ctx->pc = 0x35A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A740u;
        // 0x35a744: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A748u;
        goto label_35a748;
    }
    ctx->pc = 0x35A740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A748u);
        ctx->pc = 0x35A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A740u;
        // 0x35a744: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A740u, 0x35A748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A748u;
label_35a748:
    // 0x35a748: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a74c:
    // 0x35a74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35a74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a750:
    // 0x35a750: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35a750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35a754:
    // 0x35a754: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x35a754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35a758:
    // 0x35a758: 0x40f809  jalr        $v0
label_35a75c:
    if (ctx->pc == 0x35A75Cu) {
        ctx->pc = 0x35A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A758u;
        // 0x35a75c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A760u;
        goto label_35a760;
    }
    ctx->pc = 0x35A758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A760u);
        ctx->pc = 0x35A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A758u;
        // 0x35a75c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A758u, 0x35A760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A760u;
label_35a760:
    // 0x35a760: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x35a760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_35a764:
    // 0x35a764: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x35a764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a768:
    // 0x35a768: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x35a768u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_35a76c:
    // 0x35a76c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x35a76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35a770:
    // 0x35a770: 0xc0fc25c  jal         func_3F0970
label_35a774:
    if (ctx->pc == 0x35A774u) {
        ctx->pc = 0x35A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A770u;
        // 0x35a774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A778u;
        goto label_35a778;
    }
    ctx->pc = 0x35A770u;
    SET_GPR_U32(ctx, 31, 0x35A778u);
    ctx->pc = 0x35A774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A770u;
    // 0x35a774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0970u, 0x35A770u, 0x35A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A778u;
label_35a778:
    // 0x35a778: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a77c:
    // 0x35a77c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35a77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35a780:
    // 0x35a780: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a784:
    // 0x35a784: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a788:
    // 0x35a788: 0x40f809  jalr        $v0
label_35a78c:
    if (ctx->pc == 0x35A78Cu) {
        ctx->pc = 0x35A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A788u;
        // 0x35a78c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A790u;
        goto label_35a790;
    }
    ctx->pc = 0x35A788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A790u);
        ctx->pc = 0x35A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A788u;
        // 0x35a78c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A788u, 0x35A790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A790u;
label_35a790:
    // 0x35a790: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a794:
    // 0x35a794: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a798:
    // 0x35a798: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a79c:
    // 0x35a79c: 0x40f809  jalr        $v0
label_35a7a0:
    if (ctx->pc == 0x35A7A0u) {
        ctx->pc = 0x35A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A79Cu;
        // 0x35a7a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7A4u;
        goto label_35a7a4;
    }
    ctx->pc = 0x35A79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A7A4u);
        ctx->pc = 0x35A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A79Cu;
        // 0x35a7a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A79Cu, 0x35A7A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A7A4u;
label_35a7a4:
    // 0x35a7a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35a7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_35a7a8:
    // 0x35a7a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35a7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a7ac:
    // 0x35a7ac: 0xc1eb932  jal         func_7AE4C8
label_35a7b0:
    if (ctx->pc == 0x35A7B0u) {
        ctx->pc = 0x35A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7ACu;
        // 0x35a7b0: 0x24a5fee0  addiu       $a1, $a1, -0x120 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7B4u;
        goto label_35a7b4;
    }
    ctx->pc = 0x35A7ACu;
    SET_GPR_U32(ctx, 31, 0x35A7B4u);
    ctx->pc = 0x35A7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A7ACu;
    // 0x35a7b0: 0x24a5fee0  addiu       $a1, $a1, -0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35A7ACu, 0x35A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A7B4u;
label_35a7b4:
    // 0x35a7b4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_35a7b8:
    if (ctx->pc == 0x35A7B8u) {
        ctx->pc = 0x35A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7B4u;
        // 0x35a7b8: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7BCu;
        goto label_35a7bc;
    }
    ctx->pc = 0x35A7B4u;
    {
        const bool branch_taken_0x35a7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7B4u;
        // 0x35a7b8: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a7b4) {
            ctx->pc = 0x35A7D8u;
            goto label_35a7d8;
        }
    }
    ctx->pc = 0x35A7BCu;
label_35a7bc:
    // 0x35a7bc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x35a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a7c0:
    // 0x35a7c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35a7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35a7c4:
    // 0x35a7c4: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x35a7c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_35a7c8:
    // 0x35a7c8: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x35a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_35a7cc:
    // 0x35a7cc: 0x60f809  jalr        $v1
label_35a7d0:
    if (ctx->pc == 0x35A7D0u) {
        ctx->pc = 0x35A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7CCu;
        // 0x35a7d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7D4u;
        goto label_35a7d4;
    }
    ctx->pc = 0x35A7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A7D4u);
        ctx->pc = 0x35A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7CCu;
        // 0x35a7d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A7CCu, 0x35A7D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A7D4u;
label_35a7d4:
    // 0x35a7d4: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x35a7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_35a7d8:
    // 0x35a7d8: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x35a7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_35a7dc:
    // 0x35a7dc: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x35a7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_35a7e0:
    // 0x35a7e0: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x35a7e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_35a7e4:
    // 0x35a7e4: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x35a7e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_35a7e8:
    // 0x35a7e8: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x35a7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
label_35a7ec:
    // 0x35a7ec: 0x3e00008  jr          $ra
label_35a7f0:
    if (ctx->pc == 0x35A7F0u) {
        ctx->pc = 0x35A7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7ECu;
        // 0x35a7f0: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7F4u;
        goto label_35a7f4;
    }
    ctx->pc = 0x35A7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7ECu;
        // 0x35a7f0: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A7F4u;
label_35a7f4:
    // 0x35a7f4: 0x0  nop
    ctx->pc = 0x35a7f4u;
    // NOP
label_35a7f8:
    // 0x35a7f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35a7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35a7fc:
    // 0x35a7fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35a7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35a800:
    // 0x35a800: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35a800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35a804:
    // 0x35a804: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35a804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35a808:
    // 0x35a808: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35a808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35a80c:
    // 0x35a80c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35a80cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a810:
    // 0x35a810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a814:
    // 0x35a814: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a818:
    // 0x35a818: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35a818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35a81c:
    // 0x35a81c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x35a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35a820:
    // 0x35a820: 0x40f809  jalr        $v0
label_35a824:
    if (ctx->pc == 0x35A824u) {
        ctx->pc = 0x35A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A820u;
        // 0x35a824: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A828u;
        goto label_35a828;
    }
    ctx->pc = 0x35A820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A828u);
        ctx->pc = 0x35A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A820u;
        // 0x35a824: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A820u, 0x35A828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A828u;
label_35a828:
    // 0x35a828: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x35a828u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a82c:
    // 0x35a82c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a830:
    // 0x35a830: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_35a834:
    if (ctx->pc == 0x35A834u) {
        ctx->pc = 0x35A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A830u;
        // 0x35a834: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A838u;
        goto label_35a838;
    }
    ctx->pc = 0x35A830u;
    {
        const bool branch_taken_0x35a830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A830u;
        // 0x35a834: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a830) {
            ctx->pc = 0x35A858u;
            goto label_35a858;
        }
    }
    ctx->pc = 0x35A838u;
label_35a838:
    // 0x35a838: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_35a83c:
    if (ctx->pc == 0x35A83Cu) {
        ctx->pc = 0x35A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A838u;
        // 0x35a83c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A840u;
        goto label_35a840;
    }
    ctx->pc = 0x35A838u;
    {
        const bool branch_taken_0x35a838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a838) {
            ctx->pc = 0x35A83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A838u;
            // 0x35a83c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35A850u;
            goto label_35a850;
        }
    }
    ctx->pc = 0x35A840u;
label_35a840:
    // 0x35a840: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_35a844:
    if (ctx->pc == 0x35A844u) {
        ctx->pc = 0x35A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A840u;
        // 0x35a844: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A848u;
        goto label_35a848;
    }
    ctx->pc = 0x35A840u;
    {
        const bool branch_taken_0x35a840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A840u;
        // 0x35a844: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a840) {
            ctx->pc = 0x35A89Cu;
            goto label_35a89c;
        }
    }
    ctx->pc = 0x35A848u;
label_35a848:
    // 0x35a848: 0x10000025  b           . + 4 + (0x25 << 2)
label_35a84c:
    if (ctx->pc == 0x35A84Cu) {
        ctx->pc = 0x35A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A848u;
        // 0x35a84c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A850u;
        goto label_35a850;
    }
    ctx->pc = 0x35A848u;
    {
        const bool branch_taken_0x35a848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A848u;
        // 0x35a84c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a848) {
            ctx->pc = 0x35A8E0u;
            goto label_35a8e0;
        }
    }
    ctx->pc = 0x35A850u;
label_35a850:
    // 0x35a850: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
label_35a854:
    if (ctx->pc == 0x35A854u) {
        ctx->pc = 0x35A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A850u;
        // 0x35a854: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A858u;
        goto label_35a858;
    }
    ctx->pc = 0x35A850u;
    {
        const bool branch_taken_0x35a850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x35A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A850u;
        // 0x35a854: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a850) {
            ctx->pc = 0x35A8DCu;
            goto label_35a8dc;
        }
    }
    ctx->pc = 0x35A858u;
label_35a858:
    // 0x35a858: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a85c:
    // 0x35a85c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a85cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a860:
    // 0x35a860: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a864:
    // 0x35a864: 0x40f809  jalr        $v0
label_35a868:
    if (ctx->pc == 0x35A868u) {
        ctx->pc = 0x35A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A864u;
        // 0x35a868: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A86Cu;
        goto label_35a86c;
    }
    ctx->pc = 0x35A864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A86Cu);
        ctx->pc = 0x35A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A864u;
        // 0x35a868: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A864u, 0x35A86Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A86Cu;
label_35a86c:
    // 0x35a86c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a870:
    // 0x35a870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35a870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a874:
    // 0x35a874: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a878:
    // 0x35a878: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a87c:
    // 0x35a87c: 0x40f809  jalr        $v0
label_35a880:
    if (ctx->pc == 0x35A880u) {
        ctx->pc = 0x35A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A87Cu;
        // 0x35a880: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A884u;
        goto label_35a884;
    }
    ctx->pc = 0x35A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A884u);
        ctx->pc = 0x35A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A87Cu;
        // 0x35a880: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A87Cu, 0x35A884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A884u;
label_35a884:
    // 0x35a884: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x35a884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_35a888:
    // 0x35a888: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35a888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a88c:
    // 0x35a88c: 0xc0fc28c  jal         func_3F0A30
label_35a890:
    if (ctx->pc == 0x35A890u) {
        ctx->pc = 0x35A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A88Cu;
        // 0x35a890: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A894u;
        goto label_35a894;
    }
    ctx->pc = 0x35A88Cu;
    SET_GPR_U32(ctx, 31, 0x35A894u);
    ctx->pc = 0x35A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A88Cu;
    // 0x35a890: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0A30u, 0x35A88Cu, 0x35A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A894u;
label_35a894:
    // 0x35a894: 0x10000011  b           . + 4 + (0x11 << 2)
label_35a898:
    if (ctx->pc == 0x35A898u) {
        ctx->pc = 0x35A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A894u;
        // 0x35a898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A89Cu;
        goto label_35a89c;
    }
    ctx->pc = 0x35A894u;
    {
        const bool branch_taken_0x35a894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A894u;
        // 0x35a898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a894) {
            ctx->pc = 0x35A8DCu;
            goto label_35a8dc;
        }
    }
    ctx->pc = 0x35A89Cu;
label_35a89c:
    // 0x35a89c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a8a0:
    // 0x35a8a0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a8a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a8a4:
    // 0x35a8a4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a8a8:
    // 0x35a8a8: 0x40f809  jalr        $v0
label_35a8ac:
    if (ctx->pc == 0x35A8ACu) {
        ctx->pc = 0x35A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8A8u;
        // 0x35a8ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A8B0u;
        goto label_35a8b0;
    }
    ctx->pc = 0x35A8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A8B0u);
        ctx->pc = 0x35A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8A8u;
        // 0x35a8ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A8A8u, 0x35A8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A8B0u;
label_35a8b0:
    // 0x35a8b0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x35a8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_35a8b4:
    // 0x35a8b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35a8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a8b8:
    // 0x35a8b8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35a8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35a8bc:
    // 0x35a8bc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x35a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35a8c0:
    // 0x35a8c0: 0x40f809  jalr        $v0
label_35a8c4:
    if (ctx->pc == 0x35A8C4u) {
        ctx->pc = 0x35A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8C0u;
        // 0x35a8c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A8C8u;
        goto label_35a8c8;
    }
    ctx->pc = 0x35A8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A8C8u);
        ctx->pc = 0x35A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8C0u;
        // 0x35a8c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A8C0u, 0x35A8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A8C8u;
label_35a8c8:
    // 0x35a8c8: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x35a8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_35a8cc:
    // 0x35a8cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35a8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a8d0:
    // 0x35a8d0: 0xc0fc272  jal         func_3F09C8
label_35a8d4:
    if (ctx->pc == 0x35A8D4u) {
        ctx->pc = 0x35A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8D0u;
        // 0x35a8d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A8D8u;
        goto label_35a8d8;
    }
    ctx->pc = 0x35A8D0u;
    SET_GPR_U32(ctx, 31, 0x35A8D8u);
    ctx->pc = 0x35A8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A8D0u;
    // 0x35a8d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F09C8u, 0x35A8D0u, 0x35A8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A8D8u;
label_35a8d8:
    // 0x35a8d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35a8d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35a8dc:
    // 0x35a8dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35a8dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35a8e0:
    // 0x35a8e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35a8e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a8e4:
    // 0x35a8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a8e8:
    // 0x35a8e8: 0x3e00008  jr          $ra
label_35a8ec:
    if (ctx->pc == 0x35A8ECu) {
        ctx->pc = 0x35A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8E8u;
        // 0x35a8ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A8F0u;
        goto label_35a8f0;
    }
    ctx->pc = 0x35A8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A8E8u;
        // 0x35a8ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A8F0u;
label_35a8f0:
    // 0x35a8f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35a8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35a8f4:
    // 0x35a8f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35a8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35a8f8:
    // 0x35a8f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35a8f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a8fc:
    // 0x35a8fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35a8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35a900:
    // 0x35a900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a904:
    // 0x35a904: 0xc0d6866  jal         func_35A198
label_35a908:
    if (ctx->pc == 0x35A908u) {
        ctx->pc = 0x35A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A904u;
        // 0x35a908: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A90Cu;
        goto label_35a90c;
    }
    ctx->pc = 0x35A904u;
    SET_GPR_U32(ctx, 31, 0x35A90Cu);
    ctx->pc = 0x35A908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A904u;
    // 0x35a908: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A198u, 0x35A904u, 0x35A90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A90Cu;
label_35a90c:
    // 0x35a90c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x35a90cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_35a910:
    // 0x35a910: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35a910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a914:
    // 0x35a914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35a914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a918:
    // 0x35a918: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x35a918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_35a91c:
    // 0x35a91c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35a920:
    // 0x35a920: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35a920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35a924:
    // 0x35a924: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x35a924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35a928:
    // 0x35a928: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x35a928u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35a92c:
    // 0x35a92c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35a930:
    // 0x35a930: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a934:
    // 0x35a934: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a938:
    // 0x35a938: 0x40f809  jalr        $v0
label_35a93c:
    if (ctx->pc == 0x35A93Cu) {
        ctx->pc = 0x35A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A938u;
        // 0x35a93c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A940u;
        goto label_35a940;
    }
    ctx->pc = 0x35A938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A940u);
        ctx->pc = 0x35A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A938u;
        // 0x35a93c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A938u, 0x35A940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A940u;
label_35a940:
    // 0x35a940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35a940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a944:
    // 0x35a944: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x35a944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35a948:
    // 0x35a948: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x35a948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_35a94c:
    // 0x35a94c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35a94cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a950:
    // 0x35a950: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x35a950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_35a954:
    // 0x35a954: 0x24a5a450  addiu       $a1, $a1, -0x5BB0
    ctx->pc = 0x35a954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943824));
label_35a958:
    // 0x35a958: 0xc0fc234  jal         func_3F08D0
label_35a95c:
    if (ctx->pc == 0x35A95Cu) {
        ctx->pc = 0x35A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A958u;
        // 0x35a95c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A960u;
        goto label_35a960;
    }
    ctx->pc = 0x35A958u;
    SET_GPR_U32(ctx, 31, 0x35A960u);
    ctx->pc = 0x35A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A958u;
    // 0x35a95c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F08D0u, 0x35A958u, 0x35A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A960u;
label_35a960:
    // 0x35a960: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35a960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35a964:
    // 0x35a964: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35a964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35a968:
    // 0x35a968: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35a968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a96c:
    // 0x35a96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a970:
    // 0x35a970: 0x3e00008  jr          $ra
label_35a974:
    if (ctx->pc == 0x35A974u) {
        ctx->pc = 0x35A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A970u;
        // 0x35a974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A978u;
        goto label_35a978;
    }
    ctx->pc = 0x35A970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A970u;
        // 0x35a974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A978u;
label_35a978:
    // 0x35a978: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35a978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35a97c:
    // 0x35a97c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35a980:
    // 0x35a980: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35a980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35a984:
    // 0x35a984: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35a984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a988:
    // 0x35a988: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35a98c:
    // 0x35a98c: 0x26440038  addiu       $a0, $s2, 0x38
    ctx->pc = 0x35a98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
label_35a990:
    // 0x35a990: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x35a990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_35a994:
    // 0x35a994: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x35a994u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a998:
    // 0x35a998: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35a99c:
    // 0x35a99c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35a99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35a9a0:
    // 0x35a9a0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x35a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_35a9a4:
    // 0x35a9a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a9a8:
    // 0x35a9a8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x35a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35a9ac:
    // 0x35a9ac: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x35a9acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_35a9b0:
    // 0x35a9b0: 0x6000021  bltz        $s0, . + 4 + (0x21 << 2)
label_35a9b4:
    if (ctx->pc == 0x35A9B4u) {
        ctx->pc = 0x35A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9B0u;
        // 0x35a9b4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9B8u;
        goto label_35a9b8;
    }
    ctx->pc = 0x35A9B0u;
    {
        const bool branch_taken_0x35a9b0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x35A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9B0u;
        // 0x35a9b4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9b0) {
            ctx->pc = 0x35AA38u;
            goto label_35aa38;
        }
    }
    ctx->pc = 0x35A9B8u;
label_35a9b8:
    // 0x35a9b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35a9b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a9bc:
    // 0x35a9bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x35a9bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a9c0:
    // 0x35a9c0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x35a9c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35a9c4:
    // 0x35a9c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35a9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a9c8:
    // 0x35a9c8: 0xc116efa  jal         func_45BBE8
label_35a9cc:
    if (ctx->pc == 0x35A9CCu) {
        ctx->pc = 0x35A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9C8u;
        // 0x35a9cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9D0u;
        goto label_35a9d0;
    }
    ctx->pc = 0x35A9C8u;
    SET_GPR_U32(ctx, 31, 0x35A9D0u);
    ctx->pc = 0x35A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A9C8u;
    // 0x35a9cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35A9C8u, 0x35A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A9D0u;
label_35a9d0:
    // 0x35a9d0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x35a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_35a9d4:
    // 0x35a9d4: 0x1075000b  beq         $v1, $s5, . + 4 + (0xB << 2)
label_35a9d8:
    if (ctx->pc == 0x35A9D8u) {
        ctx->pc = 0x35A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9D4u;
        // 0x35a9d8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9DCu;
        goto label_35a9dc;
    }
    ctx->pc = 0x35A9D4u;
    {
        const bool branch_taken_0x35a9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x35A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9D4u;
        // 0x35a9d8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9d4) {
            ctx->pc = 0x35AA04u;
            goto label_35aa04;
        }
    }
    ctx->pc = 0x35A9DCu;
label_35a9dc:
    // 0x35a9dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_35a9e0:
    if (ctx->pc == 0x35A9E0u) {
        ctx->pc = 0x35A9E4u;
        goto label_35a9e4;
    }
    ctx->pc = 0x35A9DCu;
    {
        const bool branch_taken_0x35a9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a9dc) {
            ctx->pc = 0x35A9F4u;
            goto label_35a9f4;
        }
    }
    ctx->pc = 0x35A9E4u;
label_35a9e4:
    // 0x35a9e4: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
label_35a9e8:
    if (ctx->pc == 0x35A9E8u) {
        ctx->pc = 0x35A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9E4u;
        // 0x35a9e8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9ECu;
        goto label_35a9ec;
    }
    ctx->pc = 0x35A9E4u;
    {
        const bool branch_taken_0x35a9e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a9e4) {
            ctx->pc = 0x35A9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A9E4u;
            // 0x35a9e8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AA2Cu;
            goto label_35aa2c;
        }
    }
    ctx->pc = 0x35A9ECu;
label_35a9ec:
    // 0x35a9ec: 0x10000010  b           . + 4 + (0x10 << 2)
label_35a9f0:
    if (ctx->pc == 0x35A9F0u) {
        ctx->pc = 0x35A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9ECu;
        // 0x35a9f0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9F4u;
        goto label_35a9f4;
    }
    ctx->pc = 0x35A9ECu;
    {
        const bool branch_taken_0x35a9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9ECu;
        // 0x35a9f0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9ec) {
            ctx->pc = 0x35AA30u;
            goto label_35aa30;
        }
    }
    ctx->pc = 0x35A9F4u;
label_35a9f4:
    // 0x35a9f4: 0x5073000a  beql        $v1, $s3, . + 4 + (0xA << 2)
label_35a9f8:
    if (ctx->pc == 0x35A9F8u) {
        ctx->pc = 0x35A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9F4u;
        // 0x35a9f8: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A9FCu;
        goto label_35a9fc;
    }
    ctx->pc = 0x35A9F4u;
    {
        const bool branch_taken_0x35a9f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x35a9f4) {
            ctx->pc = 0x35A9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A9F4u;
            // 0x35a9f8: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AA20u;
            goto label_35aa20;
        }
    }
    ctx->pc = 0x35A9FCu;
label_35a9fc:
    // 0x35a9fc: 0x1000000c  b           . + 4 + (0xC << 2)
label_35aa00:
    if (ctx->pc == 0x35AA00u) {
        ctx->pc = 0x35AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9FCu;
        // 0x35aa00: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA04u;
        goto label_35aa04;
    }
    ctx->pc = 0x35A9FCu;
    {
        const bool branch_taken_0x35a9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A9FCu;
        // 0x35aa00: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a9fc) {
            ctx->pc = 0x35AA30u;
            goto label_35aa30;
        }
    }
    ctx->pc = 0x35AA04u;
label_35aa04:
    // 0x35aa04: 0x3a820002  xori        $v0, $s4, 0x2
    ctx->pc = 0x35aa04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)2);
label_35aa08:
    // 0x35aa08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35aa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35aa0c:
    // 0x35aa0c: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x35aa0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_35aa10:
    // 0x35aa10: 0xc116fbc  jal         func_45BEF0
label_35aa14:
    if (ctx->pc == 0x35AA14u) {
        ctx->pc = 0x35AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA10u;
        // 0x35aa14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA18u;
        goto label_35aa18;
    }
    ctx->pc = 0x35AA10u;
    SET_GPR_U32(ctx, 31, 0x35AA18u);
    ctx->pc = 0x35AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AA10u;
    // 0x35aa14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35AA10u, 0x35AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AA18u;
label_35aa18:
    // 0x35aa18: 0x10000005  b           . + 4 + (0x5 << 2)
label_35aa1c:
    if (ctx->pc == 0x35AA1Cu) {
        ctx->pc = 0x35AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA18u;
        // 0x35aa1c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA20u;
        goto label_35aa20;
    }
    ctx->pc = 0x35AA18u;
    {
        const bool branch_taken_0x35aa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA18u;
        // 0x35aa1c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa18) {
            ctx->pc = 0x35AA30u;
            goto label_35aa30;
        }
    }
    ctx->pc = 0x35AA20u;
label_35aa20:
    // 0x35aa20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35aa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35aa24:
    // 0x35aa24: 0xc116fbc  jal         func_45BEF0
label_35aa28:
    if (ctx->pc == 0x35AA28u) {
        ctx->pc = 0x35AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA24u;
        // 0x35aa28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA2Cu;
        goto label_35aa2c;
    }
    ctx->pc = 0x35AA24u;
    SET_GPR_U32(ctx, 31, 0x35AA2Cu);
    ctx->pc = 0x35AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AA24u;
    // 0x35aa28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35AA24u, 0x35AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AA2Cu;
label_35aa2c:
    // 0x35aa2c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35aa2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_35aa30:
    // 0x35aa30: 0x601ffe5  bgez        $s0, . + 4 + (-0x1B << 2)
label_35aa34:
    if (ctx->pc == 0x35AA34u) {
        ctx->pc = 0x35AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA30u;
        // 0x35aa34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA38u;
        goto label_35aa38;
    }
    ctx->pc = 0x35AA30u;
    {
        const bool branch_taken_0x35aa30 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x35AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA30u;
        // 0x35aa34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa30) {
            ctx->pc = 0x35A9C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35a9c8;
        }
    }
    ctx->pc = 0x35AA38u;
label_35aa38:
    // 0x35aa38: 0x16c00031  bnez        $s6, . + 4 + (0x31 << 2)
label_35aa3c:
    if (ctx->pc == 0x35AA3Cu) {
        ctx->pc = 0x35AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA38u;
        // 0x35aa3c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA40u;
        goto label_35aa40;
    }
    ctx->pc = 0x35AA38u;
    {
        const bool branch_taken_0x35aa38 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x35AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA38u;
        // 0x35aa3c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa38) {
            ctx->pc = 0x35AB00u;
            goto label_35ab00;
        }
    }
    ctx->pc = 0x35AA40u;
label_35aa40:
    // 0x35aa40: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x35aa40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_35aa44:
    // 0x35aa44: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x35aa44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_35aa48:
    // 0x35aa48: 0x2d1102b  sltu        $v0, $s6, $s1
    ctx->pc = 0x35aa48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35aa4c:
    // 0x35aa4c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_35aa50:
    if (ctx->pc == 0x35AA50u) {
        ctx->pc = 0x35AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA4Cu;
        // 0x35aa50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA54u;
        goto label_35aa54;
    }
    ctx->pc = 0x35AA4Cu;
    {
        const bool branch_taken_0x35aa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA4Cu;
        // 0x35aa50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa4c) {
            ctx->pc = 0x35AA98u;
            goto label_35aa98;
        }
    }
    ctx->pc = 0x35AA54u;
label_35aa54:
    // 0x35aa54: 0x3a950001  xori        $s5, $s4, 0x1
    ctx->pc = 0x35aa54u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
label_35aa58:
    // 0x35aa58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35aa58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35aa5c:
    // 0x35aa5c: 0x0  nop
    ctx->pc = 0x35aa5cu;
    // NOP
label_35aa60:
    // 0x35aa60: 0xc117016  jal         func_45C058
label_35aa64:
    if (ctx->pc == 0x35AA64u) {
        ctx->pc = 0x35AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA60u;
        // 0x35aa64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA68u;
        goto label_35aa68;
    }
    ctx->pc = 0x35AA60u;
    SET_GPR_U32(ctx, 31, 0x35AA68u);
    ctx->pc = 0x35AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AA60u;
    // 0x35aa64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35AA60u, 0x35AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AA68u;
label_35aa68:
    // 0x35aa68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35aa68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35aa6c:
    // 0x35aa6c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x35aa6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35aa70:
    // 0x35aa70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35aa70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35aa74:
    // 0x35aa74: 0x2ea60001  sltiu       $a2, $s5, 0x1
    ctx->pc = 0x35aa74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_35aa78:
    // 0x35aa78: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35aa78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35aa7c:
    // 0x35aa7c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35aa7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35aa80:
    // 0x35aa80: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35aa80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35aa84:
    // 0x35aa84: 0x60f809  jalr        $v1
label_35aa88:
    if (ctx->pc == 0x35AA88u) {
        ctx->pc = 0x35AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA84u;
        // 0x35aa88: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA8Cu;
        goto label_35aa8c;
    }
    ctx->pc = 0x35AA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35AA8Cu);
        ctx->pc = 0x35AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA84u;
        // 0x35aa88: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AA84u, 0x35AA8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35AA8Cu;
label_35aa8c:
    // 0x35aa8c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x35aa8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35aa90:
    // 0x35aa90: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_35aa94:
    if (ctx->pc == 0x35AA94u) {
        ctx->pc = 0x35AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA90u;
        // 0x35aa94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AA98u;
        goto label_35aa98;
    }
    ctx->pc = 0x35AA90u;
    {
        const bool branch_taken_0x35aa90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA90u;
        // 0x35aa94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aa90) {
            ctx->pc = 0x35AA60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35aa60;
        }
    }
    ctx->pc = 0x35AA98u;
label_35aa98:
    // 0x35aa98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35aa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35aa9c:
    // 0x35aa9c: 0x56820006  bnel        $s4, $v0, . + 4 + (0x6 << 2)
label_35aaa0:
    if (ctx->pc == 0x35AAA0u) {
        ctx->pc = 0x35AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AA9Cu;
        // 0x35aaa0: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAA4u;
        goto label_35aaa4;
    }
    ctx->pc = 0x35AA9Cu;
    {
        const bool branch_taken_0x35aa9c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x35aa9c) {
            ctx->pc = 0x35AAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35AA9Cu;
            // 0x35aaa0: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AAB8u;
            goto label_35aab8;
        }
    }
    ctx->pc = 0x35AAA4u;
label_35aaa4:
    // 0x35aaa4: 0x8e45002c  lw          $a1, 0x2C($s2)
    ctx->pc = 0x35aaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_35aaa8:
    // 0x35aaa8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35aaac:
    // 0x35aaac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35aaacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35aab0:
    // 0x35aab0: 0x1000000b  b           . + 4 + (0xB << 2)
label_35aab4:
    if (ctx->pc == 0x35AAB4u) {
        ctx->pc = 0x35AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAB0u;
        // 0x35aab4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAB8u;
        goto label_35aab8;
    }
    ctx->pc = 0x35AAB0u;
    {
        const bool branch_taken_0x35aab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAB0u;
        // 0x35aab4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aab0) {
            ctx->pc = 0x35AAE0u;
            goto label_35aae0;
        }
    }
    ctx->pc = 0x35AAB8u;
label_35aab8:
    // 0x35aab8: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x35aab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
label_35aabc:
    // 0x35aabc: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x35aabcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_35aac0:
    // 0x35aac0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35aac4:
    // 0x35aac4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x35aac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_35aac8:
    // 0x35aac8: 0xc0f56b8  jal         func_3D5AE0
label_35aacc:
    if (ctx->pc == 0x35AACCu) {
        ctx->pc = 0x35AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAC8u;
        // 0x35aacc: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAD0u;
        goto label_35aad0;
    }
    ctx->pc = 0x35AAC8u;
    SET_GPR_U32(ctx, 31, 0x35AAD0u);
    ctx->pc = 0x35AACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AAC8u;
    // 0x35aacc: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x35AAC8u, 0x35AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AAD0u;
label_35aad0:
    // 0x35aad0: 0x8e45002c  lw          $a1, 0x2C($s2)
    ctx->pc = 0x35aad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_35aad4:
    // 0x35aad4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35aad8:
    // 0x35aad8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35aad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35aadc:
    // 0x35aadc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35aadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35aae0:
    // 0x35aae0: 0x60f809  jalr        $v1
label_35aae4:
    if (ctx->pc == 0x35AAE4u) {
        ctx->pc = 0x35AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAE0u;
        // 0x35aae4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAE8u;
        goto label_35aae8;
    }
    ctx->pc = 0x35AAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35AAE8u);
        ctx->pc = 0x35AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAE0u;
        // 0x35aae4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AAE0u, 0x35AAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35AAE8u;
label_35aae8:
    // 0x35aae8: 0x8e440058  lw          $a0, 0x58($s2)
    ctx->pc = 0x35aae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_35aaec:
    // 0x35aaec: 0xc115d5a  jal         func_457568
label_35aaf0:
    if (ctx->pc == 0x35AAF0u) {
        ctx->pc = 0x35AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AAECu;
        // 0x35aaf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AAF4u;
        goto label_35aaf4;
    }
    ctx->pc = 0x35AAECu;
    SET_GPR_U32(ctx, 31, 0x35AAF4u);
    ctx->pc = 0x35AAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AAECu;
    // 0x35aaf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35AAECu, 0x35AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AAF4u;
label_35aaf4:
    // 0x35aaf4: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x35aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
label_35aaf8:
    // 0x35aaf8: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x35aaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
label_35aafc:
    // 0x35aafc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x35aafcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_35ab00:
    // 0x35ab00: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35ab00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35ab04:
    // 0x35ab04: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35ab04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35ab08:
    // 0x35ab08: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35ab08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35ab0c:
    // 0x35ab0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35ab0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ab10:
    // 0x35ab10: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35ab10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ab14:
    // 0x35ab14: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x35ab14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ab18:
    // 0x35ab18: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x35ab18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35ab1c:
    // 0x35ab1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ab1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35ab20:
    // 0x35ab20: 0x3e00008  jr          $ra
label_35ab24:
    if (ctx->pc == 0x35AB24u) {
        ctx->pc = 0x35AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB20u;
        // 0x35ab24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB28u;
        goto label_35ab28;
    }
    ctx->pc = 0x35AB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB20u;
        // 0x35ab24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35AB28u;
label_35ab28:
    // 0x35ab28: 0x3e00008  jr          $ra
label_35ab2c:
    if (ctx->pc == 0x35AB2Cu) {
        ctx->pc = 0x35AB30u;
        goto label_35ab30;
    }
    ctx->pc = 0x35AB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35AB30u;
label_35ab30:
    // 0x35ab30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35ab30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35ab34:
    // 0x35ab34: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35ab34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35ab38:
    // 0x35ab38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35ab38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35ab3c:
    // 0x35ab3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35ab3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ab40:
    // 0x35ab40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35ab40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35ab44:
    // 0x35ab44: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x35ab44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
label_35ab48:
    // 0x35ab48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35ab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35ab4c:
    // 0x35ab4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ab4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ab50:
    // 0x35ab50: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x35ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35ab54:
    // 0x35ab54: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_35ab58:
    if (ctx->pc == 0x35AB58u) {
        ctx->pc = 0x35AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB54u;
        // 0x35ab58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB5Cu;
        goto label_35ab5c;
    }
    ctx->pc = 0x35AB54u;
    {
        const bool branch_taken_0x35ab54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB54u;
        // 0x35ab58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ab54) {
            ctx->pc = 0x35ABA8u;
            goto label_35aba8;
        }
    }
    ctx->pc = 0x35AB5Cu;
label_35ab5c:
    // 0x35ab5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35ab5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ab60:
    // 0x35ab60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35ab60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ab64:
    // 0x35ab64: 0x0  nop
    ctx->pc = 0x35ab64u;
    // NOP
label_35ab68:
    // 0x35ab68: 0xc116efa  jal         func_45BBE8
label_35ab6c:
    if (ctx->pc == 0x35AB6Cu) {
        ctx->pc = 0x35AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB68u;
        // 0x35ab6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB70u;
        goto label_35ab70;
    }
    ctx->pc = 0x35AB68u;
    SET_GPR_U32(ctx, 31, 0x35AB70u);
    ctx->pc = 0x35AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AB68u;
    // 0x35ab6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35AB68u, 0x35AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AB70u;
label_35ab70:
    // 0x35ab70: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x35ab70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35ab74:
    // 0x35ab74: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_35ab78:
    if (ctx->pc == 0x35AB78u) {
        ctx->pc = 0x35AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB74u;
        // 0x35ab78: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB7Cu;
        goto label_35ab7c;
    }
    ctx->pc = 0x35AB74u;
    {
        const bool branch_taken_0x35ab74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ab74) {
            ctx->pc = 0x35AB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35AB74u;
            // 0x35ab78: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AB94u;
            goto label_35ab94;
        }
    }
    ctx->pc = 0x35AB7Cu;
label_35ab7c:
    // 0x35ab7c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x35ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35ab80:
    // 0x35ab80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35ab80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35ab84:
    // 0x35ab84: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35ab88:
    // 0x35ab88: 0x60f809  jalr        $v1
label_35ab8c:
    if (ctx->pc == 0x35AB8Cu) {
        ctx->pc = 0x35AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB88u;
        // 0x35ab8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AB90u;
        goto label_35ab90;
    }
    ctx->pc = 0x35AB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35AB90u);
        ctx->pc = 0x35AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB88u;
        // 0x35ab8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AB88u, 0x35AB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35AB90u;
label_35ab90:
    // 0x35ab90: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x35ab90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35ab94:
    // 0x35ab94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35ab94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35ab98:
    // 0x35ab98: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x35ab98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35ab9c:
    // 0x35ab9c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_35aba0:
    if (ctx->pc == 0x35ABA0u) {
        ctx->pc = 0x35ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB9Cu;
        // 0x35aba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABA4u;
        goto label_35aba4;
    }
    ctx->pc = 0x35AB9Cu;
    {
        const bool branch_taken_0x35ab9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AB9Cu;
        // 0x35aba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ab9c) {
            ctx->pc = 0x35AB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35ab68;
        }
    }
    ctx->pc = 0x35ABA4u;
label_35aba4:
    // 0x35aba4: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x35aba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
label_35aba8:
    // 0x35aba8: 0xc116f46  jal         func_45BD18
label_35abac:
    if (ctx->pc == 0x35ABACu) {
        ctx->pc = 0x35ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABA8u;
        // 0x35abac: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABB0u;
        goto label_35abb0;
    }
    ctx->pc = 0x35ABA8u;
    SET_GPR_U32(ctx, 31, 0x35ABB0u);
    ctx->pc = 0x35ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ABA8u;
    // 0x35abac: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x35ABA8u, 0x35ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ABB0u;
label_35abb0:
    // 0x35abb0: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x35abb0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35abb4:
    // 0x35abb4: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_35abb8:
    if (ctx->pc == 0x35ABB8u) {
        ctx->pc = 0x35ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABB4u;
        // 0x35abb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABBCu;
        goto label_35abbc;
    }
    ctx->pc = 0x35ABB4u;
    {
        const bool branch_taken_0x35abb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x35ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABB4u;
        // 0x35abb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35abb4) {
            ctx->pc = 0x35ABF8u;
            goto label_35abf8;
        }
    }
    ctx->pc = 0x35ABBCu;
label_35abbc:
    // 0x35abbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35abbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35abc0:
    // 0x35abc0: 0xc117016  jal         func_45C058
label_35abc4:
    if (ctx->pc == 0x35ABC4u) {
        ctx->pc = 0x35ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABC0u;
        // 0x35abc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABC8u;
        goto label_35abc8;
    }
    ctx->pc = 0x35ABC0u;
    SET_GPR_U32(ctx, 31, 0x35ABC8u);
    ctx->pc = 0x35ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ABC0u;
    // 0x35abc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35ABC0u, 0x35ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ABC8u;
label_35abc8:
    // 0x35abc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35abc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35abcc:
    // 0x35abcc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x35abccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35abd0:
    // 0x35abd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x35abd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35abd4:
    // 0x35abd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35abd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35abd8:
    // 0x35abd8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35abd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35abdc:
    // 0x35abdc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35abdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35abe0:
    // 0x35abe0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35abe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35abe4:
    // 0x35abe4: 0x60f809  jalr        $v1
label_35abe8:
    if (ctx->pc == 0x35ABE8u) {
        ctx->pc = 0x35ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABE4u;
        // 0x35abe8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABECu;
        goto label_35abec;
    }
    ctx->pc = 0x35ABE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35ABECu);
        ctx->pc = 0x35ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABE4u;
        // 0x35abe8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35ABE4u, 0x35ABECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35ABECu;
label_35abec:
    // 0x35abec: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x35abecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35abf0:
    // 0x35abf0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_35abf4:
    if (ctx->pc == 0x35ABF4u) {
        ctx->pc = 0x35ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABF0u;
        // 0x35abf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ABF8u;
        goto label_35abf8;
    }
    ctx->pc = 0x35ABF0u;
    {
        const bool branch_taken_0x35abf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ABF0u;
        // 0x35abf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35abf0) {
            ctx->pc = 0x35ABC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35abc0;
        }
    }
    ctx->pc = 0x35ABF8u;
label_35abf8:
    // 0x35abf8: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x35abf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_35abfc:
    // 0x35abfc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35ac00:
    // 0x35ac00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35ac00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35ac04:
    // 0x35ac04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35ac04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35ac08:
    // 0x35ac08: 0x60f809  jalr        $v1
label_35ac0c:
    if (ctx->pc == 0x35AC0Cu) {
        ctx->pc = 0x35AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC08u;
        // 0x35ac0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AC10u;
        goto label_35ac10;
    }
    ctx->pc = 0x35AC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35AC10u);
        ctx->pc = 0x35AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC08u;
        // 0x35ac0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AC08u, 0x35AC10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35AC10u;
label_35ac10:
    // 0x35ac10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35ac10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ac14:
    // 0x35ac14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35ac14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ac18:
    // 0x35ac18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35ac18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ac1c:
    // 0x35ac1c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35ac1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35ac20:
    // 0x35ac20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ac20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35ac24:
    // 0x35ac24: 0x3e00008  jr          $ra
label_35ac28:
    if (ctx->pc == 0x35AC28u) {
        ctx->pc = 0x35AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC24u;
        // 0x35ac28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AC2Cu;
        goto label_35ac2c;
    }
    ctx->pc = 0x35AC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC24u;
        // 0x35ac28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35AC2Cu;
label_35ac2c:
    // 0x35ac2c: 0x0  nop
    ctx->pc = 0x35ac2cu;
    // NOP
label_35ac30:
    // 0x35ac30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x35ac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_35ac34:
    // 0x35ac34: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x35ac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_35ac38:
    // 0x35ac38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x35ac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_35ac3c:
    // 0x35ac3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35ac3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ac40:
    // 0x35ac40: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x35ac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_35ac44:
    // 0x35ac44: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_35ac48:
    // 0x35ac48: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x35ac48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ac4c:
    // 0x35ac4c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x35ac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_35ac50:
    // 0x35ac50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ac50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ac54:
    // 0x35ac54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x35ac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_35ac58:
    // 0x35ac58: 0x8e930044  lw          $s3, 0x44($s4)
    ctx->pc = 0x35ac58u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_35ac5c:
    // 0x35ac5c: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
label_35ac60:
    if (ctx->pc == 0x35AC60u) {
        ctx->pc = 0x35AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC5Cu;
        // 0x35ac60: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AC64u;
        goto label_35ac64;
    }
    ctx->pc = 0x35AC5Cu;
    {
        const bool branch_taken_0x35ac5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC5Cu;
        // 0x35ac60: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ac5c) {
            ctx->pc = 0x35ACB4u;
            goto label_35acb4;
        }
    }
    ctx->pc = 0x35AC64u;
label_35ac64:
    // 0x35ac64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35ac68:
    // 0x35ac68: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x35ac68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35ac6c:
    // 0x35ac6c: 0x46a80b  movn        $s5, $v0, $a2
    ctx->pc = 0x35ac6cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_35ac70:
    // 0x35ac70: 0x26840038  addiu       $a0, $s4, 0x38
    ctx->pc = 0x35ac70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
label_35ac74:
    // 0x35ac74: 0x0  nop
    ctx->pc = 0x35ac74u;
    // NOP
label_35ac78:
    // 0x35ac78: 0xc116efa  jal         func_45BBE8
label_35ac7c:
    if (ctx->pc == 0x35AC7Cu) {
        ctx->pc = 0x35AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC78u;
        // 0x35ac7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AC80u;
        goto label_35ac80;
    }
    ctx->pc = 0x35AC78u;
    SET_GPR_U32(ctx, 31, 0x35AC80u);
    ctx->pc = 0x35AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AC78u;
    // 0x35ac7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35AC78u, 0x35AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AC80u;
label_35ac80:
    // 0x35ac80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ac80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ac84:
    // 0x35ac84: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x35ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_35ac88:
    // 0x35ac88: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
label_35ac8c:
    if (ctx->pc == 0x35AC8Cu) {
        ctx->pc = 0x35AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC88u;
        // 0x35ac8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35AC90u;
        goto label_35ac90;
    }
    ctx->pc = 0x35AC88u;
    {
        const bool branch_taken_0x35ac88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x35AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC88u;
        // 0x35ac8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ac88) {
            ctx->pc = 0x35ACA8u;
            goto label_35aca8;
        }
    }
    ctx->pc = 0x35AC90u;
label_35ac90:
    // 0x35ac90: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x35ac90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
label_35ac94:
    // 0x35ac94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35ac94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35ac98:
    // 0x35ac98: 0xc115d5a  jal         func_457568
label_35ac9c:
    if (ctx->pc == 0x35AC9Cu) {
        ctx->pc = 0x35AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AC98u;
        // 0x35ac9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ACA0u;
        goto label_35aca0;
    }
    ctx->pc = 0x35AC98u;
    SET_GPR_U32(ctx, 31, 0x35ACA0u);
    ctx->pc = 0x35AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AC98u;
    // 0x35ac9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35AC98u, 0x35ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ACA0u;
label_35aca0:
    // 0x35aca0: 0x10000004  b           . + 4 + (0x4 << 2)
label_35aca4:
    if (ctx->pc == 0x35ACA4u) {
        ctx->pc = 0x35ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACA0u;
        // 0x35aca4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ACA8u;
        goto label_35aca8;
    }
    ctx->pc = 0x35ACA0u;
    {
        const bool branch_taken_0x35aca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACA0u;
        // 0x35aca4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aca0) {
            ctx->pc = 0x35ACB4u;
            goto label_35acb4;
        }
    }
    ctx->pc = 0x35ACA8u;
label_35aca8:
    // 0x35aca8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x35aca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_35acac:
    // 0x35acac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_35acb0:
    if (ctx->pc == 0x35ACB0u) {
        ctx->pc = 0x35ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACACu;
        // 0x35acb0: 0x26840038  addiu       $a0, $s4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ACB4u;
        goto label_35acb4;
    }
    ctx->pc = 0x35ACACu;
    {
        const bool branch_taken_0x35acac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACACu;
        // 0x35acb0: 0x26840038  addiu       $a0, $s4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35acac) {
            ctx->pc = 0x35AC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35ac78;
        }
    }
    ctx->pc = 0x35ACB4u;
label_35acb4:
    // 0x35acb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x35acb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35acb8:
    // 0x35acb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x35acb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35acbc:
    // 0x35acbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x35acbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35acc0:
    // 0x35acc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35acc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35acc4:
    // 0x35acc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x35acc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35acc8:
    // 0x35acc8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x35acc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35accc:
    // 0x35accc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35acccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35acd0:
    // 0x35acd0: 0x3e00008  jr          $ra
label_35acd4:
    if (ctx->pc == 0x35ACD4u) {
        ctx->pc = 0x35ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACD0u;
        // 0x35acd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35ACD8u;
        goto label_fallthrough_0x35acd0;
    }
    ctx->pc = 0x35ACD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ACD0u;
        // 0x35acd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35ACD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35acd0:
    ctx->pc = 0x35ACD8u;
}
