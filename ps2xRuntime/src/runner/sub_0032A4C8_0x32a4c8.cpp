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

// Function: sub_0032A4C8
// Address: 0x32a4c8 - 0x32afc8
void sub_0032A4C8_0x32a4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A4C8_0x32a4c8");
#endif

    switch (ctx->pc) {
        case 0x32a4c8u: goto label_32a4c8;
        case 0x32a4ccu: goto label_32a4cc;
        case 0x32a4d0u: goto label_32a4d0;
        case 0x32a4d4u: goto label_32a4d4;
        case 0x32a4d8u: goto label_32a4d8;
        case 0x32a4dcu: goto label_32a4dc;
        case 0x32a4e0u: goto label_32a4e0;
        case 0x32a4e4u: goto label_32a4e4;
        case 0x32a4e8u: goto label_32a4e8;
        case 0x32a4ecu: goto label_32a4ec;
        case 0x32a4f0u: goto label_32a4f0;
        case 0x32a4f4u: goto label_32a4f4;
        case 0x32a4f8u: goto label_32a4f8;
        case 0x32a4fcu: goto label_32a4fc;
        case 0x32a500u: goto label_32a500;
        case 0x32a504u: goto label_32a504;
        case 0x32a508u: goto label_32a508;
        case 0x32a50cu: goto label_32a50c;
        case 0x32a510u: goto label_32a510;
        case 0x32a514u: goto label_32a514;
        case 0x32a518u: goto label_32a518;
        case 0x32a51cu: goto label_32a51c;
        case 0x32a520u: goto label_32a520;
        case 0x32a524u: goto label_32a524;
        case 0x32a528u: goto label_32a528;
        case 0x32a52cu: goto label_32a52c;
        case 0x32a530u: goto label_32a530;
        case 0x32a534u: goto label_32a534;
        case 0x32a538u: goto label_32a538;
        case 0x32a53cu: goto label_32a53c;
        case 0x32a540u: goto label_32a540;
        case 0x32a544u: goto label_32a544;
        case 0x32a548u: goto label_32a548;
        case 0x32a54cu: goto label_32a54c;
        case 0x32a550u: goto label_32a550;
        case 0x32a554u: goto label_32a554;
        case 0x32a558u: goto label_32a558;
        case 0x32a55cu: goto label_32a55c;
        case 0x32a560u: goto label_32a560;
        case 0x32a564u: goto label_32a564;
        case 0x32a568u: goto label_32a568;
        case 0x32a56cu: goto label_32a56c;
        case 0x32a570u: goto label_32a570;
        case 0x32a574u: goto label_32a574;
        case 0x32a578u: goto label_32a578;
        case 0x32a57cu: goto label_32a57c;
        case 0x32a580u: goto label_32a580;
        case 0x32a584u: goto label_32a584;
        case 0x32a588u: goto label_32a588;
        case 0x32a58cu: goto label_32a58c;
        case 0x32a590u: goto label_32a590;
        case 0x32a594u: goto label_32a594;
        case 0x32a598u: goto label_32a598;
        case 0x32a59cu: goto label_32a59c;
        case 0x32a5a0u: goto label_32a5a0;
        case 0x32a5a4u: goto label_32a5a4;
        case 0x32a5a8u: goto label_32a5a8;
        case 0x32a5acu: goto label_32a5ac;
        case 0x32a5b0u: goto label_32a5b0;
        case 0x32a5b4u: goto label_32a5b4;
        case 0x32a5b8u: goto label_32a5b8;
        case 0x32a5bcu: goto label_32a5bc;
        case 0x32a5c0u: goto label_32a5c0;
        case 0x32a5c4u: goto label_32a5c4;
        case 0x32a5c8u: goto label_32a5c8;
        case 0x32a5ccu: goto label_32a5cc;
        case 0x32a5d0u: goto label_32a5d0;
        case 0x32a5d4u: goto label_32a5d4;
        case 0x32a5d8u: goto label_32a5d8;
        case 0x32a5dcu: goto label_32a5dc;
        case 0x32a5e0u: goto label_32a5e0;
        case 0x32a5e4u: goto label_32a5e4;
        case 0x32a5e8u: goto label_32a5e8;
        case 0x32a5ecu: goto label_32a5ec;
        case 0x32a5f0u: goto label_32a5f0;
        case 0x32a5f4u: goto label_32a5f4;
        case 0x32a5f8u: goto label_32a5f8;
        case 0x32a5fcu: goto label_32a5fc;
        case 0x32a600u: goto label_32a600;
        case 0x32a604u: goto label_32a604;
        case 0x32a608u: goto label_32a608;
        case 0x32a60cu: goto label_32a60c;
        case 0x32a610u: goto label_32a610;
        case 0x32a614u: goto label_32a614;
        case 0x32a618u: goto label_32a618;
        case 0x32a61cu: goto label_32a61c;
        case 0x32a620u: goto label_32a620;
        case 0x32a624u: goto label_32a624;
        case 0x32a628u: goto label_32a628;
        case 0x32a62cu: goto label_32a62c;
        case 0x32a630u: goto label_32a630;
        case 0x32a634u: goto label_32a634;
        case 0x32a638u: goto label_32a638;
        case 0x32a63cu: goto label_32a63c;
        case 0x32a640u: goto label_32a640;
        case 0x32a644u: goto label_32a644;
        case 0x32a648u: goto label_32a648;
        case 0x32a64cu: goto label_32a64c;
        case 0x32a650u: goto label_32a650;
        case 0x32a654u: goto label_32a654;
        case 0x32a658u: goto label_32a658;
        case 0x32a65cu: goto label_32a65c;
        case 0x32a660u: goto label_32a660;
        case 0x32a664u: goto label_32a664;
        case 0x32a668u: goto label_32a668;
        case 0x32a66cu: goto label_32a66c;
        case 0x32a670u: goto label_32a670;
        case 0x32a674u: goto label_32a674;
        case 0x32a678u: goto label_32a678;
        case 0x32a67cu: goto label_32a67c;
        case 0x32a680u: goto label_32a680;
        case 0x32a684u: goto label_32a684;
        case 0x32a688u: goto label_32a688;
        case 0x32a68cu: goto label_32a68c;
        case 0x32a690u: goto label_32a690;
        case 0x32a694u: goto label_32a694;
        case 0x32a698u: goto label_32a698;
        case 0x32a69cu: goto label_32a69c;
        case 0x32a6a0u: goto label_32a6a0;
        case 0x32a6a4u: goto label_32a6a4;
        case 0x32a6a8u: goto label_32a6a8;
        case 0x32a6acu: goto label_32a6ac;
        case 0x32a6b0u: goto label_32a6b0;
        case 0x32a6b4u: goto label_32a6b4;
        case 0x32a6b8u: goto label_32a6b8;
        case 0x32a6bcu: goto label_32a6bc;
        case 0x32a6c0u: goto label_32a6c0;
        case 0x32a6c4u: goto label_32a6c4;
        case 0x32a6c8u: goto label_32a6c8;
        case 0x32a6ccu: goto label_32a6cc;
        case 0x32a6d0u: goto label_32a6d0;
        case 0x32a6d4u: goto label_32a6d4;
        case 0x32a6d8u: goto label_32a6d8;
        case 0x32a6dcu: goto label_32a6dc;
        case 0x32a6e0u: goto label_32a6e0;
        case 0x32a6e4u: goto label_32a6e4;
        case 0x32a6e8u: goto label_32a6e8;
        case 0x32a6ecu: goto label_32a6ec;
        case 0x32a6f0u: goto label_32a6f0;
        case 0x32a6f4u: goto label_32a6f4;
        case 0x32a6f8u: goto label_32a6f8;
        case 0x32a6fcu: goto label_32a6fc;
        case 0x32a700u: goto label_32a700;
        case 0x32a704u: goto label_32a704;
        case 0x32a708u: goto label_32a708;
        case 0x32a70cu: goto label_32a70c;
        case 0x32a710u: goto label_32a710;
        case 0x32a714u: goto label_32a714;
        case 0x32a718u: goto label_32a718;
        case 0x32a71cu: goto label_32a71c;
        case 0x32a720u: goto label_32a720;
        case 0x32a724u: goto label_32a724;
        case 0x32a728u: goto label_32a728;
        case 0x32a72cu: goto label_32a72c;
        case 0x32a730u: goto label_32a730;
        case 0x32a734u: goto label_32a734;
        case 0x32a738u: goto label_32a738;
        case 0x32a73cu: goto label_32a73c;
        case 0x32a740u: goto label_32a740;
        case 0x32a744u: goto label_32a744;
        case 0x32a748u: goto label_32a748;
        case 0x32a74cu: goto label_32a74c;
        case 0x32a750u: goto label_32a750;
        case 0x32a754u: goto label_32a754;
        case 0x32a758u: goto label_32a758;
        case 0x32a75cu: goto label_32a75c;
        case 0x32a760u: goto label_32a760;
        case 0x32a764u: goto label_32a764;
        case 0x32a768u: goto label_32a768;
        case 0x32a76cu: goto label_32a76c;
        case 0x32a770u: goto label_32a770;
        case 0x32a774u: goto label_32a774;
        case 0x32a778u: goto label_32a778;
        case 0x32a77cu: goto label_32a77c;
        case 0x32a780u: goto label_32a780;
        case 0x32a784u: goto label_32a784;
        case 0x32a788u: goto label_32a788;
        case 0x32a78cu: goto label_32a78c;
        case 0x32a790u: goto label_32a790;
        case 0x32a794u: goto label_32a794;
        case 0x32a798u: goto label_32a798;
        case 0x32a79cu: goto label_32a79c;
        case 0x32a7a0u: goto label_32a7a0;
        case 0x32a7a4u: goto label_32a7a4;
        case 0x32a7a8u: goto label_32a7a8;
        case 0x32a7acu: goto label_32a7ac;
        case 0x32a7b0u: goto label_32a7b0;
        case 0x32a7b4u: goto label_32a7b4;
        case 0x32a7b8u: goto label_32a7b8;
        case 0x32a7bcu: goto label_32a7bc;
        case 0x32a7c0u: goto label_32a7c0;
        case 0x32a7c4u: goto label_32a7c4;
        case 0x32a7c8u: goto label_32a7c8;
        case 0x32a7ccu: goto label_32a7cc;
        case 0x32a7d0u: goto label_32a7d0;
        case 0x32a7d4u: goto label_32a7d4;
        case 0x32a7d8u: goto label_32a7d8;
        case 0x32a7dcu: goto label_32a7dc;
        case 0x32a7e0u: goto label_32a7e0;
        case 0x32a7e4u: goto label_32a7e4;
        case 0x32a7e8u: goto label_32a7e8;
        case 0x32a7ecu: goto label_32a7ec;
        case 0x32a7f0u: goto label_32a7f0;
        case 0x32a7f4u: goto label_32a7f4;
        case 0x32a7f8u: goto label_32a7f8;
        case 0x32a7fcu: goto label_32a7fc;
        case 0x32a800u: goto label_32a800;
        case 0x32a804u: goto label_32a804;
        case 0x32a808u: goto label_32a808;
        case 0x32a80cu: goto label_32a80c;
        case 0x32a810u: goto label_32a810;
        case 0x32a814u: goto label_32a814;
        case 0x32a818u: goto label_32a818;
        case 0x32a81cu: goto label_32a81c;
        case 0x32a820u: goto label_32a820;
        case 0x32a824u: goto label_32a824;
        case 0x32a828u: goto label_32a828;
        case 0x32a82cu: goto label_32a82c;
        case 0x32a830u: goto label_32a830;
        case 0x32a834u: goto label_32a834;
        case 0x32a838u: goto label_32a838;
        case 0x32a83cu: goto label_32a83c;
        case 0x32a840u: goto label_32a840;
        case 0x32a844u: goto label_32a844;
        case 0x32a848u: goto label_32a848;
        case 0x32a84cu: goto label_32a84c;
        case 0x32a850u: goto label_32a850;
        case 0x32a854u: goto label_32a854;
        case 0x32a858u: goto label_32a858;
        case 0x32a85cu: goto label_32a85c;
        case 0x32a860u: goto label_32a860;
        case 0x32a864u: goto label_32a864;
        case 0x32a868u: goto label_32a868;
        case 0x32a86cu: goto label_32a86c;
        case 0x32a870u: goto label_32a870;
        case 0x32a874u: goto label_32a874;
        case 0x32a878u: goto label_32a878;
        case 0x32a87cu: goto label_32a87c;
        case 0x32a880u: goto label_32a880;
        case 0x32a884u: goto label_32a884;
        case 0x32a888u: goto label_32a888;
        case 0x32a88cu: goto label_32a88c;
        case 0x32a890u: goto label_32a890;
        case 0x32a894u: goto label_32a894;
        case 0x32a898u: goto label_32a898;
        case 0x32a89cu: goto label_32a89c;
        case 0x32a8a0u: goto label_32a8a0;
        case 0x32a8a4u: goto label_32a8a4;
        case 0x32a8a8u: goto label_32a8a8;
        case 0x32a8acu: goto label_32a8ac;
        case 0x32a8b0u: goto label_32a8b0;
        case 0x32a8b4u: goto label_32a8b4;
        case 0x32a8b8u: goto label_32a8b8;
        case 0x32a8bcu: goto label_32a8bc;
        case 0x32a8c0u: goto label_32a8c0;
        case 0x32a8c4u: goto label_32a8c4;
        case 0x32a8c8u: goto label_32a8c8;
        case 0x32a8ccu: goto label_32a8cc;
        case 0x32a8d0u: goto label_32a8d0;
        case 0x32a8d4u: goto label_32a8d4;
        case 0x32a8d8u: goto label_32a8d8;
        case 0x32a8dcu: goto label_32a8dc;
        case 0x32a8e0u: goto label_32a8e0;
        case 0x32a8e4u: goto label_32a8e4;
        case 0x32a8e8u: goto label_32a8e8;
        case 0x32a8ecu: goto label_32a8ec;
        case 0x32a8f0u: goto label_32a8f0;
        case 0x32a8f4u: goto label_32a8f4;
        case 0x32a8f8u: goto label_32a8f8;
        case 0x32a8fcu: goto label_32a8fc;
        case 0x32a900u: goto label_32a900;
        case 0x32a904u: goto label_32a904;
        case 0x32a908u: goto label_32a908;
        case 0x32a90cu: goto label_32a90c;
        case 0x32a910u: goto label_32a910;
        case 0x32a914u: goto label_32a914;
        case 0x32a918u: goto label_32a918;
        case 0x32a91cu: goto label_32a91c;
        case 0x32a920u: goto label_32a920;
        case 0x32a924u: goto label_32a924;
        case 0x32a928u: goto label_32a928;
        case 0x32a92cu: goto label_32a92c;
        case 0x32a930u: goto label_32a930;
        case 0x32a934u: goto label_32a934;
        case 0x32a938u: goto label_32a938;
        case 0x32a93cu: goto label_32a93c;
        case 0x32a940u: goto label_32a940;
        case 0x32a944u: goto label_32a944;
        case 0x32a948u: goto label_32a948;
        case 0x32a94cu: goto label_32a94c;
        case 0x32a950u: goto label_32a950;
        case 0x32a954u: goto label_32a954;
        case 0x32a958u: goto label_32a958;
        case 0x32a95cu: goto label_32a95c;
        case 0x32a960u: goto label_32a960;
        case 0x32a964u: goto label_32a964;
        case 0x32a968u: goto label_32a968;
        case 0x32a96cu: goto label_32a96c;
        case 0x32a970u: goto label_32a970;
        case 0x32a974u: goto label_32a974;
        case 0x32a978u: goto label_32a978;
        case 0x32a97cu: goto label_32a97c;
        case 0x32a980u: goto label_32a980;
        case 0x32a984u: goto label_32a984;
        case 0x32a988u: goto label_32a988;
        case 0x32a98cu: goto label_32a98c;
        case 0x32a990u: goto label_32a990;
        case 0x32a994u: goto label_32a994;
        case 0x32a998u: goto label_32a998;
        case 0x32a99cu: goto label_32a99c;
        case 0x32a9a0u: goto label_32a9a0;
        case 0x32a9a4u: goto label_32a9a4;
        case 0x32a9a8u: goto label_32a9a8;
        case 0x32a9acu: goto label_32a9ac;
        case 0x32a9b0u: goto label_32a9b0;
        case 0x32a9b4u: goto label_32a9b4;
        case 0x32a9b8u: goto label_32a9b8;
        case 0x32a9bcu: goto label_32a9bc;
        case 0x32a9c0u: goto label_32a9c0;
        case 0x32a9c4u: goto label_32a9c4;
        case 0x32a9c8u: goto label_32a9c8;
        case 0x32a9ccu: goto label_32a9cc;
        case 0x32a9d0u: goto label_32a9d0;
        case 0x32a9d4u: goto label_32a9d4;
        case 0x32a9d8u: goto label_32a9d8;
        case 0x32a9dcu: goto label_32a9dc;
        case 0x32a9e0u: goto label_32a9e0;
        case 0x32a9e4u: goto label_32a9e4;
        case 0x32a9e8u: goto label_32a9e8;
        case 0x32a9ecu: goto label_32a9ec;
        case 0x32a9f0u: goto label_32a9f0;
        case 0x32a9f4u: goto label_32a9f4;
        case 0x32a9f8u: goto label_32a9f8;
        case 0x32a9fcu: goto label_32a9fc;
        case 0x32aa00u: goto label_32aa00;
        case 0x32aa04u: goto label_32aa04;
        case 0x32aa08u: goto label_32aa08;
        case 0x32aa0cu: goto label_32aa0c;
        case 0x32aa10u: goto label_32aa10;
        case 0x32aa14u: goto label_32aa14;
        case 0x32aa18u: goto label_32aa18;
        case 0x32aa1cu: goto label_32aa1c;
        case 0x32aa20u: goto label_32aa20;
        case 0x32aa24u: goto label_32aa24;
        case 0x32aa28u: goto label_32aa28;
        case 0x32aa2cu: goto label_32aa2c;
        case 0x32aa30u: goto label_32aa30;
        case 0x32aa34u: goto label_32aa34;
        case 0x32aa38u: goto label_32aa38;
        case 0x32aa3cu: goto label_32aa3c;
        case 0x32aa40u: goto label_32aa40;
        case 0x32aa44u: goto label_32aa44;
        case 0x32aa48u: goto label_32aa48;
        case 0x32aa4cu: goto label_32aa4c;
        case 0x32aa50u: goto label_32aa50;
        case 0x32aa54u: goto label_32aa54;
        case 0x32aa58u: goto label_32aa58;
        case 0x32aa5cu: goto label_32aa5c;
        case 0x32aa60u: goto label_32aa60;
        case 0x32aa64u: goto label_32aa64;
        case 0x32aa68u: goto label_32aa68;
        case 0x32aa6cu: goto label_32aa6c;
        case 0x32aa70u: goto label_32aa70;
        case 0x32aa74u: goto label_32aa74;
        case 0x32aa78u: goto label_32aa78;
        case 0x32aa7cu: goto label_32aa7c;
        case 0x32aa80u: goto label_32aa80;
        case 0x32aa84u: goto label_32aa84;
        case 0x32aa88u: goto label_32aa88;
        case 0x32aa8cu: goto label_32aa8c;
        case 0x32aa90u: goto label_32aa90;
        case 0x32aa94u: goto label_32aa94;
        case 0x32aa98u: goto label_32aa98;
        case 0x32aa9cu: goto label_32aa9c;
        case 0x32aaa0u: goto label_32aaa0;
        case 0x32aaa4u: goto label_32aaa4;
        case 0x32aaa8u: goto label_32aaa8;
        case 0x32aaacu: goto label_32aaac;
        case 0x32aab0u: goto label_32aab0;
        case 0x32aab4u: goto label_32aab4;
        case 0x32aab8u: goto label_32aab8;
        case 0x32aabcu: goto label_32aabc;
        case 0x32aac0u: goto label_32aac0;
        case 0x32aac4u: goto label_32aac4;
        case 0x32aac8u: goto label_32aac8;
        case 0x32aaccu: goto label_32aacc;
        case 0x32aad0u: goto label_32aad0;
        case 0x32aad4u: goto label_32aad4;
        case 0x32aad8u: goto label_32aad8;
        case 0x32aadcu: goto label_32aadc;
        case 0x32aae0u: goto label_32aae0;
        case 0x32aae4u: goto label_32aae4;
        case 0x32aae8u: goto label_32aae8;
        case 0x32aaecu: goto label_32aaec;
        case 0x32aaf0u: goto label_32aaf0;
        case 0x32aaf4u: goto label_32aaf4;
        case 0x32aaf8u: goto label_32aaf8;
        case 0x32aafcu: goto label_32aafc;
        case 0x32ab00u: goto label_32ab00;
        case 0x32ab04u: goto label_32ab04;
        case 0x32ab08u: goto label_32ab08;
        case 0x32ab0cu: goto label_32ab0c;
        case 0x32ab10u: goto label_32ab10;
        case 0x32ab14u: goto label_32ab14;
        case 0x32ab18u: goto label_32ab18;
        case 0x32ab1cu: goto label_32ab1c;
        case 0x32ab20u: goto label_32ab20;
        case 0x32ab24u: goto label_32ab24;
        case 0x32ab28u: goto label_32ab28;
        case 0x32ab2cu: goto label_32ab2c;
        case 0x32ab30u: goto label_32ab30;
        case 0x32ab34u: goto label_32ab34;
        case 0x32ab38u: goto label_32ab38;
        case 0x32ab3cu: goto label_32ab3c;
        case 0x32ab40u: goto label_32ab40;
        case 0x32ab44u: goto label_32ab44;
        case 0x32ab48u: goto label_32ab48;
        case 0x32ab4cu: goto label_32ab4c;
        case 0x32ab50u: goto label_32ab50;
        case 0x32ab54u: goto label_32ab54;
        case 0x32ab58u: goto label_32ab58;
        case 0x32ab5cu: goto label_32ab5c;
        case 0x32ab60u: goto label_32ab60;
        case 0x32ab64u: goto label_32ab64;
        case 0x32ab68u: goto label_32ab68;
        case 0x32ab6cu: goto label_32ab6c;
        case 0x32ab70u: goto label_32ab70;
        case 0x32ab74u: goto label_32ab74;
        case 0x32ab78u: goto label_32ab78;
        case 0x32ab7cu: goto label_32ab7c;
        case 0x32ab80u: goto label_32ab80;
        case 0x32ab84u: goto label_32ab84;
        case 0x32ab88u: goto label_32ab88;
        case 0x32ab8cu: goto label_32ab8c;
        case 0x32ab90u: goto label_32ab90;
        case 0x32ab94u: goto label_32ab94;
        case 0x32ab98u: goto label_32ab98;
        case 0x32ab9cu: goto label_32ab9c;
        case 0x32aba0u: goto label_32aba0;
        case 0x32aba4u: goto label_32aba4;
        case 0x32aba8u: goto label_32aba8;
        case 0x32abacu: goto label_32abac;
        case 0x32abb0u: goto label_32abb0;
        case 0x32abb4u: goto label_32abb4;
        case 0x32abb8u: goto label_32abb8;
        case 0x32abbcu: goto label_32abbc;
        case 0x32abc0u: goto label_32abc0;
        case 0x32abc4u: goto label_32abc4;
        case 0x32abc8u: goto label_32abc8;
        case 0x32abccu: goto label_32abcc;
        case 0x32abd0u: goto label_32abd0;
        case 0x32abd4u: goto label_32abd4;
        case 0x32abd8u: goto label_32abd8;
        case 0x32abdcu: goto label_32abdc;
        case 0x32abe0u: goto label_32abe0;
        case 0x32abe4u: goto label_32abe4;
        case 0x32abe8u: goto label_32abe8;
        case 0x32abecu: goto label_32abec;
        case 0x32abf0u: goto label_32abf0;
        case 0x32abf4u: goto label_32abf4;
        case 0x32abf8u: goto label_32abf8;
        case 0x32abfcu: goto label_32abfc;
        case 0x32ac00u: goto label_32ac00;
        case 0x32ac04u: goto label_32ac04;
        case 0x32ac08u: goto label_32ac08;
        case 0x32ac0cu: goto label_32ac0c;
        case 0x32ac10u: goto label_32ac10;
        case 0x32ac14u: goto label_32ac14;
        case 0x32ac18u: goto label_32ac18;
        case 0x32ac1cu: goto label_32ac1c;
        case 0x32ac20u: goto label_32ac20;
        case 0x32ac24u: goto label_32ac24;
        case 0x32ac28u: goto label_32ac28;
        case 0x32ac2cu: goto label_32ac2c;
        case 0x32ac30u: goto label_32ac30;
        case 0x32ac34u: goto label_32ac34;
        case 0x32ac38u: goto label_32ac38;
        case 0x32ac3cu: goto label_32ac3c;
        case 0x32ac40u: goto label_32ac40;
        case 0x32ac44u: goto label_32ac44;
        case 0x32ac48u: goto label_32ac48;
        case 0x32ac4cu: goto label_32ac4c;
        case 0x32ac50u: goto label_32ac50;
        case 0x32ac54u: goto label_32ac54;
        case 0x32ac58u: goto label_32ac58;
        case 0x32ac5cu: goto label_32ac5c;
        case 0x32ac60u: goto label_32ac60;
        case 0x32ac64u: goto label_32ac64;
        case 0x32ac68u: goto label_32ac68;
        case 0x32ac6cu: goto label_32ac6c;
        case 0x32ac70u: goto label_32ac70;
        case 0x32ac74u: goto label_32ac74;
        case 0x32ac78u: goto label_32ac78;
        case 0x32ac7cu: goto label_32ac7c;
        case 0x32ac80u: goto label_32ac80;
        case 0x32ac84u: goto label_32ac84;
        case 0x32ac88u: goto label_32ac88;
        case 0x32ac8cu: goto label_32ac8c;
        case 0x32ac90u: goto label_32ac90;
        case 0x32ac94u: goto label_32ac94;
        case 0x32ac98u: goto label_32ac98;
        case 0x32ac9cu: goto label_32ac9c;
        case 0x32aca0u: goto label_32aca0;
        case 0x32aca4u: goto label_32aca4;
        case 0x32aca8u: goto label_32aca8;
        case 0x32acacu: goto label_32acac;
        case 0x32acb0u: goto label_32acb0;
        case 0x32acb4u: goto label_32acb4;
        case 0x32acb8u: goto label_32acb8;
        case 0x32acbcu: goto label_32acbc;
        case 0x32acc0u: goto label_32acc0;
        case 0x32acc4u: goto label_32acc4;
        case 0x32acc8u: goto label_32acc8;
        case 0x32acccu: goto label_32accc;
        case 0x32acd0u: goto label_32acd0;
        case 0x32acd4u: goto label_32acd4;
        case 0x32acd8u: goto label_32acd8;
        case 0x32acdcu: goto label_32acdc;
        case 0x32ace0u: goto label_32ace0;
        case 0x32ace4u: goto label_32ace4;
        case 0x32ace8u: goto label_32ace8;
        case 0x32acecu: goto label_32acec;
        case 0x32acf0u: goto label_32acf0;
        case 0x32acf4u: goto label_32acf4;
        case 0x32acf8u: goto label_32acf8;
        case 0x32acfcu: goto label_32acfc;
        case 0x32ad00u: goto label_32ad00;
        case 0x32ad04u: goto label_32ad04;
        case 0x32ad08u: goto label_32ad08;
        case 0x32ad0cu: goto label_32ad0c;
        case 0x32ad10u: goto label_32ad10;
        case 0x32ad14u: goto label_32ad14;
        case 0x32ad18u: goto label_32ad18;
        case 0x32ad1cu: goto label_32ad1c;
        case 0x32ad20u: goto label_32ad20;
        case 0x32ad24u: goto label_32ad24;
        case 0x32ad28u: goto label_32ad28;
        case 0x32ad2cu: goto label_32ad2c;
        case 0x32ad30u: goto label_32ad30;
        case 0x32ad34u: goto label_32ad34;
        case 0x32ad38u: goto label_32ad38;
        case 0x32ad3cu: goto label_32ad3c;
        case 0x32ad40u: goto label_32ad40;
        case 0x32ad44u: goto label_32ad44;
        case 0x32ad48u: goto label_32ad48;
        case 0x32ad4cu: goto label_32ad4c;
        case 0x32ad50u: goto label_32ad50;
        case 0x32ad54u: goto label_32ad54;
        case 0x32ad58u: goto label_32ad58;
        case 0x32ad5cu: goto label_32ad5c;
        case 0x32ad60u: goto label_32ad60;
        case 0x32ad64u: goto label_32ad64;
        case 0x32ad68u: goto label_32ad68;
        case 0x32ad6cu: goto label_32ad6c;
        case 0x32ad70u: goto label_32ad70;
        case 0x32ad74u: goto label_32ad74;
        case 0x32ad78u: goto label_32ad78;
        case 0x32ad7cu: goto label_32ad7c;
        case 0x32ad80u: goto label_32ad80;
        case 0x32ad84u: goto label_32ad84;
        case 0x32ad88u: goto label_32ad88;
        case 0x32ad8cu: goto label_32ad8c;
        case 0x32ad90u: goto label_32ad90;
        case 0x32ad94u: goto label_32ad94;
        case 0x32ad98u: goto label_32ad98;
        case 0x32ad9cu: goto label_32ad9c;
        case 0x32ada0u: goto label_32ada0;
        case 0x32ada4u: goto label_32ada4;
        case 0x32ada8u: goto label_32ada8;
        case 0x32adacu: goto label_32adac;
        case 0x32adb0u: goto label_32adb0;
        case 0x32adb4u: goto label_32adb4;
        case 0x32adb8u: goto label_32adb8;
        case 0x32adbcu: goto label_32adbc;
        case 0x32adc0u: goto label_32adc0;
        case 0x32adc4u: goto label_32adc4;
        case 0x32adc8u: goto label_32adc8;
        case 0x32adccu: goto label_32adcc;
        case 0x32add0u: goto label_32add0;
        case 0x32add4u: goto label_32add4;
        case 0x32add8u: goto label_32add8;
        case 0x32addcu: goto label_32addc;
        case 0x32ade0u: goto label_32ade0;
        case 0x32ade4u: goto label_32ade4;
        case 0x32ade8u: goto label_32ade8;
        case 0x32adecu: goto label_32adec;
        case 0x32adf0u: goto label_32adf0;
        case 0x32adf4u: goto label_32adf4;
        case 0x32adf8u: goto label_32adf8;
        case 0x32adfcu: goto label_32adfc;
        case 0x32ae00u: goto label_32ae00;
        case 0x32ae04u: goto label_32ae04;
        case 0x32ae08u: goto label_32ae08;
        case 0x32ae0cu: goto label_32ae0c;
        case 0x32ae10u: goto label_32ae10;
        case 0x32ae14u: goto label_32ae14;
        case 0x32ae18u: goto label_32ae18;
        case 0x32ae1cu: goto label_32ae1c;
        case 0x32ae20u: goto label_32ae20;
        case 0x32ae24u: goto label_32ae24;
        case 0x32ae28u: goto label_32ae28;
        case 0x32ae2cu: goto label_32ae2c;
        case 0x32ae30u: goto label_32ae30;
        case 0x32ae34u: goto label_32ae34;
        case 0x32ae38u: goto label_32ae38;
        case 0x32ae3cu: goto label_32ae3c;
        case 0x32ae40u: goto label_32ae40;
        case 0x32ae44u: goto label_32ae44;
        case 0x32ae48u: goto label_32ae48;
        case 0x32ae4cu: goto label_32ae4c;
        case 0x32ae50u: goto label_32ae50;
        case 0x32ae54u: goto label_32ae54;
        case 0x32ae58u: goto label_32ae58;
        case 0x32ae5cu: goto label_32ae5c;
        case 0x32ae60u: goto label_32ae60;
        case 0x32ae64u: goto label_32ae64;
        case 0x32ae68u: goto label_32ae68;
        case 0x32ae6cu: goto label_32ae6c;
        case 0x32ae70u: goto label_32ae70;
        case 0x32ae74u: goto label_32ae74;
        case 0x32ae78u: goto label_32ae78;
        case 0x32ae7cu: goto label_32ae7c;
        case 0x32ae80u: goto label_32ae80;
        case 0x32ae84u: goto label_32ae84;
        case 0x32ae88u: goto label_32ae88;
        case 0x32ae8cu: goto label_32ae8c;
        case 0x32ae90u: goto label_32ae90;
        case 0x32ae94u: goto label_32ae94;
        case 0x32ae98u: goto label_32ae98;
        case 0x32ae9cu: goto label_32ae9c;
        case 0x32aea0u: goto label_32aea0;
        case 0x32aea4u: goto label_32aea4;
        case 0x32aea8u: goto label_32aea8;
        case 0x32aeacu: goto label_32aeac;
        case 0x32aeb0u: goto label_32aeb0;
        case 0x32aeb4u: goto label_32aeb4;
        case 0x32aeb8u: goto label_32aeb8;
        case 0x32aebcu: goto label_32aebc;
        case 0x32aec0u: goto label_32aec0;
        case 0x32aec4u: goto label_32aec4;
        case 0x32aec8u: goto label_32aec8;
        case 0x32aeccu: goto label_32aecc;
        case 0x32aed0u: goto label_32aed0;
        case 0x32aed4u: goto label_32aed4;
        case 0x32aed8u: goto label_32aed8;
        case 0x32aedcu: goto label_32aedc;
        case 0x32aee0u: goto label_32aee0;
        case 0x32aee4u: goto label_32aee4;
        case 0x32aee8u: goto label_32aee8;
        case 0x32aeecu: goto label_32aeec;
        case 0x32aef0u: goto label_32aef0;
        case 0x32aef4u: goto label_32aef4;
        case 0x32aef8u: goto label_32aef8;
        case 0x32aefcu: goto label_32aefc;
        case 0x32af00u: goto label_32af00;
        case 0x32af04u: goto label_32af04;
        case 0x32af08u: goto label_32af08;
        case 0x32af0cu: goto label_32af0c;
        case 0x32af10u: goto label_32af10;
        case 0x32af14u: goto label_32af14;
        case 0x32af18u: goto label_32af18;
        case 0x32af1cu: goto label_32af1c;
        case 0x32af20u: goto label_32af20;
        case 0x32af24u: goto label_32af24;
        case 0x32af28u: goto label_32af28;
        case 0x32af2cu: goto label_32af2c;
        case 0x32af30u: goto label_32af30;
        case 0x32af34u: goto label_32af34;
        case 0x32af38u: goto label_32af38;
        case 0x32af3cu: goto label_32af3c;
        case 0x32af40u: goto label_32af40;
        case 0x32af44u: goto label_32af44;
        case 0x32af48u: goto label_32af48;
        case 0x32af4cu: goto label_32af4c;
        case 0x32af50u: goto label_32af50;
        case 0x32af54u: goto label_32af54;
        case 0x32af58u: goto label_32af58;
        case 0x32af5cu: goto label_32af5c;
        case 0x32af60u: goto label_32af60;
        case 0x32af64u: goto label_32af64;
        case 0x32af68u: goto label_32af68;
        case 0x32af6cu: goto label_32af6c;
        case 0x32af70u: goto label_32af70;
        case 0x32af74u: goto label_32af74;
        case 0x32af78u: goto label_32af78;
        case 0x32af7cu: goto label_32af7c;
        case 0x32af80u: goto label_32af80;
        case 0x32af84u: goto label_32af84;
        case 0x32af88u: goto label_32af88;
        case 0x32af8cu: goto label_32af8c;
        case 0x32af90u: goto label_32af90;
        case 0x32af94u: goto label_32af94;
        case 0x32af98u: goto label_32af98;
        case 0x32af9cu: goto label_32af9c;
        case 0x32afa0u: goto label_32afa0;
        case 0x32afa4u: goto label_32afa4;
        case 0x32afa8u: goto label_32afa8;
        case 0x32afacu: goto label_32afac;
        case 0x32afb0u: goto label_32afb0;
        case 0x32afb4u: goto label_32afb4;
        case 0x32afb8u: goto label_32afb8;
        case 0x32afbcu: goto label_32afbc;
        case 0x32afc0u: goto label_32afc0;
        case 0x32afc4u: goto label_32afc4;
        default: break;
    }

    ctx->pc = 0x32a4c8u;

label_32a4c8:
    // 0x32a4c8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x32a4c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a4cc:
    // 0x32a4cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a4ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32a4d0:
    // 0x32a4d0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x32a4d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a4d4:
    // 0x32a4d4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x32a4d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32a4d8:
    // 0x32a4d8: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x32a4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_32a4dc:
    // 0x32a4dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a4e0:
    // 0x32a4e0: 0x24843148  addiu       $a0, $a0, 0x3148
    ctx->pc = 0x32a4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
label_32a4e4:
    // 0x32a4e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32a4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32a4e8:
    // 0x32a4e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32a4e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a4ec:
    // 0x32a4ec: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x32a4ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32a4f0:
    // 0x32a4f0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x32a4f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32a4f4:
    // 0x32a4f4: 0xc0b6668  jal         func_2D99A0
label_32a4f8:
    if (ctx->pc == 0x32A4F8u) {
        ctx->pc = 0x32A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A4F4u;
        // 0x32a4f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A4FCu;
        goto label_32a4fc;
    }
    ctx->pc = 0x32A4F4u;
    SET_GPR_U32(ctx, 31, 0x32A4FCu);
    ctx->pc = 0x32A4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A4F4u;
    // 0x32a4f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x32A4F4u, 0x32A4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A4FCu;
label_32a4fc:
    // 0x32a4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a500:
    // 0x32a500: 0x3e00008  jr          $ra
label_32a504:
    if (ctx->pc == 0x32A504u) {
        ctx->pc = 0x32A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A500u;
        // 0x32a504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A508u;
        goto label_32a508;
    }
    ctx->pc = 0x32A500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A500u;
        // 0x32a504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A508u;
label_32a508:
    // 0x32a508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32a50c:
    // 0x32a50c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a510:
    // 0x32a510: 0xc0cae30  jal         func_32B8C0
label_32a514:
    if (ctx->pc == 0x32A514u) {
        ctx->pc = 0x32A518u;
        goto label_32a518;
    }
    ctx->pc = 0x32A510u;
    SET_GPR_U32(ctx, 31, 0x32A518u);
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32A510u, 0x32A518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A518u;
label_32a518:
    // 0x32a518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a51c:
    // 0x32a51c: 0x3e00008  jr          $ra
label_32a520:
    if (ctx->pc == 0x32A520u) {
        ctx->pc = 0x32A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A51Cu;
        // 0x32a520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A524u;
        goto label_32a524;
    }
    ctx->pc = 0x32A51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A51Cu;
        // 0x32a520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A524u;
label_32a524:
    // 0x32a524: 0x0  nop
    ctx->pc = 0x32a524u;
    // NOP
label_32a528:
    // 0x32a528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32a52c:
    // 0x32a52c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a530:
    // 0x32a530: 0xc0cae50  jal         func_32B940
label_32a534:
    if (ctx->pc == 0x32A534u) {
        ctx->pc = 0x32A538u;
        goto label_32a538;
    }
    ctx->pc = 0x32A530u;
    SET_GPR_U32(ctx, 31, 0x32A538u);
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x32A530u, 0x32A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A538u;
label_32a538:
    // 0x32a538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a53c:
    // 0x32a53c: 0x3e00008  jr          $ra
label_32a540:
    if (ctx->pc == 0x32A540u) {
        ctx->pc = 0x32A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A53Cu;
        // 0x32a540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A544u;
        goto label_32a544;
    }
    ctx->pc = 0x32A53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A53Cu;
        // 0x32a540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A544u;
label_32a544:
    // 0x32a544: 0x0  nop
    ctx->pc = 0x32a544u;
    // NOP
label_32a548:
    // 0x32a548: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32a548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_32a54c:
    // 0x32a54c: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x32a54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
label_32a550:
    // 0x32a550: 0xffa60050  sd          $a2, 0x50($sp)
    ctx->pc = 0x32a550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 6));
label_32a554:
    // 0x32a554: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x32a554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
label_32a558:
    // 0x32a558: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x32a558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
label_32a55c:
    // 0x32a55c: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x32a55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
label_32a560:
    // 0x32a560: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x32a560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
label_32a564:
    // 0x32a564: 0xffab0078  sd          $t3, 0x78($sp)
    ctx->pc = 0x32a564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
label_32a568:
    // 0x32a568: 0xe7ac0038  swc1        $f12, 0x38($sp)
    ctx->pc = 0x32a568u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_32a56c:
    // 0x32a56c: 0xe7ae003c  swc1        $f14, 0x3C($sp)
    ctx->pc = 0x32a56cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_32a570:
    // 0x32a570: 0xe7b00040  swc1        $f16, 0x40($sp)
    ctx->pc = 0x32a570u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_32a574:
    // 0x32a574: 0xe7b20044  swc1        $f18, 0x44($sp)
    ctx->pc = 0x32a574u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_32a578:
    // 0x32a578: 0x3e00008  jr          $ra
label_32a57c:
    if (ctx->pc == 0x32A57Cu) {
        ctx->pc = 0x32A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A578u;
        // 0x32a57c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A580u;
        goto label_32a580;
    }
    ctx->pc = 0x32A578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A578u;
        // 0x32a57c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A580u;
label_32a580:
    // 0x32a580: 0x3e00008  jr          $ra
label_32a584:
    if (ctx->pc == 0x32A584u) {
        ctx->pc = 0x32A588u;
        goto label_32a588;
    }
    ctx->pc = 0x32A580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A588u;
label_32a588:
    // 0x32a588: 0x3e00008  jr          $ra
label_32a58c:
    if (ctx->pc == 0x32A58Cu) {
        ctx->pc = 0x32A590u;
        goto label_32a590;
    }
    ctx->pc = 0x32A588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A590u;
label_32a590:
    // 0x32a590: 0x3e00008  jr          $ra
label_32a594:
    if (ctx->pc == 0x32A594u) {
        ctx->pc = 0x32A598u;
        goto label_32a598;
    }
    ctx->pc = 0x32A590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A598u;
label_32a598:
    // 0x32a598: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x32a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_32a59c:
    // 0x32a59c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x32a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_32a5a0:
    // 0x32a5a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32a5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_32a5a4:
    // 0x32a5a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32a5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a5a8:
    // 0x32a5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_32a5ac:
    // 0x32a5ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32a5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a5b0:
    // 0x32a5b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32a5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32a5b4:
    // 0x32a5b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32a5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32a5b8:
    // 0x32a5b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32a5bc:
    if (ctx->pc == 0x32A5BCu) {
        ctx->pc = 0x32A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5B8u;
        // 0x32a5bc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A5C0u;
        goto label_32a5c0;
    }
    ctx->pc = 0x32A5B8u;
    {
        const bool branch_taken_0x32a5b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5B8u;
        // 0x32a5bc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a5b8) {
            ctx->pc = 0x32A5C8u;
            goto label_32a5c8;
        }
    }
    ctx->pc = 0x32A5C0u;
label_32a5c0:
    // 0x32a5c0: 0xc0c26ea  jal         func_309BA8
label_32a5c4:
    if (ctx->pc == 0x32A5C4u) {
        ctx->pc = 0x32A5C8u;
        goto label_32a5c8;
    }
    ctx->pc = 0x32A5C0u;
    SET_GPR_U32(ctx, 31, 0x32A5C8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x32A5C0u, 0x32A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A5C8u;
label_32a5c8:
    // 0x32a5c8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x32a5c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_32a5cc:
    // 0x32a5cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32a5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a5d0:
    // 0x32a5d0: 0x8e432f50  lw          $v1, 0x2F50($s2)
    ctx->pc = 0x32a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12112)));
label_32a5d4:
    // 0x32a5d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x32a5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32a5d8:
    // 0x32a5d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a5dc:
    // 0x32a5dc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32a5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a5e0:
    // 0x32a5e0: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32a5e4:
    // 0x32a5e4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x32a5e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_32a5e8:
    // 0x32a5e8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x32a5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_32a5ec:
    // 0x32a5ec: 0x40f809  jalr        $v0
label_32a5f0:
    if (ctx->pc == 0x32A5F0u) {
        ctx->pc = 0x32A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5ECu;
        // 0x32a5f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A5F4u;
        goto label_32a5f4;
    }
    ctx->pc = 0x32A5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A5F4u);
        ctx->pc = 0x32A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5ECu;
        // 0x32a5f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A5ECu, 0x32A5F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A5F4u;
label_32a5f4:
    // 0x32a5f4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_32a5f8:
    if (ctx->pc == 0x32A5F8u) {
        ctx->pc = 0x32A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5F4u;
        // 0x32a5f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A5FCu;
        goto label_32a5fc;
    }
    ctx->pc = 0x32A5F4u;
    {
        const bool branch_taken_0x32a5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5F4u;
        // 0x32a5f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a5f4) {
            ctx->pc = 0x32A620u;
            goto label_32a620;
        }
    }
    ctx->pc = 0x32A5FCu;
label_32a5fc:
    // 0x32a5fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32a600:
    if (ctx->pc == 0x32A600u) {
        ctx->pc = 0x32A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5FCu;
        // 0x32a600: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A604u;
        goto label_32a604;
    }
    ctx->pc = 0x32A5FCu;
    {
        const bool branch_taken_0x32a5fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5FCu;
        // 0x32a600: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a5fc) {
            ctx->pc = 0x32A60Cu;
            goto label_32a60c;
        }
    }
    ctx->pc = 0x32A604u;
label_32a604:
    // 0x32a604: 0xc0c26ea  jal         func_309BA8
label_32a608:
    if (ctx->pc == 0x32A608u) {
        ctx->pc = 0x32A60Cu;
        goto label_32a60c;
    }
    ctx->pc = 0x32A604u;
    SET_GPR_U32(ctx, 31, 0x32A60Cu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x32A604u, 0x32A60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A60Cu;
label_32a60c:
    // 0x32a60c: 0x8e442f50  lw          $a0, 0x2F50($s2)
    ctx->pc = 0x32a60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12112)));
label_32a610:
    // 0x32a610: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32a610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a614:
    // 0x32a614: 0xc0cad76  jal         func_32B5D8
label_32a618:
    if (ctx->pc == 0x32A618u) {
        ctx->pc = 0x32A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A614u;
        // 0x32a618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A61Cu;
        goto label_32a61c;
    }
    ctx->pc = 0x32A614u;
    SET_GPR_U32(ctx, 31, 0x32A61Cu);
    ctx->pc = 0x32A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A614u;
    // 0x32a618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B5D8u, 0x32A614u, 0x32A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A61Cu;
label_32a61c:
    // 0x32a61c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32a61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32a620:
    // 0x32a620: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_32a624:
    if (ctx->pc == 0x32A624u) {
        ctx->pc = 0x32A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A620u;
        // 0x32a624: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A628u;
        goto label_32a628;
    }
    ctx->pc = 0x32A620u;
    {
        const bool branch_taken_0x32a620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a620) {
            ctx->pc = 0x32A624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A620u;
            // 0x32a624: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A644u;
            goto label_32a644;
        }
    }
    ctx->pc = 0x32A628u;
label_32a628:
    // 0x32a628: 0xc0c26ee  jal         func_309BB8
label_32a62c:
    if (ctx->pc == 0x32A62Cu) {
        ctx->pc = 0x32A630u;
        goto label_32a630;
    }
    ctx->pc = 0x32A628u;
    SET_GPR_U32(ctx, 31, 0x32A630u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x32A628u, 0x32A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A630u;
label_32a630:
    // 0x32a630: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_32a634:
    if (ctx->pc == 0x32A634u) {
        ctx->pc = 0x32A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A630u;
        // 0x32a634: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A638u;
        goto label_32a638;
    }
    ctx->pc = 0x32A630u;
    {
        const bool branch_taken_0x32a630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32a630) {
            ctx->pc = 0x32A634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A630u;
            // 0x32a634: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A644u;
            goto label_32a644;
        }
    }
    ctx->pc = 0x32A638u;
label_32a638:
    // 0x32a638: 0xc0c26f2  jal         func_309BC8
label_32a63c:
    if (ctx->pc == 0x32A63Cu) {
        ctx->pc = 0x32A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A638u;
        // 0x32a63c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A640u;
        goto label_32a640;
    }
    ctx->pc = 0x32A638u;
    SET_GPR_U32(ctx, 31, 0x32A640u);
    ctx->pc = 0x32A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A638u;
    // 0x32a63c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x32A638u, 0x32A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A640u;
label_32a640:
    // 0x32a640: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x32a640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32a644:
    // 0x32a644: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x32a644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32a648:
    // 0x32a648: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32a648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a64c:
    // 0x32a64c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32a64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32a650:
    // 0x32a650: 0x3e00008  jr          $ra
label_32a654:
    if (ctx->pc == 0x32A654u) {
        ctx->pc = 0x32A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A650u;
        // 0x32a654: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A658u;
        goto label_32a658;
    }
    ctx->pc = 0x32A650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A650u;
        // 0x32a654: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A658u;
label_32a658:
    // 0x32a658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32a658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32a65c:
    // 0x32a65c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32a65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32a660:
    // 0x32a660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a664:
    // 0x32a664: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a668:
    // 0x32a668: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x32a668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_32a66c:
    // 0x32a66c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x32a66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_32a670:
    // 0x32a670: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_32a674:
    if (ctx->pc == 0x32A674u) {
        ctx->pc = 0x32A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A670u;
        // 0x32a674: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A678u;
        goto label_32a678;
    }
    ctx->pc = 0x32A670u;
    {
        const bool branch_taken_0x32a670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A670u;
        // 0x32a674: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a670) {
            ctx->pc = 0x32A6A0u;
            goto label_32a6a0;
        }
    }
    ctx->pc = 0x32A678u;
label_32a678:
    // 0x32a678: 0x8e060038  lw          $a2, 0x38($s0)
    ctx->pc = 0x32a678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_32a67c:
    // 0x32a67c: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a680:
    // 0x32a680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32a680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a684:
    // 0x32a684: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a688:
    // 0x32a688: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32a688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a68c:
    // 0x32a68c: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32a68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32a690:
    // 0x32a690: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x32a690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_32a694:
    // 0x32a694: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x32a694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_32a698:
    // 0x32a698: 0x40f809  jalr        $v0
label_32a69c:
    if (ctx->pc == 0x32A69Cu) {
        ctx->pc = 0x32A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A698u;
        // 0x32a69c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6A0u;
        goto label_32a6a0;
    }
    ctx->pc = 0x32A698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A6A0u);
        ctx->pc = 0x32A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A698u;
        // 0x32a69c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A698u, 0x32A6A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A6A0u;
label_32a6a0:
    // 0x32a6a0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_32a6a4:
    if (ctx->pc == 0x32A6A4u) {
        ctx->pc = 0x32A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6A0u;
        // 0x32a6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6A8u;
        goto label_32a6a8;
    }
    ctx->pc = 0x32A6A0u;
    {
        const bool branch_taken_0x32a6a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6A0u;
        // 0x32a6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a6a0) {
            ctx->pc = 0x32A6B0u;
            goto label_32a6b0;
        }
    }
    ctx->pc = 0x32A6A8u;
label_32a6a8:
    // 0x32a6a8: 0xc0caf76  jal         func_32BDD8
label_32a6ac:
    if (ctx->pc == 0x32A6ACu) {
        ctx->pc = 0x32A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6A8u;
        // 0x32a6ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6B0u;
        goto label_32a6b0;
    }
    ctx->pc = 0x32A6A8u;
    SET_GPR_U32(ctx, 31, 0x32A6B0u);
    ctx->pc = 0x32A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6A8u;
    // 0x32a6ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BDD8u, 0x32A6A8u, 0x32A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6B0u;
label_32a6b0:
    // 0x32a6b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32a6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32a6b4:
    // 0x32a6b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a6b8:
    // 0x32a6b8: 0x3e00008  jr          $ra
label_32a6bc:
    if (ctx->pc == 0x32A6BCu) {
        ctx->pc = 0x32A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6B8u;
        // 0x32a6bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6C0u;
        goto label_32a6c0;
    }
    ctx->pc = 0x32A6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6B8u;
        // 0x32a6bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A6C0u;
label_32a6c0:
    // 0x32a6c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32a6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32a6c4:
    // 0x32a6c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a6c8:
    // 0x32a6c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32a6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32a6cc:
    // 0x32a6cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32a6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32a6d0:
    // 0x32a6d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a6d4:
    // 0x32a6d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a6d8:
    // 0x32a6d8: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a6dc:
    // 0x32a6dc: 0xc0cba70  jal         func_32E9C0
label_32a6e0:
    if (ctx->pc == 0x32A6E0u) {
        ctx->pc = 0x32A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6DCu;
        // 0x32a6e0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6E4u;
        goto label_32a6e4;
    }
    ctx->pc = 0x32A6DCu;
    SET_GPR_U32(ctx, 31, 0x32A6E4u);
    ctx->pc = 0x32A6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6DCu;
    // 0x32a6e0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9C0u, 0x32A6DCu, 0x32A6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6E4u;
label_32a6e4:
    // 0x32a6e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32a6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32a6e8:
    // 0x32a6e8: 0xc0cafa4  jal         func_32BE90
label_32a6ec:
    if (ctx->pc == 0x32A6ECu) {
        ctx->pc = 0x32A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6E8u;
        // 0x32a6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6F0u;
        goto label_32a6f0;
    }
    ctx->pc = 0x32A6E8u;
    SET_GPR_U32(ctx, 31, 0x32A6F0u);
    ctx->pc = 0x32A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6E8u;
    // 0x32a6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE90u, 0x32A6E8u, 0x32A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6F0u;
label_32a6f0:
    // 0x32a6f0: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
label_32a6f4:
    if (ctx->pc == 0x32A6F4u) {
        ctx->pc = 0x32A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6F0u;
        // 0x32a6f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A6F8u;
        goto label_32a6f8;
    }
    ctx->pc = 0x32A6F0u;
    {
        const bool branch_taken_0x32a6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x32A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6F0u;
        // 0x32a6f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a6f0) {
            ctx->pc = 0x32A704u;
            goto label_32a704;
        }
    }
    ctx->pc = 0x32A6F8u;
label_32a6f8:
    // 0x32a6f8: 0xc0cb080  jal         func_32C200
label_32a6fc:
    if (ctx->pc == 0x32A6FCu) {
        ctx->pc = 0x32A6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A6F8u;
        // 0x32a6fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A700u;
        goto label_32a700;
    }
    ctx->pc = 0x32A6F8u;
    SET_GPR_U32(ctx, 31, 0x32A700u);
    ctx->pc = 0x32A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6F8u;
    // 0x32a6fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C200u, 0x32A6F8u, 0x32A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A700u;
label_32a700:
    // 0x32a700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32a700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a704:
    // 0x32a704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32a708:
    // 0x32a708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a70c:
    // 0x32a70c: 0x3e00008  jr          $ra
label_32a710:
    if (ctx->pc == 0x32A710u) {
        ctx->pc = 0x32A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A70Cu;
        // 0x32a710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A714u;
        goto label_32a714;
    }
    ctx->pc = 0x32A70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A70Cu;
        // 0x32a710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A714u;
label_32a714:
    // 0x32a714: 0x0  nop
    ctx->pc = 0x32a714u;
    // NOP
label_32a718:
    // 0x32a718: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x32a718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
label_32a71c:
    // 0x32a71c: 0x41c02  srl         $v1, $a0, 16
    ctx->pc = 0x32a71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
label_32a720:
    // 0x32a720: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x32a720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
label_32a724:
    // 0x32a724: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x32a724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_32a728:
    // 0x32a728: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x32a728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_32a72c:
    // 0x32a72c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a72cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32a730:
    // 0x32a730: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x32a730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_32a734:
    // 0x32a734: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x32a734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_32a738:
    // 0x32a738: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x32a738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_32a73c:
    // 0x32a73c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a740:
    // 0x32a740: 0xc1efd48  jal         func_7BF520
label_32a744:
    if (ctx->pc == 0x32A744u) {
        ctx->pc = 0x32A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A740u;
        // 0x32a744: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A748u;
        goto label_32a748;
    }
    ctx->pc = 0x32A740u;
    SET_GPR_U32(ctx, 31, 0x32A748u);
    ctx->pc = 0x32A744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A740u;
    // 0x32a744: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x32A740u, 0x32A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A748u;
label_32a748:
    // 0x32a748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a74c:
    // 0x32a74c: 0x3e00008  jr          $ra
label_32a750:
    if (ctx->pc == 0x32A750u) {
        ctx->pc = 0x32A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A74Cu;
        // 0x32a750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A754u;
        goto label_32a754;
    }
    ctx->pc = 0x32A74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A74Cu;
        // 0x32a750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A754u;
label_32a754:
    // 0x32a754: 0x0  nop
    ctx->pc = 0x32a754u;
    // NOP
label_32a758:
    // 0x32a758: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a75c:
    // 0x32a75c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x32a75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_32a760:
    // 0x32a760: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a764:
    // 0x32a764: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a768:
    // 0x32a768: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x32a768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
label_32a76c:
    // 0x32a76c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x32a76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_32a770:
    // 0x32a770: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x32a770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_32a774:
    // 0x32a774: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x32a774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_32a778:
    // 0x32a778: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x32a778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_32a77c:
    // 0x32a77c: 0xe4410010  swc1        $f1, 0x10($v0)
    ctx->pc = 0x32a77cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
label_32a780:
    // 0x32a780: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x32a780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_32a784:
    // 0x32a784: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x32a784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
label_32a788:
    // 0x32a788: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x32a788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_32a78c:
    // 0x32a78c: 0xe4410030  swc1        $f1, 0x30($v0)
    ctx->pc = 0x32a78cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
label_32a790:
    // 0x32a790: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x32a790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_32a794:
    // 0x32a794: 0x3e00008  jr          $ra
label_32a798:
    if (ctx->pc == 0x32A798u) {
        ctx->pc = 0x32A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A794u;
        // 0x32a798: 0xe4400034  swc1        $f0, 0x34($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A79Cu;
        goto label_32a79c;
    }
    ctx->pc = 0x32A794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A794u;
        // 0x32a798: 0xe4400034  swc1        $f0, 0x34($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A79Cu;
label_32a79c:
    // 0x32a79c: 0x0  nop
    ctx->pc = 0x32a79cu;
    // NOP
label_32a7a0:
    // 0x32a7a0: 0x3e00008  jr          $ra
label_32a7a4:
    if (ctx->pc == 0x32A7A4u) {
        ctx->pc = 0x32A7A8u;
        goto label_32a7a8;
    }
    ctx->pc = 0x32A7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A7A8u;
label_32a7a8:
    // 0x32a7a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32a7ac:
    // 0x32a7ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32a7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a7b0:
    // 0x32a7b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a7b4:
    // 0x32a7b4: 0xc0cafa6  jal         func_32BE98
label_32a7b8:
    if (ctx->pc == 0x32A7B8u) {
        ctx->pc = 0x32A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7B4u;
        // 0x32a7b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A7BCu;
        goto label_32a7bc;
    }
    ctx->pc = 0x32A7B4u;
    SET_GPR_U32(ctx, 31, 0x32A7BCu);
    ctx->pc = 0x32A7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A7B4u;
    // 0x32a7b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE98u, 0x32A7B4u, 0x32A7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A7BCu;
label_32a7bc:
    // 0x32a7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a7c0:
    // 0x32a7c0: 0x3e00008  jr          $ra
label_32a7c4:
    if (ctx->pc == 0x32A7C4u) {
        ctx->pc = 0x32A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7C0u;
        // 0x32a7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A7C8u;
        goto label_32a7c8;
    }
    ctx->pc = 0x32A7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7C0u;
        // 0x32a7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A7C8u;
label_32a7c8:
    // 0x32a7c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32a7cc:
    // 0x32a7cc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x32a7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a7d0:
    // 0x32a7d0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_32a7d4:
    if (ctx->pc == 0x32A7D4u) {
        ctx->pc = 0x32A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7D0u;
        // 0x32a7d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A7D8u;
        goto label_32a7d8;
    }
    ctx->pc = 0x32A7D0u;
    {
        const bool branch_taken_0x32a7d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7D0u;
        // 0x32a7d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a7d0) {
            ctx->pc = 0x32A7F0u;
            goto label_32a7f0;
        }
    }
    ctx->pc = 0x32A7D8u;
label_32a7d8:
    // 0x32a7d8: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x32a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_32a7dc:
    // 0x32a7dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32a7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_32a7e0:
    // 0x32a7e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x32a7e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_32a7e4:
    // 0x32a7e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x32a7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32a7e8:
    // 0x32a7e8: 0x60f809  jalr        $v1
label_32a7ec:
    if (ctx->pc == 0x32A7ECu) {
        ctx->pc = 0x32A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7E8u;
        // 0x32a7ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A7F0u;
        goto label_32a7f0;
    }
    ctx->pc = 0x32A7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32A7F0u);
        ctx->pc = 0x32A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7E8u;
        // 0x32a7ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A7E8u, 0x32A7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A7F0u;
label_32a7f0:
    // 0x32a7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a7f4:
    // 0x32a7f4: 0x3e00008  jr          $ra
label_32a7f8:
    if (ctx->pc == 0x32A7F8u) {
        ctx->pc = 0x32A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7F4u;
        // 0x32a7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A7FCu;
        goto label_32a7fc;
    }
    ctx->pc = 0x32A7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A7F4u;
        // 0x32a7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A7FCu;
label_32a7fc:
    // 0x32a7fc: 0x0  nop
    ctx->pc = 0x32a7fcu;
    // NOP
label_32a800:
    // 0x32a800: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x32a800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_32a804:
    // 0x32a804: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32a804u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32a808:
    // 0x32a808: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x32a808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a80c:
    // 0x32a80c: 0x8c473368  lw          $a3, 0x3368($v0)
    ctx->pc = 0x32a80cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13160)));
label_32a810:
    // 0x32a810: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x32a810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_32a814:
    // 0x32a814: 0xc0cbe82  jal         func_32FA08
label_32a818:
    if (ctx->pc == 0x32A818u) {
        ctx->pc = 0x32A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A814u;
        // 0x32a818: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A81Cu;
        goto label_32a81c;
    }
    ctx->pc = 0x32A814u;
    SET_GPR_U32(ctx, 31, 0x32A81Cu);
    ctx->pc = 0x32A818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A814u;
    // 0x32a818: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FA08u, 0x32A814u, 0x32A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A81Cu;
label_32a81c:
    // 0x32a81c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32a81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_32a820:
    // 0x32a820: 0x3e00008  jr          $ra
label_32a824:
    if (ctx->pc == 0x32A824u) {
        ctx->pc = 0x32A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A820u;
        // 0x32a824: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A828u;
        goto label_32a828;
    }
    ctx->pc = 0x32A820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A820u;
        // 0x32a824: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A828u;
label_32a828:
    // 0x32a828: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32a828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_32a82c:
    // 0x32a82c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a830:
    // 0x32a830: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32a830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_32a834:
    // 0x32a834: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x32a834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32a838:
    // 0x32a838: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32a838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_32a83c:
    // 0x32a83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a840:
    // 0x32a840: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32a840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32a844:
    // 0x32a844: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x32a844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a848:
    // 0x32a848: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x32a848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_32a84c:
    // 0x32a84c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32a84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a850:
    // 0x32a850: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a854:
    // 0x32a854: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32a854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a858:
    // 0x32a858: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x32a858u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_32a85c:
    // 0x32a85c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a860:
    // 0x32a860: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x32a860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_32a864:
    // 0x32a864: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x32a864u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a868:
    // 0x32a868: 0x8d230060  lw          $v1, 0x60($t1)
    ctx->pc = 0x32a868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 96)));
label_32a86c:
    // 0x32a86c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x32a86cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_32a870:
    // 0x32a870: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x32a870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_32a874:
    // 0x32a874: 0x40f809  jalr        $v0
label_32a878:
    if (ctx->pc == 0x32A878u) {
        ctx->pc = 0x32A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A874u;
        // 0x32a878: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A87Cu;
        goto label_32a87c;
    }
    ctx->pc = 0x32A874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A87Cu);
        ctx->pc = 0x32A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A874u;
        // 0x32a878: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A874u, 0x32A87Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A87Cu;
label_32a87c:
    // 0x32a87c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_32a880:
    if (ctx->pc == 0x32A880u) {
        ctx->pc = 0x32A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A87Cu;
        // 0x32a880: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A884u;
        goto label_32a884;
    }
    ctx->pc = 0x32A87Cu;
    {
        const bool branch_taken_0x32a87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A87Cu;
        // 0x32a880: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a87c) {
            ctx->pc = 0x32A89Cu;
            goto label_32a89c;
        }
    }
    ctx->pc = 0x32A884u;
label_32a884:
    // 0x32a884: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32a884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a888:
    // 0x32a888: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x32a888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_32a88c:
    // 0x32a88c: 0xc0cafa6  jal         func_32BE98
label_32a890:
    if (ctx->pc == 0x32A890u) {
        ctx->pc = 0x32A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A88Cu;
        // 0x32a890: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A894u;
        goto label_32a894;
    }
    ctx->pc = 0x32A88Cu;
    SET_GPR_U32(ctx, 31, 0x32A894u);
    ctx->pc = 0x32A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A88Cu;
    // 0x32a890: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE98u, 0x32A88Cu, 0x32A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A894u;
label_32a894:
    // 0x32a894: 0x10000007  b           . + 4 + (0x7 << 2)
label_32a898:
    if (ctx->pc == 0x32A898u) {
        ctx->pc = 0x32A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A894u;
        // 0x32a898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A89Cu;
        goto label_32a89c;
    }
    ctx->pc = 0x32A894u;
    {
        const bool branch_taken_0x32a894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A894u;
        // 0x32a898: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a894) {
            ctx->pc = 0x32A8B4u;
            goto label_32a8b4;
        }
    }
    ctx->pc = 0x32A89Cu;
label_32a89c:
    // 0x32a89c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32a89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a8a0:
    // 0x32a8a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32a8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a8a4:
    // 0x32a8a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32a8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a8a8:
    // 0x32a8a8: 0xc0cafa6  jal         func_32BE98
label_32a8ac:
    if (ctx->pc == 0x32A8ACu) {
        ctx->pc = 0x32A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8A8u;
        // 0x32a8ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A8B0u;
        goto label_32a8b0;
    }
    ctx->pc = 0x32A8A8u;
    SET_GPR_U32(ctx, 31, 0x32A8B0u);
    ctx->pc = 0x32A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A8A8u;
    // 0x32a8ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE98u, 0x32A8A8u, 0x32A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A8B0u;
label_32a8b0:
    // 0x32a8b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32a8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32a8b4:
    // 0x32a8b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32a8b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a8b8:
    // 0x32a8b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32a8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32a8bc:
    // 0x32a8bc: 0x3e00008  jr          $ra
label_32a8c0:
    if (ctx->pc == 0x32A8C0u) {
        ctx->pc = 0x32A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8BCu;
        // 0x32a8c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A8C4u;
        goto label_32a8c4;
    }
    ctx->pc = 0x32A8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8BCu;
        // 0x32a8c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A8C4u;
label_32a8c4:
    // 0x32a8c4: 0x0  nop
    ctx->pc = 0x32a8c4u;
    // NOP
label_32a8c8:
    // 0x32a8c8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x32a8c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a8cc:
    // 0x32a8cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a8ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32a8d0:
    // 0x32a8d0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x32a8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32a8d4:
    // 0x32a8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a8d8:
    // 0x32a8d8: 0xc0cb010  jal         func_32C040
label_32a8dc:
    if (ctx->pc == 0x32A8DCu) {
        ctx->pc = 0x32A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8D8u;
        // 0x32a8dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A8E0u;
        goto label_32a8e0;
    }
    ctx->pc = 0x32A8D8u;
    SET_GPR_U32(ctx, 31, 0x32A8E0u);
    ctx->pc = 0x32A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A8D8u;
    // 0x32a8dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C040u, 0x32A8D8u, 0x32A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A8E0u;
label_32a8e0:
    // 0x32a8e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a8e4:
    // 0x32a8e4: 0x3e00008  jr          $ra
label_32a8e8:
    if (ctx->pc == 0x32A8E8u) {
        ctx->pc = 0x32A8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8E4u;
        // 0x32a8e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A8ECu;
        goto label_32a8ec;
    }
    ctx->pc = 0x32A8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A8E4u;
        // 0x32a8e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A8ECu;
label_32a8ec:
    // 0x32a8ec: 0x0  nop
    ctx->pc = 0x32a8ecu;
    // NOP
label_32a8f0:
    // 0x32a8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32a8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32a8f4:
    // 0x32a8f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32a8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32a8f8:
    // 0x32a8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a8fc:
    // 0x32a8fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a900:
    // 0x32a900: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x32a900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_32a904:
    // 0x32a904: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_32a908:
    if (ctx->pc == 0x32A908u) {
        ctx->pc = 0x32A90Cu;
        goto label_32a90c;
    }
    ctx->pc = 0x32A904u;
    {
        const bool branch_taken_0x32a904 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a904) {
            ctx->pc = 0x32A930u;
            goto label_32a930;
        }
    }
    ctx->pc = 0x32A90Cu;
label_32a90c:
    // 0x32a90c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x32a90cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_32a910:
    // 0x32a910: 0x8c822f50  lw          $v0, 0x2F50($a0)
    ctx->pc = 0x32a910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12112)));
label_32a914:
    // 0x32a914: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32a914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a918:
    // 0x32a918: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x32a918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a91c:
    // 0x32a91c: 0x8cc20060  lw          $v0, 0x60($a2)
    ctx->pc = 0x32a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_32a920:
    // 0x32a920: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x32a920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_32a924:
    // 0x32a924: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x32a924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_32a928:
    // 0x32a928: 0x60f809  jalr        $v1
label_32a92c:
    if (ctx->pc == 0x32A92Cu) {
        ctx->pc = 0x32A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A928u;
        // 0x32a92c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A930u;
        goto label_32a930;
    }
    ctx->pc = 0x32A928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32A930u);
        ctx->pc = 0x32A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A928u;
        // 0x32a92c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A928u, 0x32A930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A930u;
label_32a930:
    // 0x32a930: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_32a934:
    if (ctx->pc == 0x32A934u) {
        ctx->pc = 0x32A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A930u;
        // 0x32a934: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A938u;
        goto label_32a938;
    }
    ctx->pc = 0x32A930u;
    {
        const bool branch_taken_0x32a930 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A930u;
        // 0x32a934: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a930) {
            ctx->pc = 0x32A94Cu;
            goto label_32a94c;
        }
    }
    ctx->pc = 0x32A938u;
label_32a938:
    // 0x32a938: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x32a938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_32a93c:
    // 0x32a93c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x32a93cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_32a940:
    // 0x32a940: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x32a940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32a944:
    // 0x32a944: 0x60f809  jalr        $v1
label_32a948:
    if (ctx->pc == 0x32A948u) {
        ctx->pc = 0x32A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A944u;
        // 0x32a948: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A94Cu;
        goto label_32a94c;
    }
    ctx->pc = 0x32A944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32A94Cu);
        ctx->pc = 0x32A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A944u;
        // 0x32a948: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A944u, 0x32A94Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A94Cu;
label_32a94c:
    // 0x32a94c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32a94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32a950:
    // 0x32a950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a954:
    // 0x32a954: 0x3e00008  jr          $ra
label_32a958:
    if (ctx->pc == 0x32A958u) {
        ctx->pc = 0x32A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A954u;
        // 0x32a958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A95Cu;
        goto label_32a95c;
    }
    ctx->pc = 0x32A954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A954u;
        // 0x32a958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A95Cu;
label_32a95c:
    // 0x32a95c: 0x0  nop
    ctx->pc = 0x32a95cu;
    // NOP
label_32a960:
    // 0x32a960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32a960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_32a964:
    // 0x32a964: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a968:
    // 0x32a968: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_32a96c:
    // 0x32a96c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x32a96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32a970:
    // 0x32a970: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32a970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_32a974:
    // 0x32a974: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32a974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a978:
    // 0x32a978: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32a978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32a97c:
    // 0x32a97c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32a97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a980:
    // 0x32a980: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a984:
    // 0x32a984: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a988:
    // 0x32a988: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x32a988u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a98c:
    // 0x32a98c: 0x8d030060  lw          $v1, 0x60($t0)
    ctx->pc = 0x32a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 96)));
label_32a990:
    // 0x32a990: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x32a990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_32a994:
    // 0x32a994: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x32a994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_32a998:
    // 0x32a998: 0x40f809  jalr        $v0
label_32a99c:
    if (ctx->pc == 0x32A99Cu) {
        ctx->pc = 0x32A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A998u;
        // 0x32a99c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A9A0u;
        goto label_32a9a0;
    }
    ctx->pc = 0x32A998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A9A0u);
        ctx->pc = 0x32A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A998u;
        // 0x32a99c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A998u, 0x32A9A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A9A0u;
label_32a9a0:
    // 0x32a9a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_32a9a4:
    if (ctx->pc == 0x32A9A4u) {
        ctx->pc = 0x32A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9A0u;
        // 0x32a9a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A9A8u;
        goto label_32a9a8;
    }
    ctx->pc = 0x32A9A0u;
    {
        const bool branch_taken_0x32a9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9A0u;
        // 0x32a9a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a9a0) {
            ctx->pc = 0x32A9BCu;
            goto label_32a9bc;
        }
    }
    ctx->pc = 0x32A9A8u;
label_32a9a8:
    // 0x32a9a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32a9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a9ac:
    // 0x32a9ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32a9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a9b0:
    // 0x32a9b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32a9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a9b4:
    // 0x32a9b4: 0xc0cafa6  jal         func_32BE98
label_32a9b8:
    if (ctx->pc == 0x32A9B8u) {
        ctx->pc = 0x32A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9B4u;
        // 0x32a9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A9BCu;
        goto label_32a9bc;
    }
    ctx->pc = 0x32A9B4u;
    SET_GPR_U32(ctx, 31, 0x32A9BCu);
    ctx->pc = 0x32A9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A9B4u;
    // 0x32a9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE98u, 0x32A9B4u, 0x32A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A9BCu;
label_32a9bc:
    // 0x32a9bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32a9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32a9c0:
    // 0x32a9c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32a9c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a9c4:
    // 0x32a9c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32a9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32a9c8:
    // 0x32a9c8: 0x3e00008  jr          $ra
label_32a9cc:
    if (ctx->pc == 0x32A9CCu) {
        ctx->pc = 0x32A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9C8u;
        // 0x32a9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A9D0u;
        goto label_32a9d0;
    }
    ctx->pc = 0x32A9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9C8u;
        // 0x32a9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A9D0u;
label_32a9d0:
    // 0x32a9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32a9d4:
    // 0x32a9d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a9d8:
    // 0x32a9d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32a9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32a9dc:
    // 0x32a9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a9e0:
    // 0x32a9e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32a9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a9e4:
    // 0x32a9e4: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a9e8:
    // 0x32a9e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32a9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a9ec:
    // 0x32a9ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a9f0:
    // 0x32a9f0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x32a9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a9f4:
    // 0x32a9f4: 0x8cc30060  lw          $v1, 0x60($a2)
    ctx->pc = 0x32a9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_32a9f8:
    // 0x32a9f8: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x32a9f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_32a9fc:
    // 0x32a9fc: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x32a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_32aa00:
    // 0x32aa00: 0x40f809  jalr        $v0
label_32aa04:
    if (ctx->pc == 0x32AA04u) {
        ctx->pc = 0x32AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA00u;
        // 0x32aa04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA08u;
        goto label_32aa08;
    }
    ctx->pc = 0x32AA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AA08u);
        ctx->pc = 0x32AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA00u;
        // 0x32aa04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA00u, 0x32AA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AA08u;
label_32aa08:
    // 0x32aa08: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_32aa0c:
    if (ctx->pc == 0x32AA0Cu) {
        ctx->pc = 0x32AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA08u;
        // 0x32aa0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA10u;
        goto label_32aa10;
    }
    ctx->pc = 0x32AA08u;
    {
        const bool branch_taken_0x32aa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aa08) {
            ctx->pc = 0x32AA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AA08u;
            // 0x32aa0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AA30u;
            goto label_32aa30;
        }
    }
    ctx->pc = 0x32AA10u;
label_32aa10:
    // 0x32aa10: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_32aa14:
    if (ctx->pc == 0x32AA14u) {
        ctx->pc = 0x32AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA10u;
        // 0x32aa14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA18u;
        goto label_32aa18;
    }
    ctx->pc = 0x32AA10u;
    {
        const bool branch_taken_0x32aa10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA10u;
        // 0x32aa14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aa10) {
            ctx->pc = 0x32AA2Cu;
            goto label_32aa2c;
        }
    }
    ctx->pc = 0x32AA18u;
label_32aa18:
    // 0x32aa18: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x32aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_32aa1c:
    // 0x32aa1c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x32aa1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_32aa20:
    // 0x32aa20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x32aa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32aa24:
    // 0x32aa24: 0x60f809  jalr        $v1
label_32aa28:
    if (ctx->pc == 0x32AA28u) {
        ctx->pc = 0x32AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA24u;
        // 0x32aa28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA2Cu;
        goto label_32aa2c;
    }
    ctx->pc = 0x32AA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32AA2Cu);
        ctx->pc = 0x32AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA24u;
        // 0x32aa28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA24u, 0x32AA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AA2Cu;
label_32aa2c:
    // 0x32aa2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32aa2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32aa30:
    // 0x32aa30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32aa30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32aa34:
    // 0x32aa34: 0x3e00008  jr          $ra
label_32aa38:
    if (ctx->pc == 0x32AA38u) {
        ctx->pc = 0x32AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA34u;
        // 0x32aa38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA3Cu;
        goto label_32aa3c;
    }
    ctx->pc = 0x32AA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA34u;
        // 0x32aa38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AA3Cu;
label_32aa3c:
    // 0x32aa3c: 0x0  nop
    ctx->pc = 0x32aa3cu;
    // NOP
label_32aa40:
    // 0x32aa40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32aa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32aa44:
    // 0x32aa44: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32aa44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32aa48:
    // 0x32aa48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32aa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32aa4c:
    // 0x32aa4c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x32aa4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32aa50:
    // 0x32aa50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32aa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32aa54:
    // 0x32aa54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32aa54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32aa58:
    // 0x32aa58: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32aa5c:
    // 0x32aa5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32aa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32aa60:
    // 0x32aa60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32aa64:
    // 0x32aa64: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32aa64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32aa68:
    // 0x32aa68: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32aa68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32aa6c:
    // 0x32aa6c: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x32aa6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_32aa70:
    // 0x32aa70: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x32aa70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_32aa74:
    // 0x32aa74: 0x40f809  jalr        $v0
label_32aa78:
    if (ctx->pc == 0x32AA78u) {
        ctx->pc = 0x32AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA74u;
        // 0x32aa78: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA7Cu;
        goto label_32aa7c;
    }
    ctx->pc = 0x32AA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AA7Cu);
        ctx->pc = 0x32AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA74u;
        // 0x32aa78: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA74u, 0x32AA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AA7Cu;
label_32aa7c:
    // 0x32aa7c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_32aa80:
    if (ctx->pc == 0x32AA80u) {
        ctx->pc = 0x32AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA7Cu;
        // 0x32aa80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA84u;
        goto label_32aa84;
    }
    ctx->pc = 0x32AA7Cu;
    {
        const bool branch_taken_0x32aa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aa7c) {
            ctx->pc = 0x32AA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AA7Cu;
            // 0x32aa80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AA90u;
            goto label_32aa90;
        }
    }
    ctx->pc = 0x32AA84u;
label_32aa84:
    // 0x32aa84: 0xc0cbf5c  jal         func_32FD70
label_32aa88:
    if (ctx->pc == 0x32AA88u) {
        ctx->pc = 0x32AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA84u;
        // 0x32aa88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA8Cu;
        goto label_32aa8c;
    }
    ctx->pc = 0x32AA84u;
    SET_GPR_U32(ctx, 31, 0x32AA8Cu);
    ctx->pc = 0x32AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AA84u;
    // 0x32aa88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FD70u, 0x32AA84u, 0x32AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AA8Cu;
label_32aa8c:
    // 0x32aa8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32aa8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32aa90:
    // 0x32aa90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32aa90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32aa94:
    // 0x32aa94: 0x3e00008  jr          $ra
label_32aa98:
    if (ctx->pc == 0x32AA98u) {
        ctx->pc = 0x32AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA94u;
        // 0x32aa98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA9Cu;
        goto label_32aa9c;
    }
    ctx->pc = 0x32AA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA94u;
        // 0x32aa98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AA9Cu;
label_32aa9c:
    // 0x32aa9c: 0x0  nop
    ctx->pc = 0x32aa9cu;
    // NOP
label_32aaa0:
    // 0x32aaa0: 0x3e00008  jr          $ra
label_32aaa4:
    if (ctx->pc == 0x32AAA4u) {
        ctx->pc = 0x32AAA8u;
        goto label_32aaa8;
    }
    ctx->pc = 0x32AAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AAA8u;
label_32aaa8:
    // 0x32aaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32aaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32aaac:
    // 0x32aaac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32aaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32aab0:
    // 0x32aab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32aab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32aab4:
    // 0x32aab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32aab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32aab8:
    // 0x32aab8: 0xc0cae30  jal         func_32B8C0
label_32aabc:
    if (ctx->pc == 0x32AABCu) {
        ctx->pc = 0x32AABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AAB8u;
        // 0x32aabc: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AAC0u;
        goto label_32aac0;
    }
    ctx->pc = 0x32AAB8u;
    SET_GPR_U32(ctx, 31, 0x32AAC0u);
    ctx->pc = 0x32AABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AAB8u;
    // 0x32aabc: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32AAB8u, 0x32AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AAC0u;
label_32aac0:
    // 0x32aac0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32aac4:
    // 0x32aac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32aac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32aac8:
    // 0x32aac8: 0x8c622f50  lw          $v0, 0x2F50($v1)
    ctx->pc = 0x32aac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12112)));
label_32aacc:
    // 0x32aacc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x32aaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32aad0:
    // 0x32aad0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x32aad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32aad4:
    // 0x32aad4: 0xc0cbf80  jal         func_32FE00
label_32aad8:
    if (ctx->pc == 0x32AAD8u) {
        ctx->pc = 0x32AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AAD4u;
        // 0x32aad8: 0x24a50184  addiu       $a1, $a1, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 388));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AADCu;
        goto label_32aadc;
    }
    ctx->pc = 0x32AAD4u;
    SET_GPR_U32(ctx, 31, 0x32AADCu);
    ctx->pc = 0x32AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AAD4u;
    // 0x32aad8: 0x24a50184  addiu       $a1, $a1, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FE00u, 0x32AAD4u, 0x32AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AADCu;
label_32aadc:
    // 0x32aadc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32aadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32aae0:
    // 0x32aae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32aae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32aae4:
    // 0x32aae4: 0x3e00008  jr          $ra
label_32aae8:
    if (ctx->pc == 0x32AAE8u) {
        ctx->pc = 0x32AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AAE4u;
        // 0x32aae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AAECu;
        goto label_32aaec;
    }
    ctx->pc = 0x32AAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AAE4u;
        // 0x32aae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AAECu;
label_32aaec:
    // 0x32aaec: 0x0  nop
    ctx->pc = 0x32aaecu;
    // NOP
label_32aaf0:
    // 0x32aaf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32aaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32aaf4:
    // 0x32aaf4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32aaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_32aaf8:
    // 0x32aaf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32aaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32aafc:
    // 0x32aafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32aafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32ab00:
    // 0x32ab00: 0xc0cc090  jal         func_330240
label_32ab04:
    if (ctx->pc == 0x32AB04u) {
        ctx->pc = 0x32AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB00u;
        // 0x32ab04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AB08u;
        goto label_32ab08;
    }
    ctx->pc = 0x32AB00u;
    SET_GPR_U32(ctx, 31, 0x32AB08u);
    ctx->pc = 0x32AB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB00u;
    // 0x32ab04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330240u, 0x32AB00u, 0x32AB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB08u;
label_32ab08:
    // 0x32ab08: 0xc0cae50  jal         func_32B940
label_32ab0c:
    if (ctx->pc == 0x32AB0Cu) {
        ctx->pc = 0x32AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB08u;
        // 0x32ab0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AB10u;
        goto label_32ab10;
    }
    ctx->pc = 0x32AB08u;
    SET_GPR_U32(ctx, 31, 0x32AB10u);
    ctx->pc = 0x32AB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB08u;
    // 0x32ab0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x32AB08u, 0x32AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB10u;
label_32ab10:
    // 0x32ab10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32ab10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32ab14:
    // 0x32ab14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ab14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32ab18:
    // 0x32ab18: 0x3e00008  jr          $ra
label_32ab1c:
    if (ctx->pc == 0x32AB1Cu) {
        ctx->pc = 0x32AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB18u;
        // 0x32ab1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AB20u;
        goto label_32ab20;
    }
    ctx->pc = 0x32AB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB18u;
        // 0x32ab1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AB20u;
label_32ab20:
    // 0x32ab20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32ab24:
    // 0x32ab24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x32ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_32ab28:
    // 0x32ab28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ab28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32ab2c:
    // 0x32ab2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ab2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32ab30:
    // 0x32ab30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32ab30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ab34:
    // 0x32ab34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ab34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32ab38:
    // 0x32ab38: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
label_32ab3c:
    if (ctx->pc == 0x32AB3Cu) {
        ctx->pc = 0x32AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB38u;
        // 0x32ab3c: 0xac40337c  sw          $zero, 0x337C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 13180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AB40u;
        goto label_32ab40;
    }
    ctx->pc = 0x32AB38u;
    {
        const bool branch_taken_0x32ab38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB38u;
        // 0x32ab3c: 0xac40337c  sw          $zero, 0x337C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 13180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ab38) {
            ctx->pc = 0x32AB70u;
            goto label_32ab70;
        }
    }
    ctx->pc = 0x32AB40u;
label_32ab40:
    // 0x32ab40: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x32ab40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_32ab44:
    // 0x32ab44: 0xc1f1134  jal         func_7C44D0
label_32ab48:
    if (ctx->pc == 0x32AB48u) {
        ctx->pc = 0x32AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB44u;
        // 0x32ab48: 0x8e043368  lw          $a0, 0x3368($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AB4Cu;
        goto label_32ab4c;
    }
    ctx->pc = 0x32AB44u;
    SET_GPR_U32(ctx, 31, 0x32AB4Cu);
    ctx->pc = 0x32AB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB44u;
    // 0x32ab48: 0x8e043368  lw          $a0, 0x3368($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x32AB44u, 0x32AB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB4Cu;
label_32ab4c:
    // 0x32ab4c: 0xc1f111c  jal         func_7C4470
label_32ab50:
    if (ctx->pc == 0x32AB50u) {
        ctx->pc = 0x32AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB4Cu;
        // 0x32ab50: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AB54u;
        goto label_32ab54;
    }
    ctx->pc = 0x32AB4Cu;
    SET_GPR_U32(ctx, 31, 0x32AB54u);
    ctx->pc = 0x32AB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB4Cu;
    // 0x32ab50: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x32AB4Cu, 0x32AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB54u;
label_32ab54:
    // 0x32ab54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32ab58:
    // 0x32ab58: 0x8e063368  lw          $a2, 0x3368($s0)
    ctx->pc = 0x32ab58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13160)));
label_32ab5c:
    // 0x32ab5c: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32ab60:
    // 0x32ab60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32ab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ab64:
    // 0x32ab64: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x32ab64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32ab68:
    // 0x32ab68: 0xc0cc0b6  jal         func_3302D8
label_32ab6c:
    if (ctx->pc == 0x32AB6Cu) {
        ctx->pc = 0x32AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB68u;
        // 0x32ab6c: 0x24a50184  addiu       $a1, $a1, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 388));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AB70u;
        goto label_32ab70;
    }
    ctx->pc = 0x32AB68u;
    SET_GPR_U32(ctx, 31, 0x32AB70u);
    ctx->pc = 0x32AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB68u;
    // 0x32ab6c: 0x24a50184  addiu       $a1, $a1, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3302D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3302D8u, 0x32AB68u, 0x32AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB70u;
label_32ab70:
    // 0x32ab70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32ab70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32ab74:
    // 0x32ab74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ab74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32ab78:
    // 0x32ab78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ab78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32ab7c:
    // 0x32ab7c: 0x3e00008  jr          $ra
label_32ab80:
    if (ctx->pc == 0x32AB80u) {
        ctx->pc = 0x32AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB7Cu;
        // 0x32ab80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AB84u;
        goto label_32ab84;
    }
    ctx->pc = 0x32AB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB7Cu;
        // 0x32ab80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AB84u;
label_32ab84:
    // 0x32ab84: 0x0  nop
    ctx->pc = 0x32ab84u;
    // NOP
label_32ab88:
    // 0x32ab88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32ab88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_32ab8c:
    // 0x32ab8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x32ab8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_32ab90:
    // 0x32ab90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x32ab90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_32ab94:
    // 0x32ab94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32ab94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ab98:
    // 0x32ab98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32ab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_32ab9c:
    // 0x32ab9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x32ab9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32aba0:
    // 0x32aba0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x32aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_32aba4:
    // 0x32aba4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x32aba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32aba8:
    // 0x32aba8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x32aba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_32abac:
    // 0x32abac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x32abacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_32abb0:
    // 0x32abb0: 0xc0cc530  jal         func_3314C0
label_32abb4:
    if (ctx->pc == 0x32ABB4u) {
        ctx->pc = 0x32ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABB0u;
        // 0x32abb4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ABB8u;
        goto label_32abb8;
    }
    ctx->pc = 0x32ABB0u;
    SET_GPR_U32(ctx, 31, 0x32ABB8u);
    ctx->pc = 0x32ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABB0u;
    // 0x32abb4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3314C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3314C0u, 0x32ABB0u, 0x32ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABB8u;
label_32abb8:
    // 0x32abb8: 0xc0cbf1a  jal         func_32FC68
label_32abbc:
    if (ctx->pc == 0x32ABBCu) {
        ctx->pc = 0x32ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABB8u;
        // 0x32abbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ABC0u;
        goto label_32abc0;
    }
    ctx->pc = 0x32ABB8u;
    SET_GPR_U32(ctx, 31, 0x32ABC0u);
    ctx->pc = 0x32ABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABB8u;
    // 0x32abbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FC68u, 0x32ABB8u, 0x32ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABC0u;
label_32abc0:
    // 0x32abc0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x32abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_32abc4:
    // 0x32abc4: 0x8c503368  lw          $s0, 0x3368($v0)
    ctx->pc = 0x32abc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13160)));
label_32abc8:
    // 0x32abc8: 0xc1f1134  jal         func_7C44D0
label_32abcc:
    if (ctx->pc == 0x32ABCCu) {
        ctx->pc = 0x32ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABC8u;
        // 0x32abcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ABD0u;
        goto label_32abd0;
    }
    ctx->pc = 0x32ABC8u;
    SET_GPR_U32(ctx, 31, 0x32ABD0u);
    ctx->pc = 0x32ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABC8u;
    // 0x32abcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x32ABC8u, 0x32ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABD0u;
label_32abd0:
    // 0x32abd0: 0xc1f111c  jal         func_7C4470
label_32abd4:
    if (ctx->pc == 0x32ABD4u) {
        ctx->pc = 0x32ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABD0u;
        // 0x32abd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ABD8u;
        goto label_32abd8;
    }
    ctx->pc = 0x32ABD0u;
    SET_GPR_U32(ctx, 31, 0x32ABD8u);
    ctx->pc = 0x32ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABD0u;
    // 0x32abd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x32ABD0u, 0x32ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABD8u;
label_32abd8:
    // 0x32abd8: 0x6a020047  ldl         $v0, 0x47($s0)
    ctx->pc = 0x32abd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_32abdc:
    // 0x32abdc: 0x6e020040  ldr         $v0, 0x40($s0)
    ctx->pc = 0x32abdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_32abe0:
    // 0x32abe0: 0x6a03004f  ldl         $v1, 0x4F($s0)
    ctx->pc = 0x32abe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_32abe4:
    // 0x32abe4: 0x6e030048  ldr         $v1, 0x48($s0)
    ctx->pc = 0x32abe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_32abe8:
    // 0x32abe8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x32abe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32abec:
    // 0x32abec: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x32abecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32abf0:
    // 0x32abf0: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x32abf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32abf4:
    // 0x32abf4: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x32abf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32abf8:
    // 0x32abf8: 0x6a060057  ldl         $a2, 0x57($s0)
    ctx->pc = 0x32abf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_32abfc:
    // 0x32abfc: 0x6e060050  ldr         $a2, 0x50($s0)
    ctx->pc = 0x32abfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_32ac00:
    // 0x32ac00: 0x6a02005f  ldl         $v0, 0x5F($s0)
    ctx->pc = 0x32ac00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_32ac04:
    // 0x32ac04: 0x6e020058  ldr         $v0, 0x58($s0)
    ctx->pc = 0x32ac04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_32ac08:
    // 0x32ac08: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x32ac08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32ac0c:
    // 0x32ac0c: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x32ac0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32ac10:
    // 0x32ac10: 0xb3a2001f  sdl         $v0, 0x1F($sp)
    ctx->pc = 0x32ac10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32ac14:
    // 0x32ac14: 0xb7a20018  sdr         $v0, 0x18($sp)
    ctx->pc = 0x32ac14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32ac18:
    // 0x32ac18: 0xc0cb2c6  jal         func_32CB18
label_32ac1c:
    if (ctx->pc == 0x32AC1Cu) {
        ctx->pc = 0x32AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC18u;
        // 0x32ac1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC20u;
        goto label_32ac20;
    }
    ctx->pc = 0x32AC18u;
    SET_GPR_U32(ctx, 31, 0x32AC20u);
    ctx->pc = 0x32AC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC18u;
    // 0x32ac1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB18u, 0x32AC18u, 0x32AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC20u;
label_32ac20:
    // 0x32ac20: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_32ac24:
    if (ctx->pc == 0x32AC24u) {
        ctx->pc = 0x32AC28u;
        goto label_32ac28;
    }
    ctx->pc = 0x32AC20u;
    {
        const bool branch_taken_0x32ac20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ac20) {
            ctx->pc = 0x32AC54u;
            goto label_32ac54;
        }
    }
    ctx->pc = 0x32AC28u;
label_32ac28:
    // 0x32ac28: 0xc0cb2d0  jal         func_32CB40
label_32ac2c:
    if (ctx->pc == 0x32AC2Cu) {
        ctx->pc = 0x32AC30u;
        goto label_32ac30;
    }
    ctx->pc = 0x32AC28u;
    SET_GPR_U32(ctx, 31, 0x32AC30u);
    ctx->pc = 0x32CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB40u, 0x32AC28u, 0x32AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC30u;
label_32ac30:
    // 0x32ac30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ac30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ac34:
    // 0x32ac34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32ac34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32ac38:
    // 0x32ac38: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x32ac38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ac3c:
    // 0x32ac3c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x32ac3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32ac40:
    // 0x32ac40: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x32ac40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_32ac44:
    // 0x32ac44: 0xc0cb302  jal         func_32CC08
label_32ac48:
    if (ctx->pc == 0x32AC48u) {
        ctx->pc = 0x32AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC44u;
        // 0x32ac48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC4Cu;
        goto label_32ac4c;
    }
    ctx->pc = 0x32AC44u;
    SET_GPR_U32(ctx, 31, 0x32AC4Cu);
    ctx->pc = 0x32AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC44u;
    // 0x32ac48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CC08u, 0x32AC44u, 0x32AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC4Cu;
label_32ac4c:
    // 0x32ac4c: 0x10000021  b           . + 4 + (0x21 << 2)
label_32ac50:
    if (ctx->pc == 0x32AC50u) {
        ctx->pc = 0x32AC54u;
        goto label_32ac54;
    }
    ctx->pc = 0x32AC4Cu;
    {
        const bool branch_taken_0x32ac4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ac4c) {
            ctx->pc = 0x32ACD4u;
            goto label_32acd4;
        }
    }
    ctx->pc = 0x32AC54u;
label_32ac54:
    // 0x32ac54: 0xc0cc288  jal         func_330A20
label_32ac58:
    if (ctx->pc == 0x32AC58u) {
        ctx->pc = 0x32AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC54u;
        // 0x32ac58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC5Cu;
        goto label_32ac5c;
    }
    ctx->pc = 0x32AC54u;
    SET_GPR_U32(ctx, 31, 0x32AC5Cu);
    ctx->pc = 0x32AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC54u;
    // 0x32ac58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A20u, 0x32AC54u, 0x32AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC5Cu;
label_32ac5c:
    // 0x32ac5c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_32ac60:
    if (ctx->pc == 0x32AC60u) {
        ctx->pc = 0x32AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC5Cu;
        // 0x32ac60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC64u;
        goto label_32ac64;
    }
    ctx->pc = 0x32AC5Cu;
    {
        const bool branch_taken_0x32ac5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC5Cu;
        // 0x32ac60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ac5c) {
            ctx->pc = 0x32AC90u;
            goto label_32ac90;
        }
    }
    ctx->pc = 0x32AC64u;
label_32ac64:
    // 0x32ac64: 0xc0cc292  jal         func_330A48
label_32ac68:
    if (ctx->pc == 0x32AC68u) {
        ctx->pc = 0x32AC6Cu;
        goto label_32ac6c;
    }
    ctx->pc = 0x32AC64u;
    SET_GPR_U32(ctx, 31, 0x32AC6Cu);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32AC64u, 0x32AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC6Cu;
label_32ac6c:
    // 0x32ac6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ac6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ac70:
    // 0x32ac70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32ac70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32ac74:
    // 0x32ac74: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x32ac74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ac78:
    // 0x32ac78: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x32ac78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32ac7c:
    // 0x32ac7c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x32ac7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_32ac80:
    // 0x32ac80: 0xc0cc2b2  jal         func_330AC8
label_32ac84:
    if (ctx->pc == 0x32AC84u) {
        ctx->pc = 0x32AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC80u;
        // 0x32ac84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC88u;
        goto label_32ac88;
    }
    ctx->pc = 0x32AC80u;
    SET_GPR_U32(ctx, 31, 0x32AC88u);
    ctx->pc = 0x32AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC80u;
    // 0x32ac84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330AC8u, 0x32AC80u, 0x32AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC88u;
label_32ac88:
    // 0x32ac88: 0x10000012  b           . + 4 + (0x12 << 2)
label_32ac8c:
    if (ctx->pc == 0x32AC8Cu) {
        ctx->pc = 0x32AC90u;
        goto label_32ac90;
    }
    ctx->pc = 0x32AC88u;
    {
        const bool branch_taken_0x32ac88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ac88) {
            ctx->pc = 0x32ACD4u;
            goto label_32acd4;
        }
    }
    ctx->pc = 0x32AC90u;
label_32ac90:
    // 0x32ac90: 0x26430010  addiu       $v1, $s2, 0x10
    ctx->pc = 0x32ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_32ac94:
    // 0x32ac94: 0x8c442f50  lw          $a0, 0x2F50($v0)
    ctx->pc = 0x32ac94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32ac98:
    // 0x32ac98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32ac98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ac9c:
    // 0x32ac9c: 0xc46f000c  lwc1        $f15, 0xC($v1)
    ctx->pc = 0x32ac9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_32aca0:
    // 0x32aca0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x32aca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32aca4:
    // 0x32aca4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32aca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_32aca8:
    // 0x32aca8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x32aca8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_32acac:
    // 0x32acac: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x32acacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_32acb0:
    // 0x32acb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32acb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32acb4:
    // 0x32acb4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x32acb4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32acb8:
    // 0x32acb8: 0xc46e0008  lwc1        $f14, 0x8($v1)
    ctx->pc = 0x32acb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_32acbc:
    // 0x32acbc: 0x8d220060  lw          $v0, 0x60($t1)
    ctx->pc = 0x32acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 96)));
label_32acc0:
    // 0x32acc0: 0xc64c0010  lwc1        $f12, 0x10($s2)
    ctx->pc = 0x32acc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_32acc4:
    // 0x32acc4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x32acc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_32acc8:
    // 0x32acc8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x32acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_32accc:
    // 0x32accc: 0x60f809  jalr        $v1
label_32acd0:
    if (ctx->pc == 0x32ACD0u) {
        ctx->pc = 0x32ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ACCCu;
        // 0x32acd0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ACD4u;
        goto label_32acd4;
    }
    ctx->pc = 0x32ACCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32ACD4u);
        ctx->pc = 0x32ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ACCCu;
        // 0x32acd0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ACCCu, 0x32ACD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32ACD4u;
label_32acd4:
    // 0x32acd4: 0xc0cc548  jal         func_331520
label_32acd8:
    if (ctx->pc == 0x32ACD8u) {
        ctx->pc = 0x32ACDCu;
        goto label_32acdc;
    }
    ctx->pc = 0x32ACD4u;
    SET_GPR_U32(ctx, 31, 0x32ACDCu);
    ctx->pc = 0x331520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331520u, 0x32ACD4u, 0x32ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ACDCu;
label_32acdc:
    // 0x32acdc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x32acdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_32ace0:
    // 0x32ace0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x32ace0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_32ace4:
    // 0x32ace4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x32ace4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32ace8:
    // 0x32ace8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32ace8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32acec:
    // 0x32acec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x32acecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32acf0:
    // 0x32acf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32acf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_32acf4:
    // 0x32acf4: 0x3e00008  jr          $ra
label_32acf8:
    if (ctx->pc == 0x32ACF8u) {
        ctx->pc = 0x32ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ACF4u;
        // 0x32acf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ACFCu;
        goto label_32acfc;
    }
    ctx->pc = 0x32ACF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ACF4u;
        // 0x32acf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ACF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32ACFCu;
label_32acfc:
    // 0x32acfc: 0x0  nop
    ctx->pc = 0x32acfcu;
    // NOP
label_32ad00:
    // 0x32ad00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32ad04:
    // 0x32ad04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32ad08:
    // 0x32ad08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32ad0c:
    // 0x32ad0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32ad0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ad10:
    // 0x32ad10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ad10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32ad14:
    // 0x32ad14: 0xc0cb2c6  jal         func_32CB18
label_32ad18:
    if (ctx->pc == 0x32AD18u) {
        ctx->pc = 0x32AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD14u;
        // 0x32ad18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD1Cu;
        goto label_32ad1c;
    }
    ctx->pc = 0x32AD14u;
    SET_GPR_U32(ctx, 31, 0x32AD1Cu);
    ctx->pc = 0x32AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD14u;
    // 0x32ad18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB18u, 0x32AD14u, 0x32AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD1Cu;
label_32ad1c:
    // 0x32ad1c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_32ad20:
    if (ctx->pc == 0x32AD20u) {
        ctx->pc = 0x32AD24u;
        goto label_32ad24;
    }
    ctx->pc = 0x32AD1Cu;
    {
        const bool branch_taken_0x32ad1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ad1c) {
            ctx->pc = 0x32AD40u;
            goto label_32ad40;
        }
    }
    ctx->pc = 0x32AD24u;
label_32ad24:
    // 0x32ad24: 0xc0cb2d0  jal         func_32CB40
label_32ad28:
    if (ctx->pc == 0x32AD28u) {
        ctx->pc = 0x32AD2Cu;
        goto label_32ad2c;
    }
    ctx->pc = 0x32AD24u;
    SET_GPR_U32(ctx, 31, 0x32AD2Cu);
    ctx->pc = 0x32CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB40u, 0x32AD24u, 0x32AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD2Cu;
label_32ad2c:
    // 0x32ad2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ad2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ad30:
    // 0x32ad30: 0xc0cb2d4  jal         func_32CB50
label_32ad34:
    if (ctx->pc == 0x32AD34u) {
        ctx->pc = 0x32AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD30u;
        // 0x32ad34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD38u;
        goto label_32ad38;
    }
    ctx->pc = 0x32AD30u;
    SET_GPR_U32(ctx, 31, 0x32AD38u);
    ctx->pc = 0x32AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD30u;
    // 0x32ad34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB50u, 0x32AD30u, 0x32AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD38u;
label_32ad38:
    // 0x32ad38: 0x10000017  b           . + 4 + (0x17 << 2)
label_32ad3c:
    if (ctx->pc == 0x32AD3Cu) {
        ctx->pc = 0x32AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD38u;
        // 0x32ad3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD40u;
        goto label_32ad40;
    }
    ctx->pc = 0x32AD38u;
    {
        const bool branch_taken_0x32ad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD38u;
        // 0x32ad3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ad38) {
            ctx->pc = 0x32AD98u;
            goto label_32ad98;
        }
    }
    ctx->pc = 0x32AD40u;
label_32ad40:
    // 0x32ad40: 0xc0cc288  jal         func_330A20
label_32ad44:
    if (ctx->pc == 0x32AD44u) {
        ctx->pc = 0x32AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD40u;
        // 0x32ad44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD48u;
        goto label_32ad48;
    }
    ctx->pc = 0x32AD40u;
    SET_GPR_U32(ctx, 31, 0x32AD48u);
    ctx->pc = 0x32AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD40u;
    // 0x32ad44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A20u, 0x32AD40u, 0x32AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD48u;
label_32ad48:
    // 0x32ad48: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_32ad4c:
    if (ctx->pc == 0x32AD4Cu) {
        ctx->pc = 0x32AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD48u;
        // 0x32ad4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD50u;
        goto label_32ad50;
    }
    ctx->pc = 0x32AD48u;
    {
        const bool branch_taken_0x32ad48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD48u;
        // 0x32ad4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ad48) {
            ctx->pc = 0x32AD6Cu;
            goto label_32ad6c;
        }
    }
    ctx->pc = 0x32AD50u;
label_32ad50:
    // 0x32ad50: 0xc0cc292  jal         func_330A48
label_32ad54:
    if (ctx->pc == 0x32AD54u) {
        ctx->pc = 0x32AD58u;
        goto label_32ad58;
    }
    ctx->pc = 0x32AD50u;
    SET_GPR_U32(ctx, 31, 0x32AD58u);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32AD50u, 0x32AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD58u;
label_32ad58:
    // 0x32ad58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ad58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ad5c:
    // 0x32ad5c: 0xc0cc296  jal         func_330A58
label_32ad60:
    if (ctx->pc == 0x32AD60u) {
        ctx->pc = 0x32AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD5Cu;
        // 0x32ad60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD64u;
        goto label_32ad64;
    }
    ctx->pc = 0x32AD5Cu;
    SET_GPR_U32(ctx, 31, 0x32AD64u);
    ctx->pc = 0x32AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD5Cu;
    // 0x32ad60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A58u, 0x32AD5Cu, 0x32AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD64u;
label_32ad64:
    // 0x32ad64: 0x1000000c  b           . + 4 + (0xC << 2)
label_32ad68:
    if (ctx->pc == 0x32AD68u) {
        ctx->pc = 0x32AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD64u;
        // 0x32ad68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD6Cu;
        goto label_32ad6c;
    }
    ctx->pc = 0x32AD64u;
    {
        const bool branch_taken_0x32ad64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD64u;
        // 0x32ad68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ad64) {
            ctx->pc = 0x32AD98u;
            goto label_32ad98;
        }
    }
    ctx->pc = 0x32AD6Cu;
label_32ad6c:
    // 0x32ad6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ad6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32ad70:
    // 0x32ad70: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32ad70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32ad74:
    // 0x32ad74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32ad74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ad78:
    // 0x32ad78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32ad78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32ad7c:
    // 0x32ad7c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32ad7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32ad80:
    // 0x32ad80: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32ad84:
    // 0x32ad84: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x32ad84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_32ad88:
    // 0x32ad88: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x32ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_32ad8c:
    // 0x32ad8c: 0x40f809  jalr        $v0
label_32ad90:
    if (ctx->pc == 0x32AD90u) {
        ctx->pc = 0x32AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD8Cu;
        // 0x32ad90: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD94u;
        goto label_32ad94;
    }
    ctx->pc = 0x32AD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AD94u);
        ctx->pc = 0x32AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD8Cu;
        // 0x32ad90: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AD8Cu, 0x32AD94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AD94u;
label_32ad94:
    // 0x32ad94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32ad94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32ad98:
    // 0x32ad98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ad98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32ad9c:
    // 0x32ad9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ad9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32ada0:
    // 0x32ada0: 0x3e00008  jr          $ra
label_32ada4:
    if (ctx->pc == 0x32ADA4u) {
        ctx->pc = 0x32ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADA0u;
        // 0x32ada4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ADA8u;
        goto label_32ada8;
    }
    ctx->pc = 0x32ADA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADA0u;
        // 0x32ada4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ADA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32ADA8u;
label_32ada8:
    // 0x32ada8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32ada8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32adac:
    // 0x32adac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32adacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32adb0:
    // 0x32adb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32adb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32adb4:
    // 0x32adb4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32adb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32adb8:
    // 0x32adb8: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32adb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32adbc:
    // 0x32adbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32adc0:
    // 0x32adc0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x32adc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32adc4:
    // 0x32adc4: 0x8cc30060  lw          $v1, 0x60($a2)
    ctx->pc = 0x32adc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_32adc8:
    // 0x32adc8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x32adc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_32adcc:
    // 0x32adcc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x32adccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_32add0:
    // 0x32add0: 0x40f809  jalr        $v0
label_32add4:
    if (ctx->pc == 0x32ADD4u) {
        ctx->pc = 0x32ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADD0u;
        // 0x32add4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ADD8u;
        goto label_32add8;
    }
    ctx->pc = 0x32ADD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32ADD8u);
        ctx->pc = 0x32ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADD0u;
        // 0x32add4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ADD0u, 0x32ADD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32ADD8u;
label_32add8:
    // 0x32add8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32add8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32addc:
    // 0x32addc: 0x3e00008  jr          $ra
label_32ade0:
    if (ctx->pc == 0x32ADE0u) {
        ctx->pc = 0x32ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADDCu;
        // 0x32ade0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ADE4u;
        goto label_32ade4;
    }
    ctx->pc = 0x32ADDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADDCu;
        // 0x32ade0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ADDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32ADE4u;
label_32ade4:
    // 0x32ade4: 0x0  nop
    ctx->pc = 0x32ade4u;
    // NOP
label_32ade8:
    // 0x32ade8: 0x3e00008  jr          $ra
label_32adec:
    if (ctx->pc == 0x32ADECu) {
        ctx->pc = 0x32ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADE8u;
        // 0x32adec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ADF0u;
        goto label_32adf0;
    }
    ctx->pc = 0x32ADE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADE8u;
        // 0x32adec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ADE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32ADF0u;
label_32adf0:
    // 0x32adf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32adf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32adf4:
    // 0x32adf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32adf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32adf8:
    // 0x32adf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32adf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32adfc:
    // 0x32adfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32adfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ae00:
    // 0x32ae00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ae00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32ae04:
    // 0x32ae04: 0xc0cb2d0  jal         func_32CB40
label_32ae08:
    if (ctx->pc == 0x32AE08u) {
        ctx->pc = 0x32AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE04u;
        // 0x32ae08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE0Cu;
        goto label_32ae0c;
    }
    ctx->pc = 0x32AE04u;
    SET_GPR_U32(ctx, 31, 0x32AE0Cu);
    ctx->pc = 0x32AE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE04u;
    // 0x32ae08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB40u, 0x32AE04u, 0x32AE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE0Cu;
label_32ae0c:
    // 0x32ae0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ae0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ae10:
    // 0x32ae10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ae10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32ae14:
    // 0x32ae14: 0xc0cb3da  jal         func_32CF68
label_32ae18:
    if (ctx->pc == 0x32AE18u) {
        ctx->pc = 0x32AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE14u;
        // 0x32ae18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE1Cu;
        goto label_32ae1c;
    }
    ctx->pc = 0x32AE14u;
    SET_GPR_U32(ctx, 31, 0x32AE1Cu);
    ctx->pc = 0x32AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE14u;
    // 0x32ae18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CF68u, 0x32AE14u, 0x32AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE1Cu;
label_32ae1c:
    // 0x32ae1c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_32ae20:
    if (ctx->pc == 0x32AE20u) {
        ctx->pc = 0x32AE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE1Cu;
        // 0x32ae20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE24u;
        goto label_32ae24;
    }
    ctx->pc = 0x32AE1Cu;
    {
        const bool branch_taken_0x32ae1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ae1c) {
            ctx->pc = 0x32AE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AE1Cu;
            // 0x32ae20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AE74u;
            goto label_32ae74;
        }
    }
    ctx->pc = 0x32AE24u;
label_32ae24:
    // 0x32ae24: 0xc0cc292  jal         func_330A48
label_32ae28:
    if (ctx->pc == 0x32AE28u) {
        ctx->pc = 0x32AE2Cu;
        goto label_32ae2c;
    }
    ctx->pc = 0x32AE24u;
    SET_GPR_U32(ctx, 31, 0x32AE2Cu);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32AE24u, 0x32AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE2Cu;
label_32ae2c:
    // 0x32ae2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ae2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ae30:
    // 0x32ae30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ae30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32ae34:
    // 0x32ae34: 0xc0cc382  jal         func_330E08
label_32ae38:
    if (ctx->pc == 0x32AE38u) {
        ctx->pc = 0x32AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE34u;
        // 0x32ae38: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE3Cu;
        goto label_32ae3c;
    }
    ctx->pc = 0x32AE34u;
    SET_GPR_U32(ctx, 31, 0x32AE3Cu);
    ctx->pc = 0x32AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE34u;
    // 0x32ae38: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330E08u, 0x32AE34u, 0x32AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE3Cu;
label_32ae3c:
    // 0x32ae3c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_32ae40:
    if (ctx->pc == 0x32AE40u) {
        ctx->pc = 0x32AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE3Cu;
        // 0x32ae40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE44u;
        goto label_32ae44;
    }
    ctx->pc = 0x32AE3Cu;
    {
        const bool branch_taken_0x32ae3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ae3c) {
            ctx->pc = 0x32AE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AE3Cu;
            // 0x32ae40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AE74u;
            goto label_32ae74;
        }
    }
    ctx->pc = 0x32AE44u;
label_32ae44:
    // 0x32ae44: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32ae48:
    // 0x32ae48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ae48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32ae4c:
    // 0x32ae4c: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32ae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32ae50:
    // 0x32ae50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32ae50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ae54:
    // 0x32ae54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32ae58:
    // 0x32ae58: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32ae58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32ae5c:
    // 0x32ae5c: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32ae60:
    // 0x32ae60: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x32ae60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_32ae64:
    // 0x32ae64: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x32ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_32ae68:
    // 0x32ae68: 0x40f809  jalr        $v0
label_32ae6c:
    if (ctx->pc == 0x32AE6Cu) {
        ctx->pc = 0x32AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE68u;
        // 0x32ae6c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE70u;
        goto label_32ae70;
    }
    ctx->pc = 0x32AE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AE70u);
        ctx->pc = 0x32AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE68u;
        // 0x32ae6c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AE68u, 0x32AE70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AE70u;
label_32ae70:
    // 0x32ae70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32ae70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32ae74:
    // 0x32ae74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ae74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32ae78:
    // 0x32ae78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ae78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32ae7c:
    // 0x32ae7c: 0x3e00008  jr          $ra
label_32ae80:
    if (ctx->pc == 0x32AE80u) {
        ctx->pc = 0x32AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE7Cu;
        // 0x32ae80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE84u;
        goto label_32ae84;
    }
    ctx->pc = 0x32AE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE7Cu;
        // 0x32ae80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AE84u;
label_32ae84:
    // 0x32ae84: 0x0  nop
    ctx->pc = 0x32ae84u;
    // NOP
label_32ae88:
    // 0x32ae88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ae88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32ae8c:
    // 0x32ae8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ae8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32ae90:
    // 0x32ae90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32ae90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ae94:
    // 0x32ae94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ae94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32ae98:
    // 0x32ae98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32ae9c:
    // 0x32ae9c: 0xc0cb2d0  jal         func_32CB40
label_32aea0:
    if (ctx->pc == 0x32AEA0u) {
        ctx->pc = 0x32AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE9Cu;
        // 0x32aea0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AEA4u;
        goto label_32aea4;
    }
    ctx->pc = 0x32AE9Cu;
    SET_GPR_U32(ctx, 31, 0x32AEA4u);
    ctx->pc = 0x32AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE9Cu;
    // 0x32aea0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB40u, 0x32AE9Cu, 0x32AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AEA4u;
label_32aea4:
    // 0x32aea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32aea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32aea8:
    // 0x32aea8: 0xc0cb352  jal         func_32CD48
label_32aeac:
    if (ctx->pc == 0x32AEACu) {
        ctx->pc = 0x32AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEA8u;
        // 0x32aeac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AEB0u;
        goto label_32aeb0;
    }
    ctx->pc = 0x32AEA8u;
    SET_GPR_U32(ctx, 31, 0x32AEB0u);
    ctx->pc = 0x32AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AEA8u;
    // 0x32aeac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CD48u, 0x32AEA8u, 0x32AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AEB0u;
label_32aeb0:
    // 0x32aeb0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_32aeb4:
    if (ctx->pc == 0x32AEB4u) {
        ctx->pc = 0x32AEB8u;
        goto label_32aeb8;
    }
    ctx->pc = 0x32AEB0u;
    {
        const bool branch_taken_0x32aeb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aeb0) {
            ctx->pc = 0x32AF00u;
            goto label_32af00;
        }
    }
    ctx->pc = 0x32AEB8u;
label_32aeb8:
    // 0x32aeb8: 0xc0cc292  jal         func_330A48
label_32aebc:
    if (ctx->pc == 0x32AEBCu) {
        ctx->pc = 0x32AEC0u;
        goto label_32aec0;
    }
    ctx->pc = 0x32AEB8u;
    SET_GPR_U32(ctx, 31, 0x32AEC0u);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32AEB8u, 0x32AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AEC0u;
label_32aec0:
    // 0x32aec0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32aec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32aec4:
    // 0x32aec4: 0xc0cc35a  jal         func_330D68
label_32aec8:
    if (ctx->pc == 0x32AEC8u) {
        ctx->pc = 0x32AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEC4u;
        // 0x32aec8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AECCu;
        goto label_32aecc;
    }
    ctx->pc = 0x32AEC4u;
    SET_GPR_U32(ctx, 31, 0x32AECCu);
    ctx->pc = 0x32AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AEC4u;
    // 0x32aec8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330D68u, 0x32AEC4u, 0x32AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AECCu;
label_32aecc:
    // 0x32aecc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_32aed0:
    if (ctx->pc == 0x32AED0u) {
        ctx->pc = 0x32AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AECCu;
        // 0x32aed0: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AED4u;
        goto label_32aed4;
    }
    ctx->pc = 0x32AECCu;
    {
        const bool branch_taken_0x32aecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AECCu;
        // 0x32aed0: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aecc) {
            ctx->pc = 0x32AF00u;
            goto label_32af00;
        }
    }
    ctx->pc = 0x32AED4u;
label_32aed4:
    // 0x32aed4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32aed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32aed8:
    // 0x32aed8: 0x8c822f50  lw          $v0, 0x2F50($a0)
    ctx->pc = 0x32aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12112)));
label_32aedc:
    // 0x32aedc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32aedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32aee0:
    // 0x32aee0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x32aee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32aee4:
    // 0x32aee4: 0x8ce60060  lw          $a2, 0x60($a3)
    ctx->pc = 0x32aee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32aee8:
    // 0x32aee8: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x32aee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_32aeec:
    // 0x32aeec: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x32aeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_32aef0:
    // 0x32aef0: 0x40f809  jalr        $v0
label_32aef4:
    if (ctx->pc == 0x32AEF4u) {
        ctx->pc = 0x32AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEF0u;
        // 0x32aef4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AEF8u;
        goto label_32aef8;
    }
    ctx->pc = 0x32AEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AEF8u);
        ctx->pc = 0x32AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AEF0u;
        // 0x32aef4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AEF0u, 0x32AEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AEF8u;
label_32aef8:
    // 0x32aef8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_32aefc:
    if (ctx->pc == 0x32AEFCu) {
        ctx->pc = 0x32AF00u;
        goto label_32af00;
    }
    ctx->pc = 0x32AEF8u;
    {
        const bool branch_taken_0x32aef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32aef8) {
            ctx->pc = 0x32AF0Cu;
            goto label_32af0c;
        }
    }
    ctx->pc = 0x32AF00u;
label_32af00:
    // 0x32af00: 0xc0cb7be  jal         func_32DEF8
label_32af04:
    if (ctx->pc == 0x32AF04u) {
        ctx->pc = 0x32AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF00u;
        // 0x32af04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF08u;
        goto label_32af08;
    }
    ctx->pc = 0x32AF00u;
    SET_GPR_U32(ctx, 31, 0x32AF08u);
    ctx->pc = 0x32AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF00u;
    // 0x32af04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DEF8u, 0x32AF00u, 0x32AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF08u;
label_32af08:
    // 0x32af08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32af08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32af0c:
    // 0x32af0c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_32af10:
    if (ctx->pc == 0x32AF10u) {
        ctx->pc = 0x32AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF0Cu;
        // 0x32af10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF14u;
        goto label_32af14;
    }
    ctx->pc = 0x32AF0Cu;
    {
        const bool branch_taken_0x32af0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF0Cu;
        // 0x32af10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32af0c) {
            ctx->pc = 0x32AF28u;
            goto label_32af28;
        }
    }
    ctx->pc = 0x32AF14u;
label_32af14:
    // 0x32af14: 0xc0cae30  jal         func_32B8C0
label_32af18:
    if (ctx->pc == 0x32AF18u) {
        ctx->pc = 0x32AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF14u;
        // 0x32af18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF1Cu;
        goto label_32af1c;
    }
    ctx->pc = 0x32AF14u;
    SET_GPR_U32(ctx, 31, 0x32AF1Cu);
    ctx->pc = 0x32AF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AF14u;
    // 0x32af18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32AF14u, 0x32AF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AF1Cu;
label_32af1c:
    // 0x32af1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32af1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32af20:
    // 0x32af20: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x32af20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_32af24:
    // 0x32af24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x32af24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32af28:
    // 0x32af28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32af28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32af2c:
    // 0x32af2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32af2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32af30:
    // 0x32af30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32af30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32af34:
    // 0x32af34: 0x3e00008  jr          $ra
label_32af38:
    if (ctx->pc == 0x32AF38u) {
        ctx->pc = 0x32AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF34u;
        // 0x32af38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF3Cu;
        goto label_32af3c;
    }
    ctx->pc = 0x32AF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF34u;
        // 0x32af38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AF3Cu;
label_32af3c:
    // 0x32af3c: 0x0  nop
    ctx->pc = 0x32af3cu;
    // NOP
label_32af40:
    // 0x32af40: 0x3e00008  jr          $ra
label_32af44:
    if (ctx->pc == 0x32AF44u) {
        ctx->pc = 0x32AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF40u;
        // 0x32af44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF48u;
        goto label_32af48;
    }
    ctx->pc = 0x32AF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF40u;
        // 0x32af44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AF48u;
label_32af48:
    // 0x32af48: 0x3e00008  jr          $ra
label_32af4c:
    if (ctx->pc == 0x32AF4Cu) {
        ctx->pc = 0x32AF50u;
        goto label_32af50;
    }
    ctx->pc = 0x32AF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AF50u;
label_32af50:
    // 0x32af50: 0x3e00008  jr          $ra
label_32af54:
    if (ctx->pc == 0x32AF54u) {
        ctx->pc = 0x32AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF50u;
        // 0x32af54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF58u;
        goto label_32af58;
    }
    ctx->pc = 0x32AF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF50u;
        // 0x32af54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AF58u;
label_32af58:
    // 0x32af58: 0x3e00008  jr          $ra
label_32af5c:
    if (ctx->pc == 0x32AF5Cu) {
        ctx->pc = 0x32AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF58u;
        // 0x32af5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF60u;
        goto label_32af60;
    }
    ctx->pc = 0x32AF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF58u;
        // 0x32af5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AF60u;
label_32af60:
    // 0x32af60: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32af60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32af64:
    // 0x32af64: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32af64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32af68:
    // 0x32af68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32af68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32af6c:
    // 0x32af6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_32af70:
    // 0x32af70: 0x3e00008  jr          $ra
label_32af74:
    if (ctx->pc == 0x32AF74u) {
        ctx->pc = 0x32AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF70u;
        // 0x32af74: 0xc4400008  lwc1        $f0, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF78u;
        goto label_32af78;
    }
    ctx->pc = 0x32AF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF70u;
        // 0x32af74: 0xc4400008  lwc1        $f0, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AF78u;
label_32af78:
    // 0x32af78: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32af78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32af7c:
    // 0x32af7c: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32af7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32af80:
    // 0x32af80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32af80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32af84:
    // 0x32af84: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32af84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_32af88:
    // 0x32af88: 0x3e00008  jr          $ra
label_32af8c:
    if (ctx->pc == 0x32AF8Cu) {
        ctx->pc = 0x32AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF88u;
        // 0x32af8c: 0xc4400004  lwc1        $f0, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AF90u;
        goto label_32af90;
    }
    ctx->pc = 0x32AF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AF88u;
        // 0x32af8c: 0xc4400004  lwc1        $f0, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AF90u;
label_32af90:
    // 0x32af90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32af90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32af94:
    // 0x32af94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32af94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32af98:
    // 0x32af98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32af98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32af9c:
    // 0x32af9c: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32afa0:
    // 0x32afa0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32afa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32afa4:
    // 0x32afa4: 0x90820180  lbu         $v0, 0x180($a0)
    ctx->pc = 0x32afa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 384)));
label_32afa8:
    // 0x32afa8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_32afac:
    if (ctx->pc == 0x32AFACu) {
        ctx->pc = 0x32AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AFA8u;
        // 0x32afac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AFB0u;
        goto label_32afb0;
    }
    ctx->pc = 0x32AFA8u;
    {
        const bool branch_taken_0x32afa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AFA8u;
        // 0x32afac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32afa8) {
            ctx->pc = 0x32AFBCu;
            goto label_32afbc;
        }
    }
    ctx->pc = 0x32AFB0u;
label_32afb0:
    // 0x32afb0: 0xc0b5e98  jal         func_2D7A60
label_32afb4:
    if (ctx->pc == 0x32AFB4u) {
        ctx->pc = 0x32AFB8u;
        goto label_32afb8;
    }
    ctx->pc = 0x32AFB0u;
    SET_GPR_U32(ctx, 31, 0x32AFB8u);
    ctx->pc = 0x2D7A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7A60u, 0x32AFB0u, 0x32AFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AFB8u;
label_32afb8:
    // 0x32afb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32afb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32afbc:
    // 0x32afbc: 0x3e00008  jr          $ra
label_32afc0:
    if (ctx->pc == 0x32AFC0u) {
        ctx->pc = 0x32AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AFBCu;
        // 0x32afc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AFC4u;
        goto label_32afc4;
    }
    ctx->pc = 0x32AFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AFBCu;
        // 0x32afc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AFC4u;
label_32afc4:
    // 0x32afc4: 0x0  nop
    ctx->pc = 0x32afc4u;
    // NOP
}
