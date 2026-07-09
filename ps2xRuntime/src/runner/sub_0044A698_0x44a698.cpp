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

// Function: sub_0044A698
// Address: 0x44a698 - 0x44b620
void sub_0044A698_0x44a698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044A698_0x44a698");
#endif

    switch (ctx->pc) {
        case 0x44a698u: goto label_44a698;
        case 0x44a69cu: goto label_44a69c;
        case 0x44a6a0u: goto label_44a6a0;
        case 0x44a6a4u: goto label_44a6a4;
        case 0x44a6a8u: goto label_44a6a8;
        case 0x44a6acu: goto label_44a6ac;
        case 0x44a6b0u: goto label_44a6b0;
        case 0x44a6b4u: goto label_44a6b4;
        case 0x44a6b8u: goto label_44a6b8;
        case 0x44a6bcu: goto label_44a6bc;
        case 0x44a6c0u: goto label_44a6c0;
        case 0x44a6c4u: goto label_44a6c4;
        case 0x44a6c8u: goto label_44a6c8;
        case 0x44a6ccu: goto label_44a6cc;
        case 0x44a6d0u: goto label_44a6d0;
        case 0x44a6d4u: goto label_44a6d4;
        case 0x44a6d8u: goto label_44a6d8;
        case 0x44a6dcu: goto label_44a6dc;
        case 0x44a6e0u: goto label_44a6e0;
        case 0x44a6e4u: goto label_44a6e4;
        case 0x44a6e8u: goto label_44a6e8;
        case 0x44a6ecu: goto label_44a6ec;
        case 0x44a6f0u: goto label_44a6f0;
        case 0x44a6f4u: goto label_44a6f4;
        case 0x44a6f8u: goto label_44a6f8;
        case 0x44a6fcu: goto label_44a6fc;
        case 0x44a700u: goto label_44a700;
        case 0x44a704u: goto label_44a704;
        case 0x44a708u: goto label_44a708;
        case 0x44a70cu: goto label_44a70c;
        case 0x44a710u: goto label_44a710;
        case 0x44a714u: goto label_44a714;
        case 0x44a718u: goto label_44a718;
        case 0x44a71cu: goto label_44a71c;
        case 0x44a720u: goto label_44a720;
        case 0x44a724u: goto label_44a724;
        case 0x44a728u: goto label_44a728;
        case 0x44a72cu: goto label_44a72c;
        case 0x44a730u: goto label_44a730;
        case 0x44a734u: goto label_44a734;
        case 0x44a738u: goto label_44a738;
        case 0x44a73cu: goto label_44a73c;
        case 0x44a740u: goto label_44a740;
        case 0x44a744u: goto label_44a744;
        case 0x44a748u: goto label_44a748;
        case 0x44a74cu: goto label_44a74c;
        case 0x44a750u: goto label_44a750;
        case 0x44a754u: goto label_44a754;
        case 0x44a758u: goto label_44a758;
        case 0x44a75cu: goto label_44a75c;
        case 0x44a760u: goto label_44a760;
        case 0x44a764u: goto label_44a764;
        case 0x44a768u: goto label_44a768;
        case 0x44a76cu: goto label_44a76c;
        case 0x44a770u: goto label_44a770;
        case 0x44a774u: goto label_44a774;
        case 0x44a778u: goto label_44a778;
        case 0x44a77cu: goto label_44a77c;
        case 0x44a780u: goto label_44a780;
        case 0x44a784u: goto label_44a784;
        case 0x44a788u: goto label_44a788;
        case 0x44a78cu: goto label_44a78c;
        case 0x44a790u: goto label_44a790;
        case 0x44a794u: goto label_44a794;
        case 0x44a798u: goto label_44a798;
        case 0x44a79cu: goto label_44a79c;
        case 0x44a7a0u: goto label_44a7a0;
        case 0x44a7a4u: goto label_44a7a4;
        case 0x44a7a8u: goto label_44a7a8;
        case 0x44a7acu: goto label_44a7ac;
        case 0x44a7b0u: goto label_44a7b0;
        case 0x44a7b4u: goto label_44a7b4;
        case 0x44a7b8u: goto label_44a7b8;
        case 0x44a7bcu: goto label_44a7bc;
        case 0x44a7c0u: goto label_44a7c0;
        case 0x44a7c4u: goto label_44a7c4;
        case 0x44a7c8u: goto label_44a7c8;
        case 0x44a7ccu: goto label_44a7cc;
        case 0x44a7d0u: goto label_44a7d0;
        case 0x44a7d4u: goto label_44a7d4;
        case 0x44a7d8u: goto label_44a7d8;
        case 0x44a7dcu: goto label_44a7dc;
        case 0x44a7e0u: goto label_44a7e0;
        case 0x44a7e4u: goto label_44a7e4;
        case 0x44a7e8u: goto label_44a7e8;
        case 0x44a7ecu: goto label_44a7ec;
        case 0x44a7f0u: goto label_44a7f0;
        case 0x44a7f4u: goto label_44a7f4;
        case 0x44a7f8u: goto label_44a7f8;
        case 0x44a7fcu: goto label_44a7fc;
        case 0x44a800u: goto label_44a800;
        case 0x44a804u: goto label_44a804;
        case 0x44a808u: goto label_44a808;
        case 0x44a80cu: goto label_44a80c;
        case 0x44a810u: goto label_44a810;
        case 0x44a814u: goto label_44a814;
        case 0x44a818u: goto label_44a818;
        case 0x44a81cu: goto label_44a81c;
        case 0x44a820u: goto label_44a820;
        case 0x44a824u: goto label_44a824;
        case 0x44a828u: goto label_44a828;
        case 0x44a82cu: goto label_44a82c;
        case 0x44a830u: goto label_44a830;
        case 0x44a834u: goto label_44a834;
        case 0x44a838u: goto label_44a838;
        case 0x44a83cu: goto label_44a83c;
        case 0x44a840u: goto label_44a840;
        case 0x44a844u: goto label_44a844;
        case 0x44a848u: goto label_44a848;
        case 0x44a84cu: goto label_44a84c;
        case 0x44a850u: goto label_44a850;
        case 0x44a854u: goto label_44a854;
        case 0x44a858u: goto label_44a858;
        case 0x44a85cu: goto label_44a85c;
        case 0x44a860u: goto label_44a860;
        case 0x44a864u: goto label_44a864;
        case 0x44a868u: goto label_44a868;
        case 0x44a86cu: goto label_44a86c;
        case 0x44a870u: goto label_44a870;
        case 0x44a874u: goto label_44a874;
        case 0x44a878u: goto label_44a878;
        case 0x44a87cu: goto label_44a87c;
        case 0x44a880u: goto label_44a880;
        case 0x44a884u: goto label_44a884;
        case 0x44a888u: goto label_44a888;
        case 0x44a88cu: goto label_44a88c;
        case 0x44a890u: goto label_44a890;
        case 0x44a894u: goto label_44a894;
        case 0x44a898u: goto label_44a898;
        case 0x44a89cu: goto label_44a89c;
        case 0x44a8a0u: goto label_44a8a0;
        case 0x44a8a4u: goto label_44a8a4;
        case 0x44a8a8u: goto label_44a8a8;
        case 0x44a8acu: goto label_44a8ac;
        case 0x44a8b0u: goto label_44a8b0;
        case 0x44a8b4u: goto label_44a8b4;
        case 0x44a8b8u: goto label_44a8b8;
        case 0x44a8bcu: goto label_44a8bc;
        case 0x44a8c0u: goto label_44a8c0;
        case 0x44a8c4u: goto label_44a8c4;
        case 0x44a8c8u: goto label_44a8c8;
        case 0x44a8ccu: goto label_44a8cc;
        case 0x44a8d0u: goto label_44a8d0;
        case 0x44a8d4u: goto label_44a8d4;
        case 0x44a8d8u: goto label_44a8d8;
        case 0x44a8dcu: goto label_44a8dc;
        case 0x44a8e0u: goto label_44a8e0;
        case 0x44a8e4u: goto label_44a8e4;
        case 0x44a8e8u: goto label_44a8e8;
        case 0x44a8ecu: goto label_44a8ec;
        case 0x44a8f0u: goto label_44a8f0;
        case 0x44a8f4u: goto label_44a8f4;
        case 0x44a8f8u: goto label_44a8f8;
        case 0x44a8fcu: goto label_44a8fc;
        case 0x44a900u: goto label_44a900;
        case 0x44a904u: goto label_44a904;
        case 0x44a908u: goto label_44a908;
        case 0x44a90cu: goto label_44a90c;
        case 0x44a910u: goto label_44a910;
        case 0x44a914u: goto label_44a914;
        case 0x44a918u: goto label_44a918;
        case 0x44a91cu: goto label_44a91c;
        case 0x44a920u: goto label_44a920;
        case 0x44a924u: goto label_44a924;
        case 0x44a928u: goto label_44a928;
        case 0x44a92cu: goto label_44a92c;
        case 0x44a930u: goto label_44a930;
        case 0x44a934u: goto label_44a934;
        case 0x44a938u: goto label_44a938;
        case 0x44a93cu: goto label_44a93c;
        case 0x44a940u: goto label_44a940;
        case 0x44a944u: goto label_44a944;
        case 0x44a948u: goto label_44a948;
        case 0x44a94cu: goto label_44a94c;
        case 0x44a950u: goto label_44a950;
        case 0x44a954u: goto label_44a954;
        case 0x44a958u: goto label_44a958;
        case 0x44a95cu: goto label_44a95c;
        case 0x44a960u: goto label_44a960;
        case 0x44a964u: goto label_44a964;
        case 0x44a968u: goto label_44a968;
        case 0x44a96cu: goto label_44a96c;
        case 0x44a970u: goto label_44a970;
        case 0x44a974u: goto label_44a974;
        case 0x44a978u: goto label_44a978;
        case 0x44a97cu: goto label_44a97c;
        case 0x44a980u: goto label_44a980;
        case 0x44a984u: goto label_44a984;
        case 0x44a988u: goto label_44a988;
        case 0x44a98cu: goto label_44a98c;
        case 0x44a990u: goto label_44a990;
        case 0x44a994u: goto label_44a994;
        case 0x44a998u: goto label_44a998;
        case 0x44a99cu: goto label_44a99c;
        case 0x44a9a0u: goto label_44a9a0;
        case 0x44a9a4u: goto label_44a9a4;
        case 0x44a9a8u: goto label_44a9a8;
        case 0x44a9acu: goto label_44a9ac;
        case 0x44a9b0u: goto label_44a9b0;
        case 0x44a9b4u: goto label_44a9b4;
        case 0x44a9b8u: goto label_44a9b8;
        case 0x44a9bcu: goto label_44a9bc;
        case 0x44a9c0u: goto label_44a9c0;
        case 0x44a9c4u: goto label_44a9c4;
        case 0x44a9c8u: goto label_44a9c8;
        case 0x44a9ccu: goto label_44a9cc;
        case 0x44a9d0u: goto label_44a9d0;
        case 0x44a9d4u: goto label_44a9d4;
        case 0x44a9d8u: goto label_44a9d8;
        case 0x44a9dcu: goto label_44a9dc;
        case 0x44a9e0u: goto label_44a9e0;
        case 0x44a9e4u: goto label_44a9e4;
        case 0x44a9e8u: goto label_44a9e8;
        case 0x44a9ecu: goto label_44a9ec;
        case 0x44a9f0u: goto label_44a9f0;
        case 0x44a9f4u: goto label_44a9f4;
        case 0x44a9f8u: goto label_44a9f8;
        case 0x44a9fcu: goto label_44a9fc;
        case 0x44aa00u: goto label_44aa00;
        case 0x44aa04u: goto label_44aa04;
        case 0x44aa08u: goto label_44aa08;
        case 0x44aa0cu: goto label_44aa0c;
        case 0x44aa10u: goto label_44aa10;
        case 0x44aa14u: goto label_44aa14;
        case 0x44aa18u: goto label_44aa18;
        case 0x44aa1cu: goto label_44aa1c;
        case 0x44aa20u: goto label_44aa20;
        case 0x44aa24u: goto label_44aa24;
        case 0x44aa28u: goto label_44aa28;
        case 0x44aa2cu: goto label_44aa2c;
        case 0x44aa30u: goto label_44aa30;
        case 0x44aa34u: goto label_44aa34;
        case 0x44aa38u: goto label_44aa38;
        case 0x44aa3cu: goto label_44aa3c;
        case 0x44aa40u: goto label_44aa40;
        case 0x44aa44u: goto label_44aa44;
        case 0x44aa48u: goto label_44aa48;
        case 0x44aa4cu: goto label_44aa4c;
        case 0x44aa50u: goto label_44aa50;
        case 0x44aa54u: goto label_44aa54;
        case 0x44aa58u: goto label_44aa58;
        case 0x44aa5cu: goto label_44aa5c;
        case 0x44aa60u: goto label_44aa60;
        case 0x44aa64u: goto label_44aa64;
        case 0x44aa68u: goto label_44aa68;
        case 0x44aa6cu: goto label_44aa6c;
        case 0x44aa70u: goto label_44aa70;
        case 0x44aa74u: goto label_44aa74;
        case 0x44aa78u: goto label_44aa78;
        case 0x44aa7cu: goto label_44aa7c;
        case 0x44aa80u: goto label_44aa80;
        case 0x44aa84u: goto label_44aa84;
        case 0x44aa88u: goto label_44aa88;
        case 0x44aa8cu: goto label_44aa8c;
        case 0x44aa90u: goto label_44aa90;
        case 0x44aa94u: goto label_44aa94;
        case 0x44aa98u: goto label_44aa98;
        case 0x44aa9cu: goto label_44aa9c;
        case 0x44aaa0u: goto label_44aaa0;
        case 0x44aaa4u: goto label_44aaa4;
        case 0x44aaa8u: goto label_44aaa8;
        case 0x44aaacu: goto label_44aaac;
        case 0x44aab0u: goto label_44aab0;
        case 0x44aab4u: goto label_44aab4;
        case 0x44aab8u: goto label_44aab8;
        case 0x44aabcu: goto label_44aabc;
        case 0x44aac0u: goto label_44aac0;
        case 0x44aac4u: goto label_44aac4;
        case 0x44aac8u: goto label_44aac8;
        case 0x44aaccu: goto label_44aacc;
        case 0x44aad0u: goto label_44aad0;
        case 0x44aad4u: goto label_44aad4;
        case 0x44aad8u: goto label_44aad8;
        case 0x44aadcu: goto label_44aadc;
        case 0x44aae0u: goto label_44aae0;
        case 0x44aae4u: goto label_44aae4;
        case 0x44aae8u: goto label_44aae8;
        case 0x44aaecu: goto label_44aaec;
        case 0x44aaf0u: goto label_44aaf0;
        case 0x44aaf4u: goto label_44aaf4;
        case 0x44aaf8u: goto label_44aaf8;
        case 0x44aafcu: goto label_44aafc;
        case 0x44ab00u: goto label_44ab00;
        case 0x44ab04u: goto label_44ab04;
        case 0x44ab08u: goto label_44ab08;
        case 0x44ab0cu: goto label_44ab0c;
        case 0x44ab10u: goto label_44ab10;
        case 0x44ab14u: goto label_44ab14;
        case 0x44ab18u: goto label_44ab18;
        case 0x44ab1cu: goto label_44ab1c;
        case 0x44ab20u: goto label_44ab20;
        case 0x44ab24u: goto label_44ab24;
        case 0x44ab28u: goto label_44ab28;
        case 0x44ab2cu: goto label_44ab2c;
        case 0x44ab30u: goto label_44ab30;
        case 0x44ab34u: goto label_44ab34;
        case 0x44ab38u: goto label_44ab38;
        case 0x44ab3cu: goto label_44ab3c;
        case 0x44ab40u: goto label_44ab40;
        case 0x44ab44u: goto label_44ab44;
        case 0x44ab48u: goto label_44ab48;
        case 0x44ab4cu: goto label_44ab4c;
        case 0x44ab50u: goto label_44ab50;
        case 0x44ab54u: goto label_44ab54;
        case 0x44ab58u: goto label_44ab58;
        case 0x44ab5cu: goto label_44ab5c;
        case 0x44ab60u: goto label_44ab60;
        case 0x44ab64u: goto label_44ab64;
        case 0x44ab68u: goto label_44ab68;
        case 0x44ab6cu: goto label_44ab6c;
        case 0x44ab70u: goto label_44ab70;
        case 0x44ab74u: goto label_44ab74;
        case 0x44ab78u: goto label_44ab78;
        case 0x44ab7cu: goto label_44ab7c;
        case 0x44ab80u: goto label_44ab80;
        case 0x44ab84u: goto label_44ab84;
        case 0x44ab88u: goto label_44ab88;
        case 0x44ab8cu: goto label_44ab8c;
        case 0x44ab90u: goto label_44ab90;
        case 0x44ab94u: goto label_44ab94;
        case 0x44ab98u: goto label_44ab98;
        case 0x44ab9cu: goto label_44ab9c;
        case 0x44aba0u: goto label_44aba0;
        case 0x44aba4u: goto label_44aba4;
        case 0x44aba8u: goto label_44aba8;
        case 0x44abacu: goto label_44abac;
        case 0x44abb0u: goto label_44abb0;
        case 0x44abb4u: goto label_44abb4;
        case 0x44abb8u: goto label_44abb8;
        case 0x44abbcu: goto label_44abbc;
        case 0x44abc0u: goto label_44abc0;
        case 0x44abc4u: goto label_44abc4;
        case 0x44abc8u: goto label_44abc8;
        case 0x44abccu: goto label_44abcc;
        case 0x44abd0u: goto label_44abd0;
        case 0x44abd4u: goto label_44abd4;
        case 0x44abd8u: goto label_44abd8;
        case 0x44abdcu: goto label_44abdc;
        case 0x44abe0u: goto label_44abe0;
        case 0x44abe4u: goto label_44abe4;
        case 0x44abe8u: goto label_44abe8;
        case 0x44abecu: goto label_44abec;
        case 0x44abf0u: goto label_44abf0;
        case 0x44abf4u: goto label_44abf4;
        case 0x44abf8u: goto label_44abf8;
        case 0x44abfcu: goto label_44abfc;
        case 0x44ac00u: goto label_44ac00;
        case 0x44ac04u: goto label_44ac04;
        case 0x44ac08u: goto label_44ac08;
        case 0x44ac0cu: goto label_44ac0c;
        case 0x44ac10u: goto label_44ac10;
        case 0x44ac14u: goto label_44ac14;
        case 0x44ac18u: goto label_44ac18;
        case 0x44ac1cu: goto label_44ac1c;
        case 0x44ac20u: goto label_44ac20;
        case 0x44ac24u: goto label_44ac24;
        case 0x44ac28u: goto label_44ac28;
        case 0x44ac2cu: goto label_44ac2c;
        case 0x44ac30u: goto label_44ac30;
        case 0x44ac34u: goto label_44ac34;
        case 0x44ac38u: goto label_44ac38;
        case 0x44ac3cu: goto label_44ac3c;
        case 0x44ac40u: goto label_44ac40;
        case 0x44ac44u: goto label_44ac44;
        case 0x44ac48u: goto label_44ac48;
        case 0x44ac4cu: goto label_44ac4c;
        case 0x44ac50u: goto label_44ac50;
        case 0x44ac54u: goto label_44ac54;
        case 0x44ac58u: goto label_44ac58;
        case 0x44ac5cu: goto label_44ac5c;
        case 0x44ac60u: goto label_44ac60;
        case 0x44ac64u: goto label_44ac64;
        case 0x44ac68u: goto label_44ac68;
        case 0x44ac6cu: goto label_44ac6c;
        case 0x44ac70u: goto label_44ac70;
        case 0x44ac74u: goto label_44ac74;
        case 0x44ac78u: goto label_44ac78;
        case 0x44ac7cu: goto label_44ac7c;
        case 0x44ac80u: goto label_44ac80;
        case 0x44ac84u: goto label_44ac84;
        case 0x44ac88u: goto label_44ac88;
        case 0x44ac8cu: goto label_44ac8c;
        case 0x44ac90u: goto label_44ac90;
        case 0x44ac94u: goto label_44ac94;
        case 0x44ac98u: goto label_44ac98;
        case 0x44ac9cu: goto label_44ac9c;
        case 0x44aca0u: goto label_44aca0;
        case 0x44aca4u: goto label_44aca4;
        case 0x44aca8u: goto label_44aca8;
        case 0x44acacu: goto label_44acac;
        case 0x44acb0u: goto label_44acb0;
        case 0x44acb4u: goto label_44acb4;
        case 0x44acb8u: goto label_44acb8;
        case 0x44acbcu: goto label_44acbc;
        case 0x44acc0u: goto label_44acc0;
        case 0x44acc4u: goto label_44acc4;
        case 0x44acc8u: goto label_44acc8;
        case 0x44acccu: goto label_44accc;
        case 0x44acd0u: goto label_44acd0;
        case 0x44acd4u: goto label_44acd4;
        case 0x44acd8u: goto label_44acd8;
        case 0x44acdcu: goto label_44acdc;
        case 0x44ace0u: goto label_44ace0;
        case 0x44ace4u: goto label_44ace4;
        case 0x44ace8u: goto label_44ace8;
        case 0x44acecu: goto label_44acec;
        case 0x44acf0u: goto label_44acf0;
        case 0x44acf4u: goto label_44acf4;
        case 0x44acf8u: goto label_44acf8;
        case 0x44acfcu: goto label_44acfc;
        case 0x44ad00u: goto label_44ad00;
        case 0x44ad04u: goto label_44ad04;
        case 0x44ad08u: goto label_44ad08;
        case 0x44ad0cu: goto label_44ad0c;
        case 0x44ad10u: goto label_44ad10;
        case 0x44ad14u: goto label_44ad14;
        case 0x44ad18u: goto label_44ad18;
        case 0x44ad1cu: goto label_44ad1c;
        case 0x44ad20u: goto label_44ad20;
        case 0x44ad24u: goto label_44ad24;
        case 0x44ad28u: goto label_44ad28;
        case 0x44ad2cu: goto label_44ad2c;
        case 0x44ad30u: goto label_44ad30;
        case 0x44ad34u: goto label_44ad34;
        case 0x44ad38u: goto label_44ad38;
        case 0x44ad3cu: goto label_44ad3c;
        case 0x44ad40u: goto label_44ad40;
        case 0x44ad44u: goto label_44ad44;
        case 0x44ad48u: goto label_44ad48;
        case 0x44ad4cu: goto label_44ad4c;
        case 0x44ad50u: goto label_44ad50;
        case 0x44ad54u: goto label_44ad54;
        case 0x44ad58u: goto label_44ad58;
        case 0x44ad5cu: goto label_44ad5c;
        case 0x44ad60u: goto label_44ad60;
        case 0x44ad64u: goto label_44ad64;
        case 0x44ad68u: goto label_44ad68;
        case 0x44ad6cu: goto label_44ad6c;
        case 0x44ad70u: goto label_44ad70;
        case 0x44ad74u: goto label_44ad74;
        case 0x44ad78u: goto label_44ad78;
        case 0x44ad7cu: goto label_44ad7c;
        case 0x44ad80u: goto label_44ad80;
        case 0x44ad84u: goto label_44ad84;
        case 0x44ad88u: goto label_44ad88;
        case 0x44ad8cu: goto label_44ad8c;
        case 0x44ad90u: goto label_44ad90;
        case 0x44ad94u: goto label_44ad94;
        case 0x44ad98u: goto label_44ad98;
        case 0x44ad9cu: goto label_44ad9c;
        case 0x44ada0u: goto label_44ada0;
        case 0x44ada4u: goto label_44ada4;
        case 0x44ada8u: goto label_44ada8;
        case 0x44adacu: goto label_44adac;
        case 0x44adb0u: goto label_44adb0;
        case 0x44adb4u: goto label_44adb4;
        case 0x44adb8u: goto label_44adb8;
        case 0x44adbcu: goto label_44adbc;
        case 0x44adc0u: goto label_44adc0;
        case 0x44adc4u: goto label_44adc4;
        case 0x44adc8u: goto label_44adc8;
        case 0x44adccu: goto label_44adcc;
        case 0x44add0u: goto label_44add0;
        case 0x44add4u: goto label_44add4;
        case 0x44add8u: goto label_44add8;
        case 0x44addcu: goto label_44addc;
        case 0x44ade0u: goto label_44ade0;
        case 0x44ade4u: goto label_44ade4;
        case 0x44ade8u: goto label_44ade8;
        case 0x44adecu: goto label_44adec;
        case 0x44adf0u: goto label_44adf0;
        case 0x44adf4u: goto label_44adf4;
        case 0x44adf8u: goto label_44adf8;
        case 0x44adfcu: goto label_44adfc;
        case 0x44ae00u: goto label_44ae00;
        case 0x44ae04u: goto label_44ae04;
        case 0x44ae08u: goto label_44ae08;
        case 0x44ae0cu: goto label_44ae0c;
        case 0x44ae10u: goto label_44ae10;
        case 0x44ae14u: goto label_44ae14;
        case 0x44ae18u: goto label_44ae18;
        case 0x44ae1cu: goto label_44ae1c;
        case 0x44ae20u: goto label_44ae20;
        case 0x44ae24u: goto label_44ae24;
        case 0x44ae28u: goto label_44ae28;
        case 0x44ae2cu: goto label_44ae2c;
        case 0x44ae30u: goto label_44ae30;
        case 0x44ae34u: goto label_44ae34;
        case 0x44ae38u: goto label_44ae38;
        case 0x44ae3cu: goto label_44ae3c;
        case 0x44ae40u: goto label_44ae40;
        case 0x44ae44u: goto label_44ae44;
        case 0x44ae48u: goto label_44ae48;
        case 0x44ae4cu: goto label_44ae4c;
        case 0x44ae50u: goto label_44ae50;
        case 0x44ae54u: goto label_44ae54;
        case 0x44ae58u: goto label_44ae58;
        case 0x44ae5cu: goto label_44ae5c;
        case 0x44ae60u: goto label_44ae60;
        case 0x44ae64u: goto label_44ae64;
        case 0x44ae68u: goto label_44ae68;
        case 0x44ae6cu: goto label_44ae6c;
        case 0x44ae70u: goto label_44ae70;
        case 0x44ae74u: goto label_44ae74;
        case 0x44ae78u: goto label_44ae78;
        case 0x44ae7cu: goto label_44ae7c;
        case 0x44ae80u: goto label_44ae80;
        case 0x44ae84u: goto label_44ae84;
        case 0x44ae88u: goto label_44ae88;
        case 0x44ae8cu: goto label_44ae8c;
        case 0x44ae90u: goto label_44ae90;
        case 0x44ae94u: goto label_44ae94;
        case 0x44ae98u: goto label_44ae98;
        case 0x44ae9cu: goto label_44ae9c;
        case 0x44aea0u: goto label_44aea0;
        case 0x44aea4u: goto label_44aea4;
        case 0x44aea8u: goto label_44aea8;
        case 0x44aeacu: goto label_44aeac;
        case 0x44aeb0u: goto label_44aeb0;
        case 0x44aeb4u: goto label_44aeb4;
        case 0x44aeb8u: goto label_44aeb8;
        case 0x44aebcu: goto label_44aebc;
        case 0x44aec0u: goto label_44aec0;
        case 0x44aec4u: goto label_44aec4;
        case 0x44aec8u: goto label_44aec8;
        case 0x44aeccu: goto label_44aecc;
        case 0x44aed0u: goto label_44aed0;
        case 0x44aed4u: goto label_44aed4;
        case 0x44aed8u: goto label_44aed8;
        case 0x44aedcu: goto label_44aedc;
        case 0x44aee0u: goto label_44aee0;
        case 0x44aee4u: goto label_44aee4;
        case 0x44aee8u: goto label_44aee8;
        case 0x44aeecu: goto label_44aeec;
        case 0x44aef0u: goto label_44aef0;
        case 0x44aef4u: goto label_44aef4;
        case 0x44aef8u: goto label_44aef8;
        case 0x44aefcu: goto label_44aefc;
        case 0x44af00u: goto label_44af00;
        case 0x44af04u: goto label_44af04;
        case 0x44af08u: goto label_44af08;
        case 0x44af0cu: goto label_44af0c;
        case 0x44af10u: goto label_44af10;
        case 0x44af14u: goto label_44af14;
        case 0x44af18u: goto label_44af18;
        case 0x44af1cu: goto label_44af1c;
        case 0x44af20u: goto label_44af20;
        case 0x44af24u: goto label_44af24;
        case 0x44af28u: goto label_44af28;
        case 0x44af2cu: goto label_44af2c;
        case 0x44af30u: goto label_44af30;
        case 0x44af34u: goto label_44af34;
        case 0x44af38u: goto label_44af38;
        case 0x44af3cu: goto label_44af3c;
        case 0x44af40u: goto label_44af40;
        case 0x44af44u: goto label_44af44;
        case 0x44af48u: goto label_44af48;
        case 0x44af4cu: goto label_44af4c;
        case 0x44af50u: goto label_44af50;
        case 0x44af54u: goto label_44af54;
        case 0x44af58u: goto label_44af58;
        case 0x44af5cu: goto label_44af5c;
        case 0x44af60u: goto label_44af60;
        case 0x44af64u: goto label_44af64;
        case 0x44af68u: goto label_44af68;
        case 0x44af6cu: goto label_44af6c;
        case 0x44af70u: goto label_44af70;
        case 0x44af74u: goto label_44af74;
        case 0x44af78u: goto label_44af78;
        case 0x44af7cu: goto label_44af7c;
        case 0x44af80u: goto label_44af80;
        case 0x44af84u: goto label_44af84;
        case 0x44af88u: goto label_44af88;
        case 0x44af8cu: goto label_44af8c;
        case 0x44af90u: goto label_44af90;
        case 0x44af94u: goto label_44af94;
        case 0x44af98u: goto label_44af98;
        case 0x44af9cu: goto label_44af9c;
        case 0x44afa0u: goto label_44afa0;
        case 0x44afa4u: goto label_44afa4;
        case 0x44afa8u: goto label_44afa8;
        case 0x44afacu: goto label_44afac;
        case 0x44afb0u: goto label_44afb0;
        case 0x44afb4u: goto label_44afb4;
        case 0x44afb8u: goto label_44afb8;
        case 0x44afbcu: goto label_44afbc;
        case 0x44afc0u: goto label_44afc0;
        case 0x44afc4u: goto label_44afc4;
        case 0x44afc8u: goto label_44afc8;
        case 0x44afccu: goto label_44afcc;
        case 0x44afd0u: goto label_44afd0;
        case 0x44afd4u: goto label_44afd4;
        case 0x44afd8u: goto label_44afd8;
        case 0x44afdcu: goto label_44afdc;
        case 0x44afe0u: goto label_44afe0;
        case 0x44afe4u: goto label_44afe4;
        case 0x44afe8u: goto label_44afe8;
        case 0x44afecu: goto label_44afec;
        case 0x44aff0u: goto label_44aff0;
        case 0x44aff4u: goto label_44aff4;
        case 0x44aff8u: goto label_44aff8;
        case 0x44affcu: goto label_44affc;
        case 0x44b000u: goto label_44b000;
        case 0x44b004u: goto label_44b004;
        case 0x44b008u: goto label_44b008;
        case 0x44b00cu: goto label_44b00c;
        case 0x44b010u: goto label_44b010;
        case 0x44b014u: goto label_44b014;
        case 0x44b018u: goto label_44b018;
        case 0x44b01cu: goto label_44b01c;
        case 0x44b020u: goto label_44b020;
        case 0x44b024u: goto label_44b024;
        case 0x44b028u: goto label_44b028;
        case 0x44b02cu: goto label_44b02c;
        case 0x44b030u: goto label_44b030;
        case 0x44b034u: goto label_44b034;
        case 0x44b038u: goto label_44b038;
        case 0x44b03cu: goto label_44b03c;
        case 0x44b040u: goto label_44b040;
        case 0x44b044u: goto label_44b044;
        case 0x44b048u: goto label_44b048;
        case 0x44b04cu: goto label_44b04c;
        case 0x44b050u: goto label_44b050;
        case 0x44b054u: goto label_44b054;
        case 0x44b058u: goto label_44b058;
        case 0x44b05cu: goto label_44b05c;
        case 0x44b060u: goto label_44b060;
        case 0x44b064u: goto label_44b064;
        case 0x44b068u: goto label_44b068;
        case 0x44b06cu: goto label_44b06c;
        case 0x44b070u: goto label_44b070;
        case 0x44b074u: goto label_44b074;
        case 0x44b078u: goto label_44b078;
        case 0x44b07cu: goto label_44b07c;
        case 0x44b080u: goto label_44b080;
        case 0x44b084u: goto label_44b084;
        case 0x44b088u: goto label_44b088;
        case 0x44b08cu: goto label_44b08c;
        case 0x44b090u: goto label_44b090;
        case 0x44b094u: goto label_44b094;
        case 0x44b098u: goto label_44b098;
        case 0x44b09cu: goto label_44b09c;
        case 0x44b0a0u: goto label_44b0a0;
        case 0x44b0a4u: goto label_44b0a4;
        case 0x44b0a8u: goto label_44b0a8;
        case 0x44b0acu: goto label_44b0ac;
        case 0x44b0b0u: goto label_44b0b0;
        case 0x44b0b4u: goto label_44b0b4;
        case 0x44b0b8u: goto label_44b0b8;
        case 0x44b0bcu: goto label_44b0bc;
        case 0x44b0c0u: goto label_44b0c0;
        case 0x44b0c4u: goto label_44b0c4;
        case 0x44b0c8u: goto label_44b0c8;
        case 0x44b0ccu: goto label_44b0cc;
        case 0x44b0d0u: goto label_44b0d0;
        case 0x44b0d4u: goto label_44b0d4;
        case 0x44b0d8u: goto label_44b0d8;
        case 0x44b0dcu: goto label_44b0dc;
        case 0x44b0e0u: goto label_44b0e0;
        case 0x44b0e4u: goto label_44b0e4;
        case 0x44b0e8u: goto label_44b0e8;
        case 0x44b0ecu: goto label_44b0ec;
        case 0x44b0f0u: goto label_44b0f0;
        case 0x44b0f4u: goto label_44b0f4;
        case 0x44b0f8u: goto label_44b0f8;
        case 0x44b0fcu: goto label_44b0fc;
        case 0x44b100u: goto label_44b100;
        case 0x44b104u: goto label_44b104;
        case 0x44b108u: goto label_44b108;
        case 0x44b10cu: goto label_44b10c;
        case 0x44b110u: goto label_44b110;
        case 0x44b114u: goto label_44b114;
        case 0x44b118u: goto label_44b118;
        case 0x44b11cu: goto label_44b11c;
        case 0x44b120u: goto label_44b120;
        case 0x44b124u: goto label_44b124;
        case 0x44b128u: goto label_44b128;
        case 0x44b12cu: goto label_44b12c;
        case 0x44b130u: goto label_44b130;
        case 0x44b134u: goto label_44b134;
        case 0x44b138u: goto label_44b138;
        case 0x44b13cu: goto label_44b13c;
        case 0x44b140u: goto label_44b140;
        case 0x44b144u: goto label_44b144;
        case 0x44b148u: goto label_44b148;
        case 0x44b14cu: goto label_44b14c;
        case 0x44b150u: goto label_44b150;
        case 0x44b154u: goto label_44b154;
        case 0x44b158u: goto label_44b158;
        case 0x44b15cu: goto label_44b15c;
        case 0x44b160u: goto label_44b160;
        case 0x44b164u: goto label_44b164;
        case 0x44b168u: goto label_44b168;
        case 0x44b16cu: goto label_44b16c;
        case 0x44b170u: goto label_44b170;
        case 0x44b174u: goto label_44b174;
        case 0x44b178u: goto label_44b178;
        case 0x44b17cu: goto label_44b17c;
        case 0x44b180u: goto label_44b180;
        case 0x44b184u: goto label_44b184;
        case 0x44b188u: goto label_44b188;
        case 0x44b18cu: goto label_44b18c;
        case 0x44b190u: goto label_44b190;
        case 0x44b194u: goto label_44b194;
        case 0x44b198u: goto label_44b198;
        case 0x44b19cu: goto label_44b19c;
        case 0x44b1a0u: goto label_44b1a0;
        case 0x44b1a4u: goto label_44b1a4;
        case 0x44b1a8u: goto label_44b1a8;
        case 0x44b1acu: goto label_44b1ac;
        case 0x44b1b0u: goto label_44b1b0;
        case 0x44b1b4u: goto label_44b1b4;
        case 0x44b1b8u: goto label_44b1b8;
        case 0x44b1bcu: goto label_44b1bc;
        case 0x44b1c0u: goto label_44b1c0;
        case 0x44b1c4u: goto label_44b1c4;
        case 0x44b1c8u: goto label_44b1c8;
        case 0x44b1ccu: goto label_44b1cc;
        case 0x44b1d0u: goto label_44b1d0;
        case 0x44b1d4u: goto label_44b1d4;
        case 0x44b1d8u: goto label_44b1d8;
        case 0x44b1dcu: goto label_44b1dc;
        case 0x44b1e0u: goto label_44b1e0;
        case 0x44b1e4u: goto label_44b1e4;
        case 0x44b1e8u: goto label_44b1e8;
        case 0x44b1ecu: goto label_44b1ec;
        case 0x44b1f0u: goto label_44b1f0;
        case 0x44b1f4u: goto label_44b1f4;
        case 0x44b1f8u: goto label_44b1f8;
        case 0x44b1fcu: goto label_44b1fc;
        case 0x44b200u: goto label_44b200;
        case 0x44b204u: goto label_44b204;
        case 0x44b208u: goto label_44b208;
        case 0x44b20cu: goto label_44b20c;
        case 0x44b210u: goto label_44b210;
        case 0x44b214u: goto label_44b214;
        case 0x44b218u: goto label_44b218;
        case 0x44b21cu: goto label_44b21c;
        case 0x44b220u: goto label_44b220;
        case 0x44b224u: goto label_44b224;
        case 0x44b228u: goto label_44b228;
        case 0x44b22cu: goto label_44b22c;
        case 0x44b230u: goto label_44b230;
        case 0x44b234u: goto label_44b234;
        case 0x44b238u: goto label_44b238;
        case 0x44b23cu: goto label_44b23c;
        case 0x44b240u: goto label_44b240;
        case 0x44b244u: goto label_44b244;
        case 0x44b248u: goto label_44b248;
        case 0x44b24cu: goto label_44b24c;
        case 0x44b250u: goto label_44b250;
        case 0x44b254u: goto label_44b254;
        case 0x44b258u: goto label_44b258;
        case 0x44b25cu: goto label_44b25c;
        case 0x44b260u: goto label_44b260;
        case 0x44b264u: goto label_44b264;
        case 0x44b268u: goto label_44b268;
        case 0x44b26cu: goto label_44b26c;
        case 0x44b270u: goto label_44b270;
        case 0x44b274u: goto label_44b274;
        case 0x44b278u: goto label_44b278;
        case 0x44b27cu: goto label_44b27c;
        case 0x44b280u: goto label_44b280;
        case 0x44b284u: goto label_44b284;
        case 0x44b288u: goto label_44b288;
        case 0x44b28cu: goto label_44b28c;
        case 0x44b290u: goto label_44b290;
        case 0x44b294u: goto label_44b294;
        case 0x44b298u: goto label_44b298;
        case 0x44b29cu: goto label_44b29c;
        case 0x44b2a0u: goto label_44b2a0;
        case 0x44b2a4u: goto label_44b2a4;
        case 0x44b2a8u: goto label_44b2a8;
        case 0x44b2acu: goto label_44b2ac;
        case 0x44b2b0u: goto label_44b2b0;
        case 0x44b2b4u: goto label_44b2b4;
        case 0x44b2b8u: goto label_44b2b8;
        case 0x44b2bcu: goto label_44b2bc;
        case 0x44b2c0u: goto label_44b2c0;
        case 0x44b2c4u: goto label_44b2c4;
        case 0x44b2c8u: goto label_44b2c8;
        case 0x44b2ccu: goto label_44b2cc;
        case 0x44b2d0u: goto label_44b2d0;
        case 0x44b2d4u: goto label_44b2d4;
        case 0x44b2d8u: goto label_44b2d8;
        case 0x44b2dcu: goto label_44b2dc;
        case 0x44b2e0u: goto label_44b2e0;
        case 0x44b2e4u: goto label_44b2e4;
        case 0x44b2e8u: goto label_44b2e8;
        case 0x44b2ecu: goto label_44b2ec;
        case 0x44b2f0u: goto label_44b2f0;
        case 0x44b2f4u: goto label_44b2f4;
        case 0x44b2f8u: goto label_44b2f8;
        case 0x44b2fcu: goto label_44b2fc;
        case 0x44b300u: goto label_44b300;
        case 0x44b304u: goto label_44b304;
        case 0x44b308u: goto label_44b308;
        case 0x44b30cu: goto label_44b30c;
        case 0x44b310u: goto label_44b310;
        case 0x44b314u: goto label_44b314;
        case 0x44b318u: goto label_44b318;
        case 0x44b31cu: goto label_44b31c;
        case 0x44b320u: goto label_44b320;
        case 0x44b324u: goto label_44b324;
        case 0x44b328u: goto label_44b328;
        case 0x44b32cu: goto label_44b32c;
        case 0x44b330u: goto label_44b330;
        case 0x44b334u: goto label_44b334;
        case 0x44b338u: goto label_44b338;
        case 0x44b33cu: goto label_44b33c;
        case 0x44b340u: goto label_44b340;
        case 0x44b344u: goto label_44b344;
        case 0x44b348u: goto label_44b348;
        case 0x44b34cu: goto label_44b34c;
        case 0x44b350u: goto label_44b350;
        case 0x44b354u: goto label_44b354;
        case 0x44b358u: goto label_44b358;
        case 0x44b35cu: goto label_44b35c;
        case 0x44b360u: goto label_44b360;
        case 0x44b364u: goto label_44b364;
        case 0x44b368u: goto label_44b368;
        case 0x44b36cu: goto label_44b36c;
        case 0x44b370u: goto label_44b370;
        case 0x44b374u: goto label_44b374;
        case 0x44b378u: goto label_44b378;
        case 0x44b37cu: goto label_44b37c;
        case 0x44b380u: goto label_44b380;
        case 0x44b384u: goto label_44b384;
        case 0x44b388u: goto label_44b388;
        case 0x44b38cu: goto label_44b38c;
        case 0x44b390u: goto label_44b390;
        case 0x44b394u: goto label_44b394;
        case 0x44b398u: goto label_44b398;
        case 0x44b39cu: goto label_44b39c;
        case 0x44b3a0u: goto label_44b3a0;
        case 0x44b3a4u: goto label_44b3a4;
        case 0x44b3a8u: goto label_44b3a8;
        case 0x44b3acu: goto label_44b3ac;
        case 0x44b3b0u: goto label_44b3b0;
        case 0x44b3b4u: goto label_44b3b4;
        case 0x44b3b8u: goto label_44b3b8;
        case 0x44b3bcu: goto label_44b3bc;
        case 0x44b3c0u: goto label_44b3c0;
        case 0x44b3c4u: goto label_44b3c4;
        case 0x44b3c8u: goto label_44b3c8;
        case 0x44b3ccu: goto label_44b3cc;
        case 0x44b3d0u: goto label_44b3d0;
        case 0x44b3d4u: goto label_44b3d4;
        case 0x44b3d8u: goto label_44b3d8;
        case 0x44b3dcu: goto label_44b3dc;
        case 0x44b3e0u: goto label_44b3e0;
        case 0x44b3e4u: goto label_44b3e4;
        case 0x44b3e8u: goto label_44b3e8;
        case 0x44b3ecu: goto label_44b3ec;
        case 0x44b3f0u: goto label_44b3f0;
        case 0x44b3f4u: goto label_44b3f4;
        case 0x44b3f8u: goto label_44b3f8;
        case 0x44b3fcu: goto label_44b3fc;
        case 0x44b400u: goto label_44b400;
        case 0x44b404u: goto label_44b404;
        case 0x44b408u: goto label_44b408;
        case 0x44b40cu: goto label_44b40c;
        case 0x44b410u: goto label_44b410;
        case 0x44b414u: goto label_44b414;
        case 0x44b418u: goto label_44b418;
        case 0x44b41cu: goto label_44b41c;
        case 0x44b420u: goto label_44b420;
        case 0x44b424u: goto label_44b424;
        case 0x44b428u: goto label_44b428;
        case 0x44b42cu: goto label_44b42c;
        case 0x44b430u: goto label_44b430;
        case 0x44b434u: goto label_44b434;
        case 0x44b438u: goto label_44b438;
        case 0x44b43cu: goto label_44b43c;
        case 0x44b440u: goto label_44b440;
        case 0x44b444u: goto label_44b444;
        case 0x44b448u: goto label_44b448;
        case 0x44b44cu: goto label_44b44c;
        case 0x44b450u: goto label_44b450;
        case 0x44b454u: goto label_44b454;
        case 0x44b458u: goto label_44b458;
        case 0x44b45cu: goto label_44b45c;
        case 0x44b460u: goto label_44b460;
        case 0x44b464u: goto label_44b464;
        case 0x44b468u: goto label_44b468;
        case 0x44b46cu: goto label_44b46c;
        case 0x44b470u: goto label_44b470;
        case 0x44b474u: goto label_44b474;
        case 0x44b478u: goto label_44b478;
        case 0x44b47cu: goto label_44b47c;
        case 0x44b480u: goto label_44b480;
        case 0x44b484u: goto label_44b484;
        case 0x44b488u: goto label_44b488;
        case 0x44b48cu: goto label_44b48c;
        case 0x44b490u: goto label_44b490;
        case 0x44b494u: goto label_44b494;
        case 0x44b498u: goto label_44b498;
        case 0x44b49cu: goto label_44b49c;
        case 0x44b4a0u: goto label_44b4a0;
        case 0x44b4a4u: goto label_44b4a4;
        case 0x44b4a8u: goto label_44b4a8;
        case 0x44b4acu: goto label_44b4ac;
        case 0x44b4b0u: goto label_44b4b0;
        case 0x44b4b4u: goto label_44b4b4;
        case 0x44b4b8u: goto label_44b4b8;
        case 0x44b4bcu: goto label_44b4bc;
        case 0x44b4c0u: goto label_44b4c0;
        case 0x44b4c4u: goto label_44b4c4;
        case 0x44b4c8u: goto label_44b4c8;
        case 0x44b4ccu: goto label_44b4cc;
        case 0x44b4d0u: goto label_44b4d0;
        case 0x44b4d4u: goto label_44b4d4;
        case 0x44b4d8u: goto label_44b4d8;
        case 0x44b4dcu: goto label_44b4dc;
        case 0x44b4e0u: goto label_44b4e0;
        case 0x44b4e4u: goto label_44b4e4;
        case 0x44b4e8u: goto label_44b4e8;
        case 0x44b4ecu: goto label_44b4ec;
        case 0x44b4f0u: goto label_44b4f0;
        case 0x44b4f4u: goto label_44b4f4;
        case 0x44b4f8u: goto label_44b4f8;
        case 0x44b4fcu: goto label_44b4fc;
        case 0x44b500u: goto label_44b500;
        case 0x44b504u: goto label_44b504;
        case 0x44b508u: goto label_44b508;
        case 0x44b50cu: goto label_44b50c;
        case 0x44b510u: goto label_44b510;
        case 0x44b514u: goto label_44b514;
        case 0x44b518u: goto label_44b518;
        case 0x44b51cu: goto label_44b51c;
        case 0x44b520u: goto label_44b520;
        case 0x44b524u: goto label_44b524;
        case 0x44b528u: goto label_44b528;
        case 0x44b52cu: goto label_44b52c;
        case 0x44b530u: goto label_44b530;
        case 0x44b534u: goto label_44b534;
        case 0x44b538u: goto label_44b538;
        case 0x44b53cu: goto label_44b53c;
        case 0x44b540u: goto label_44b540;
        case 0x44b544u: goto label_44b544;
        case 0x44b548u: goto label_44b548;
        case 0x44b54cu: goto label_44b54c;
        case 0x44b550u: goto label_44b550;
        case 0x44b554u: goto label_44b554;
        case 0x44b558u: goto label_44b558;
        case 0x44b55cu: goto label_44b55c;
        case 0x44b560u: goto label_44b560;
        case 0x44b564u: goto label_44b564;
        case 0x44b568u: goto label_44b568;
        case 0x44b56cu: goto label_44b56c;
        case 0x44b570u: goto label_44b570;
        case 0x44b574u: goto label_44b574;
        case 0x44b578u: goto label_44b578;
        case 0x44b57cu: goto label_44b57c;
        case 0x44b580u: goto label_44b580;
        case 0x44b584u: goto label_44b584;
        case 0x44b588u: goto label_44b588;
        case 0x44b58cu: goto label_44b58c;
        case 0x44b590u: goto label_44b590;
        case 0x44b594u: goto label_44b594;
        case 0x44b598u: goto label_44b598;
        case 0x44b59cu: goto label_44b59c;
        case 0x44b5a0u: goto label_44b5a0;
        case 0x44b5a4u: goto label_44b5a4;
        case 0x44b5a8u: goto label_44b5a8;
        case 0x44b5acu: goto label_44b5ac;
        case 0x44b5b0u: goto label_44b5b0;
        case 0x44b5b4u: goto label_44b5b4;
        case 0x44b5b8u: goto label_44b5b8;
        case 0x44b5bcu: goto label_44b5bc;
        case 0x44b5c0u: goto label_44b5c0;
        case 0x44b5c4u: goto label_44b5c4;
        case 0x44b5c8u: goto label_44b5c8;
        case 0x44b5ccu: goto label_44b5cc;
        case 0x44b5d0u: goto label_44b5d0;
        case 0x44b5d4u: goto label_44b5d4;
        case 0x44b5d8u: goto label_44b5d8;
        case 0x44b5dcu: goto label_44b5dc;
        case 0x44b5e0u: goto label_44b5e0;
        case 0x44b5e4u: goto label_44b5e4;
        case 0x44b5e8u: goto label_44b5e8;
        case 0x44b5ecu: goto label_44b5ec;
        case 0x44b5f0u: goto label_44b5f0;
        case 0x44b5f4u: goto label_44b5f4;
        case 0x44b5f8u: goto label_44b5f8;
        case 0x44b5fcu: goto label_44b5fc;
        case 0x44b600u: goto label_44b600;
        case 0x44b604u: goto label_44b604;
        case 0x44b608u: goto label_44b608;
        case 0x44b60cu: goto label_44b60c;
        case 0x44b610u: goto label_44b610;
        case 0x44b614u: goto label_44b614;
        case 0x44b618u: goto label_44b618;
        case 0x44b61cu: goto label_44b61c;
        default: break;
    }

    ctx->pc = 0x44a698u;

label_44a698:
    // 0x44a698: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44a698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44a69c:
    // 0x44a69c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44a69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44a6a0:
    // 0x44a6a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44a6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44a6a4:
    // 0x44a6a4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44a6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44a6a8:
    // 0x44a6a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44a6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44a6ac:
    // 0x44a6ac: 0x2442fd08  addiu       $v0, $v0, -0x2F8
    ctx->pc = 0x44a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966536));
label_44a6b0:
    // 0x44a6b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44a6b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44a6b4:
    // 0x44a6b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a6b8:
    // 0x44a6b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44a6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44a6bc:
    // 0x44a6bc: 0x2463fd28  addiu       $v1, $v1, -0x2D8
    ctx->pc = 0x44a6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966568));
label_44a6c0:
    // 0x44a6c0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x44a6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_44a6c4:
    // 0x44a6c4: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x44a6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_44a6c8:
    // 0x44a6c8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x44a6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_44a6cc:
    // 0x44a6cc: 0xc0d89ec  jal         func_3627B0
label_44a6d0:
    if (ctx->pc == 0x44A6D0u) {
        ctx->pc = 0x44A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A6CCu;
        // 0x44a6d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A6D4u;
        goto label_44a6d4;
    }
    ctx->pc = 0x44A6CCu;
    SET_GPR_U32(ctx, 31, 0x44A6D4u);
    ctx->pc = 0x44A6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A6CCu;
    // 0x44a6d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x44A6CCu, 0x44A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A6D4u;
label_44a6d4:
    // 0x44a6d4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44a6d8:
    // 0x44a6d8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44a6d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_44a6dc:
    // 0x44a6dc: 0x2442fd90  addiu       $v0, $v0, -0x270
    ctx->pc = 0x44a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966672));
label_44a6e0:
    // 0x44a6e0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_44a6e4:
    if (ctx->pc == 0x44A6E4u) {
        ctx->pc = 0x44A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A6E0u;
        // 0x44a6e4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A6E8u;
        goto label_44a6e8;
    }
    ctx->pc = 0x44A6E0u;
    {
        const bool branch_taken_0x44a6e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A6E0u;
        // 0x44a6e4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44a6e0) {
            ctx->pc = 0x44A6F0u;
            goto label_44a6f0;
        }
    }
    ctx->pc = 0x44A6E8u;
label_44a6e8:
    // 0x44a6e8: 0xc1f203e  jal         func_7C80F8
label_44a6ec:
    if (ctx->pc == 0x44A6ECu) {
        ctx->pc = 0x44A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A6E8u;
        // 0x44a6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A6F0u;
        goto label_44a6f0;
    }
    ctx->pc = 0x44A6E8u;
    SET_GPR_U32(ctx, 31, 0x44A6F0u);
    ctx->pc = 0x44A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A6E8u;
    // 0x44a6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44A6E8u, 0x44A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A6F0u;
label_44a6f0:
    // 0x44a6f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44a6f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44a6f4:
    // 0x44a6f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44a6f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44a6f8:
    // 0x44a6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a6fc:
    // 0x44a6fc: 0x3e00008  jr          $ra
label_44a700:
    if (ctx->pc == 0x44A700u) {
        ctx->pc = 0x44A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A6FCu;
        // 0x44a700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A704u;
        goto label_44a704;
    }
    ctx->pc = 0x44A6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A6FCu;
        // 0x44a700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A704u;
label_44a704:
    // 0x44a704: 0x0  nop
    ctx->pc = 0x44a704u;
    // NOP
label_44a708:
    // 0x44a708: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x44a708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_44a70c:
    // 0x44a70c: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a710:
    // 0x44a710: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x44a710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_44a714:
    // 0x44a714: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x44a714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44a718:
    // 0x44a718: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x44a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_44a71c:
    // 0x44a71c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x44a71cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
label_44a720:
    // 0x44a720: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x44a720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_44a724:
    // 0x44a724: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x44a724u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44a728:
    // 0x44a728: 0x26b5f370  addiu       $s5, $s5, -0xC90
    ctx->pc = 0x44a728u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964080));
label_44a72c:
    // 0x44a72c: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x44a72cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44a730:
    // 0x44a730: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a734:
    // 0x44a734: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a738:
    // 0x44a738: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x44a738u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44a73c:
    // 0x44a73c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x44a73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_44a740:
    // 0x44a740: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x44a740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44a744:
    // 0x44a744: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x44a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_44a748:
    // 0x44a748: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x44a748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a74c:
    // 0x44a74c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x44a74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_44a750:
    // 0x44a750: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x44a750u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a754:
    // 0x44a754: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x44a754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_44a758:
    // 0x44a758: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x44a758u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44a75c:
    // 0x44a75c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x44a75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_44a760:
    // 0x44a760: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x44a760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a764:
    // 0x44a764: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x44a764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_44a768:
    // 0x44a768: 0xc0d7ea4  jal         func_35FA90
label_44a76c:
    if (ctx->pc == 0x44A76Cu) {
        ctx->pc = 0x44A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A768u;
        // 0x44a76c: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A770u;
        goto label_44a770;
    }
    ctx->pc = 0x44A768u;
    SET_GPR_U32(ctx, 31, 0x44A770u);
    ctx->pc = 0x44A76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A768u;
    // 0x44a76c: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A768u, 0x44A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A770u;
label_44a770:
    // 0x44a770: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x44a770u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
label_44a774:
    // 0x44a774: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a778:
    // 0x44a778: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a77c:
    // 0x44a77c: 0x2694f330  addiu       $s4, $s4, -0xCD0
    ctx->pc = 0x44a77cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294964016));
label_44a780:
    // 0x44a780: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a784:
    // 0x44a784: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a788:
    // 0x44a788: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x44a788u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44a78c:
    // 0x44a78c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a790:
    // 0x44a790: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a794:
    // 0x44a794: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a798:
    // 0x44a798: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a798u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a79c:
    // 0x44a79c: 0xc0d7ea4  jal         func_35FA90
label_44a7a0:
    if (ctx->pc == 0x44A7A0u) {
        ctx->pc = 0x44A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A79Cu;
        // 0x44a7a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A7A4u;
        goto label_44a7a4;
    }
    ctx->pc = 0x44A79Cu;
    SET_GPR_U32(ctx, 31, 0x44A7A4u);
    ctx->pc = 0x44A7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A79Cu;
    // 0x44a7a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A79Cu, 0x44A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A7A4u;
label_44a7a4:
    // 0x44a7a4: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x44a7a4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
label_44a7a8:
    // 0x44a7a8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a7ac:
    // 0x44a7ac: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a7b0:
    // 0x44a7b0: 0x2673f350  addiu       $s3, $s3, -0xCB0
    ctx->pc = 0x44a7b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964048));
label_44a7b4:
    // 0x44a7b4: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a7b8:
    // 0x44a7b8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a7bc:
    // 0x44a7bc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x44a7bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44a7c0:
    // 0x44a7c0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a7c4:
    // 0x44a7c4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a7c8:
    // 0x44a7c8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a7c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a7cc:
    // 0x44a7cc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a7ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a7d0:
    // 0x44a7d0: 0xc0d7ea4  jal         func_35FA90
label_44a7d4:
    if (ctx->pc == 0x44A7D4u) {
        ctx->pc = 0x44A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A7D0u;
        // 0x44a7d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A7D8u;
        goto label_44a7d8;
    }
    ctx->pc = 0x44A7D0u;
    SET_GPR_U32(ctx, 31, 0x44A7D8u);
    ctx->pc = 0x44A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A7D0u;
    // 0x44a7d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A7D0u, 0x44A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A7D8u;
label_44a7d8:
    // 0x44a7d8: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x44a7d8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
label_44a7dc:
    // 0x44a7dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a7e0:
    // 0x44a7e0: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a7e4:
    // 0x44a7e4: 0x2652f4e0  addiu       $s2, $s2, -0xB20
    ctx->pc = 0x44a7e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964448));
label_44a7e8:
    // 0x44a7e8: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a7ec:
    // 0x44a7ec: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a7f0:
    // 0x44a7f0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x44a7f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44a7f4:
    // 0x44a7f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x44a7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a7f8:
    // 0x44a7f8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x44a7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a7fc:
    // 0x44a7fc: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x44a7fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a800:
    // 0x44a800: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x44a800u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a804:
    // 0x44a804: 0xc0d7ea4  jal         func_35FA90
label_44a808:
    if (ctx->pc == 0x44A808u) {
        ctx->pc = 0x44A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A804u;
        // 0x44a808: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A80Cu;
        goto label_44a80c;
    }
    ctx->pc = 0x44A804u;
    SET_GPR_U32(ctx, 31, 0x44A80Cu);
    ctx->pc = 0x44A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A804u;
    // 0x44a808: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A804u, 0x44A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A80Cu;
label_44a80c:
    // 0x44a80c: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x44a80cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_44a810:
    // 0x44a810: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a814:
    // 0x44a814: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a818:
    // 0x44a818: 0x2631f520  addiu       $s1, $s1, -0xAE0
    ctx->pc = 0x44a818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964512));
label_44a81c:
    // 0x44a81c: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a820:
    // 0x44a820: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a824:
    // 0x44a824: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x44a824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a828:
    // 0x44a828: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a82c:
    // 0x44a82c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a82cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a830:
    // 0x44a830: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a830u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a834:
    // 0x44a834: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a834u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a838:
    // 0x44a838: 0xc0d7ea4  jal         func_35FA90
label_44a83c:
    if (ctx->pc == 0x44A83Cu) {
        ctx->pc = 0x44A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A838u;
        // 0x44a83c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A840u;
        goto label_44a840;
    }
    ctx->pc = 0x44A838u;
    SET_GPR_U32(ctx, 31, 0x44A840u);
    ctx->pc = 0x44A83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A838u;
    // 0x44a83c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A838u, 0x44A840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A840u;
label_44a840:
    // 0x44a840: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a844:
    // 0x44a844: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a848:
    // 0x44a848: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x44a848u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44a84c:
    // 0x44a84c: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a850:
    // 0x44a850: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x44a850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44a854:
    // 0x44a854: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x44a854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_44a858:
    // 0x44a858: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x44a858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44a85c:
    // 0x44a85c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a85cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a860:
    // 0x44a860: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a860u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a864:
    // 0x44a864: 0xc0d7ea4  jal         func_35FA90
label_44a868:
    if (ctx->pc == 0x44A868u) {
        ctx->pc = 0x44A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A864u;
        // 0x44a868: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A86Cu;
        goto label_44a86c;
    }
    ctx->pc = 0x44A864u;
    SET_GPR_U32(ctx, 31, 0x44A86Cu);
    ctx->pc = 0x44A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A864u;
    // 0x44a868: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A864u, 0x44A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A86Cu;
label_44a86c:
    // 0x44a86c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a86cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a870:
    // 0x44a870: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a874:
    // 0x44a874: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x44a874u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44a878:
    // 0x44a878: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a87c:
    // 0x44a87c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44a87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a880:
    // 0x44a880: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a884:
    // 0x44a884: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x44a884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a888:
    // 0x44a888: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a888u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a88c:
    // 0x44a88c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a88cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a890:
    // 0x44a890: 0xc0d7ea4  jal         func_35FA90
label_44a894:
    if (ctx->pc == 0x44A894u) {
        ctx->pc = 0x44A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A890u;
        // 0x44a894: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A898u;
        goto label_44a898;
    }
    ctx->pc = 0x44A890u;
    SET_GPR_U32(ctx, 31, 0x44A898u);
    ctx->pc = 0x44A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A890u;
    // 0x44a894: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A890u, 0x44A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A898u;
label_44a898:
    // 0x44a898: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a89c:
    // 0x44a89c: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a89cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a8a0:
    // 0x44a8a0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x44a8a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44a8a4:
    // 0x44a8a4: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a8a8:
    // 0x44a8a8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44a8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a8ac:
    // 0x44a8ac: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a8b0:
    // 0x44a8b0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x44a8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a8b4:
    // 0x44a8b4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a8b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a8b8:
    // 0x44a8b8: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a8b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a8bc:
    // 0x44a8bc: 0xc0d7ea4  jal         func_35FA90
label_44a8c0:
    if (ctx->pc == 0x44A8C0u) {
        ctx->pc = 0x44A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A8BCu;
        // 0x44a8c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A8C4u;
        goto label_44a8c4;
    }
    ctx->pc = 0x44A8BCu;
    SET_GPR_U32(ctx, 31, 0x44A8C4u);
    ctx->pc = 0x44A8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A8BCu;
    // 0x44a8c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A8BCu, 0x44A8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A8C4u;
label_44a8c4:
    // 0x44a8c4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a8c8:
    // 0x44a8c8: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a8cc:
    // 0x44a8cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x44a8ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44a8d0:
    // 0x44a8d0: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a8d4:
    // 0x44a8d4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x44a8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44a8d8:
    // 0x44a8d8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a8dc:
    // 0x44a8dc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x44a8dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44a8e0:
    // 0x44a8e0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a8e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a8e4:
    // 0x44a8e4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a8e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a8e8:
    // 0x44a8e8: 0xc0d7ea4  jal         func_35FA90
label_44a8ec:
    if (ctx->pc == 0x44A8ECu) {
        ctx->pc = 0x44A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A8E8u;
        // 0x44a8ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A8F0u;
        goto label_44a8f0;
    }
    ctx->pc = 0x44A8E8u;
    SET_GPR_U32(ctx, 31, 0x44A8F0u);
    ctx->pc = 0x44A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A8E8u;
    // 0x44a8ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A8E8u, 0x44A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A8F0u;
label_44a8f0:
    // 0x44a8f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a8f4:
    // 0x44a8f4: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a8f8:
    // 0x44a8f8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x44a8f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a8fc:
    // 0x44a8fc: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a900:
    // 0x44a900: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44a900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a904:
    // 0x44a904: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a908:
    // 0x44a908: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x44a908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a90c:
    // 0x44a90c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a90cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a910:
    // 0x44a910: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a910u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a914:
    // 0x44a914: 0xc0d7ea4  jal         func_35FA90
label_44a918:
    if (ctx->pc == 0x44A918u) {
        ctx->pc = 0x44A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A914u;
        // 0x44a918: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A91Cu;
        goto label_44a91c;
    }
    ctx->pc = 0x44A914u;
    SET_GPR_U32(ctx, 31, 0x44A91Cu);
    ctx->pc = 0x44A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A914u;
    // 0x44a918: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A914u, 0x44A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A91Cu;
label_44a91c:
    // 0x44a91c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a91cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a920:
    // 0x44a920: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a924:
    // 0x44a924: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x44a924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44a928:
    // 0x44a928: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a92c:
    // 0x44a92c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x44a92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44a930:
    // 0x44a930: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x44a930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_44a934:
    // 0x44a934: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x44a934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44a938:
    // 0x44a938: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x44a938u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a93c:
    // 0x44a93c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x44a93cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a940:
    // 0x44a940: 0xc0d7ea4  jal         func_35FA90
label_44a944:
    if (ctx->pc == 0x44A944u) {
        ctx->pc = 0x44A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A940u;
        // 0x44a944: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A948u;
        goto label_44a948;
    }
    ctx->pc = 0x44A940u;
    SET_GPR_U32(ctx, 31, 0x44A948u);
    ctx->pc = 0x44A944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A940u;
    // 0x44a944: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A940u, 0x44A948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A948u;
label_44a948:
    // 0x44a948: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a94c:
    // 0x44a94c: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a950:
    // 0x44a950: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x44a950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44a954:
    // 0x44a954: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a958:
    // 0x44a958: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a95c:
    // 0x44a95c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a960:
    // 0x44a960: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a964:
    // 0x44a964: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a964u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a968:
    // 0x44a968: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a968u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a96c:
    // 0x44a96c: 0xc0d7ea4  jal         func_35FA90
label_44a970:
    if (ctx->pc == 0x44A970u) {
        ctx->pc = 0x44A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A96Cu;
        // 0x44a970: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A974u;
        goto label_44a974;
    }
    ctx->pc = 0x44A96Cu;
    SET_GPR_U32(ctx, 31, 0x44A974u);
    ctx->pc = 0x44A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A96Cu;
    // 0x44a970: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A96Cu, 0x44A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A974u;
label_44a974:
    // 0x44a974: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a978:
    // 0x44a978: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a97c:
    // 0x44a97c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x44a97cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44a980:
    // 0x44a980: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a984:
    // 0x44a984: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a988:
    // 0x44a988: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a98c:
    // 0x44a98c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a990:
    // 0x44a990: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a990u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a994:
    // 0x44a994: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a994u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a998:
    // 0x44a998: 0xc0d7ea4  jal         func_35FA90
label_44a99c:
    if (ctx->pc == 0x44A99Cu) {
        ctx->pc = 0x44A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A998u;
        // 0x44a99c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A9A0u;
        goto label_44a9a0;
    }
    ctx->pc = 0x44A998u;
    SET_GPR_U32(ctx, 31, 0x44A9A0u);
    ctx->pc = 0x44A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A998u;
    // 0x44a99c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A998u, 0x44A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A9A0u;
label_44a9a0:
    // 0x44a9a0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a9a4:
    // 0x44a9a4: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a9a8:
    // 0x44a9a8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x44a9a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44a9ac:
    // 0x44a9ac: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a9b0:
    // 0x44a9b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x44a9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a9b4:
    // 0x44a9b4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a9b8:
    // 0x44a9b8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x44a9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a9bc:
    // 0x44a9bc: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x44a9bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a9c0:
    // 0x44a9c0: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x44a9c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a9c4:
    // 0x44a9c4: 0xc0d7ea4  jal         func_35FA90
label_44a9c8:
    if (ctx->pc == 0x44A9C8u) {
        ctx->pc = 0x44A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A9C4u;
        // 0x44a9c8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A9CCu;
        goto label_44a9cc;
    }
    ctx->pc = 0x44A9C4u;
    SET_GPR_U32(ctx, 31, 0x44A9CCu);
    ctx->pc = 0x44A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A9C4u;
    // 0x44a9c8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A9C4u, 0x44A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A9CCu;
label_44a9cc:
    // 0x44a9cc: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a9d0:
    // 0x44a9d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x44a9d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a9d4:
    // 0x44a9d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a9d8:
    // 0x44a9d8: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a9dc:
    // 0x44a9dc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a9e0:
    // 0x44a9e0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a9e4:
    // 0x44a9e4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a9e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a9e8:
    // 0x44a9e8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a9e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a9ec:
    // 0x44a9ec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x44a9ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44a9f0:
    // 0x44a9f0: 0xc0d7ea4  jal         func_35FA90
label_44a9f4:
    if (ctx->pc == 0x44A9F4u) {
        ctx->pc = 0x44A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A9F0u;
        // 0x44a9f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A9F8u;
        goto label_44a9f8;
    }
    ctx->pc = 0x44A9F0u;
    SET_GPR_U32(ctx, 31, 0x44A9F8u);
    ctx->pc = 0x44A9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A9F0u;
    // 0x44a9f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A9F0u, 0x44A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A9F8u;
label_44a9f8:
    // 0x44a9f8: 0xc115ad6  jal         func_456B58
label_44a9fc:
    if (ctx->pc == 0x44A9FCu) {
        ctx->pc = 0x44AA00u;
        goto label_44aa00;
    }
    ctx->pc = 0x44A9F8u;
    SET_GPR_U32(ctx, 31, 0x44AA00u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44A9F8u, 0x44AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AA00u;
label_44aa00:
    // 0x44aa00: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44aa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44aa04:
    // 0x44aa04: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44aa04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44aa08:
    // 0x44aa08: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44aa08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44aa0c:
    // 0x44aa0c: 0xa0f809  jalr        $a1
label_44aa10:
    if (ctx->pc == 0x44AA10u) {
        ctx->pc = 0x44AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA0Cu;
        // 0x44aa10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA14u;
        goto label_44aa14;
    }
    ctx->pc = 0x44AA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44AA14u);
        ctx->pc = 0x44AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA0Cu;
        // 0x44aa10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AA0Cu, 0x44AA14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AA14u;
label_44aa14:
    // 0x44aa14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44aa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44aa18:
    // 0x44aa18: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44aa18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44aa1c:
    // 0x44aa1c: 0x8cc61ce8  lw          $a2, 0x1CE8($a2)
    ctx->pc = 0x44aa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7400)));
label_44aa20:
    // 0x44aa20: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44aa20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44aa24:
    // 0x44aa24: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x44aa24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44aa28:
    // 0x44aa28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aa28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aa2c:
    // 0x44aa2c: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44aa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44aa30:
    // 0x44aa30: 0xe0f809  jalr        $a3
label_44aa34:
    if (ctx->pc == 0x44AA34u) {
        ctx->pc = 0x44AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA30u;
        // 0x44aa34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA38u;
        goto label_44aa38;
    }
    ctx->pc = 0x44AA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44AA38u);
        ctx->pc = 0x44AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA30u;
        // 0x44aa34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AA30u, 0x44AA38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AA38u;
label_44aa38:
    // 0x44aa38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44aa38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44aa3c:
    // 0x44aa3c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x44aa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_44aa40:
    // 0x44aa40: 0x26e20004  addiu       $v0, $s7, 0x4
    ctx->pc = 0x44aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
label_44aa44:
    // 0x44aa44: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x44aa44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_44aa48:
    // 0x44aa48: 0xc117028  jal         func_45C0A0
label_44aa4c:
    if (ctx->pc == 0x44AA4Cu) {
        ctx->pc = 0x44AA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA48u;
        // 0x44aa4c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA50u;
        goto label_44aa50;
    }
    ctx->pc = 0x44AA48u;
    SET_GPR_U32(ctx, 31, 0x44AA50u);
    ctx->pc = 0x44AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AA48u;
    // 0x44aa4c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x44AA48u, 0x44AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AA50u;
label_44aa50:
    // 0x44aa50: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x44aa50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_44aa54:
    // 0x44aa54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44aa54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44aa58:
    // 0x44aa58: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44aa58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44aa5c:
    // 0x44aa5c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x44aa5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_44aa60:
    // 0x44aa60: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x44aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_44aa64:
    // 0x44aa64: 0x40f809  jalr        $v0
label_44aa68:
    if (ctx->pc == 0x44AA68u) {
        ctx->pc = 0x44AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA64u;
        // 0x44aa68: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA6Cu;
        goto label_44aa6c;
    }
    ctx->pc = 0x44AA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AA6Cu);
        ctx->pc = 0x44AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA64u;
        // 0x44aa68: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AA64u, 0x44AA6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AA6Cu;
label_44aa6c:
    // 0x44aa6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x44aa6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_44aa70:
    // 0x44aa70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x44aa70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_44aa74:
    // 0x44aa74: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x44aa74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_44aa78:
    // 0x44aa78: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x44aa78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_44aa7c:
    // 0x44aa7c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x44aa7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44aa80:
    // 0x44aa80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x44aa80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44aa84:
    // 0x44aa84: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x44aa84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44aa88:
    // 0x44aa88: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x44aa88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44aa8c:
    // 0x44aa8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x44aa8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_44aa90:
    // 0x44aa90: 0x3e00008  jr          $ra
label_44aa94:
    if (ctx->pc == 0x44AA94u) {
        ctx->pc = 0x44AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA90u;
        // 0x44aa94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA98u;
        goto label_44aa98;
    }
    ctx->pc = 0x44AA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA90u;
        // 0x44aa94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44AA98u;
label_44aa98:
    // 0x44aa98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x44aa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_44aa9c:
    // 0x44aa9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44aa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_44aaa0:
    // 0x44aaa0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44aaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_44aaa4:
    // 0x44aaa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x44aaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_44aaa8:
    // 0x44aaa8: 0xc115ad6  jal         func_456B58
label_44aaac:
    if (ctx->pc == 0x44AAACu) {
        ctx->pc = 0x44AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AAA8u;
        // 0x44aaac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AAB0u;
        goto label_44aab0;
    }
    ctx->pc = 0x44AAA8u;
    SET_GPR_U32(ctx, 31, 0x44AAB0u);
    ctx->pc = 0x44AAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AAA8u;
    // 0x44aaac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44AAA8u, 0x44AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AAB0u;
label_44aab0:
    // 0x44aab0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44aab4:
    // 0x44aab4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44aab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44aab8:
    // 0x44aab8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44aab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44aabc:
    // 0x44aabc: 0xa0f809  jalr        $a1
label_44aac0:
    if (ctx->pc == 0x44AAC0u) {
        ctx->pc = 0x44AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AABCu;
        // 0x44aac0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AAC4u;
        goto label_44aac4;
    }
    ctx->pc = 0x44AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44AAC4u);
        ctx->pc = 0x44AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AABCu;
        // 0x44aac0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AABCu, 0x44AAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AAC4u;
label_44aac4:
    // 0x44aac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44aac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44aac8:
    // 0x44aac8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44aac8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44aacc:
    // 0x44aacc: 0x8cc61ce8  lw          $a2, 0x1CE8($a2)
    ctx->pc = 0x44aaccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7400)));
label_44aad0:
    // 0x44aad0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44aad4:
    // 0x44aad4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aad8:
    // 0x44aad8: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44aad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44aadc:
    // 0x44aadc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44aadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44aae0:
    // 0x44aae0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44aae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44aae4:
    // 0x44aae4: 0x40f809  jalr        $v0
label_44aae8:
    if (ctx->pc == 0x44AAE8u) {
        ctx->pc = 0x44AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AAE4u;
        // 0x44aae8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AAECu;
        goto label_44aaec;
    }
    ctx->pc = 0x44AAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AAECu);
        ctx->pc = 0x44AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AAE4u;
        // 0x44aae8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AAE4u, 0x44AAECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AAECu;
label_44aaec:
    // 0x44aaec: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x44aaecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_44aaf0:
    // 0x44aaf0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x44aaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_44aaf4:
    // 0x44aaf4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x44aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_44aaf8:
    // 0x44aaf8: 0xc11703a  jal         func_45C0E8
label_44aafc:
    if (ctx->pc == 0x44AAFCu) {
        ctx->pc = 0x44AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AAF8u;
        // 0x44aafc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB00u;
        goto label_44ab00;
    }
    ctx->pc = 0x44AAF8u;
    SET_GPR_U32(ctx, 31, 0x44AB00u);
    ctx->pc = 0x44AAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AAF8u;
    // 0x44aafc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x44AAF8u, 0x44AB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AB00u;
label_44ab00:
    // 0x44ab00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab04:
    // 0x44ab04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab08:
    // 0x44ab08: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab0c:
    // 0x44ab0c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab10:
    // 0x44ab10: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab14:
    // 0x44ab14: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x44ab14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44ab18:
    // 0x44ab18: 0x60f809  jalr        $v1
label_44ab1c:
    if (ctx->pc == 0x44AB1Cu) {
        ctx->pc = 0x44AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB18u;
        // 0x44ab1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB20u;
        goto label_44ab20;
    }
    ctx->pc = 0x44AB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AB20u);
        ctx->pc = 0x44AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB18u;
        // 0x44ab1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB18u, 0x44AB20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AB20u;
label_44ab20:
    // 0x44ab20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab24:
    // 0x44ab24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab28:
    // 0x44ab28: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab2c:
    // 0x44ab2c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab30:
    // 0x44ab30: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab34:
    // 0x44ab34: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44ab34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44ab38:
    // 0x44ab38: 0x60f809  jalr        $v1
label_44ab3c:
    if (ctx->pc == 0x44AB3Cu) {
        ctx->pc = 0x44AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB38u;
        // 0x44ab3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB40u;
        goto label_44ab40;
    }
    ctx->pc = 0x44AB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AB40u);
        ctx->pc = 0x44AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB38u;
        // 0x44ab3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB38u, 0x44AB40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AB40u;
label_44ab40:
    // 0x44ab40: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab44:
    // 0x44ab44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab48:
    // 0x44ab48: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab4c:
    // 0x44ab4c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab50:
    // 0x44ab50: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab54:
    // 0x44ab54: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44ab54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44ab58:
    // 0x44ab58: 0x60f809  jalr        $v1
label_44ab5c:
    if (ctx->pc == 0x44AB5Cu) {
        ctx->pc = 0x44AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB58u;
        // 0x44ab5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB60u;
        goto label_44ab60;
    }
    ctx->pc = 0x44AB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AB60u);
        ctx->pc = 0x44AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB58u;
        // 0x44ab5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB58u, 0x44AB60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AB60u;
label_44ab60:
    // 0x44ab60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab64:
    // 0x44ab64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab68:
    // 0x44ab68: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab6c:
    // 0x44ab6c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab70:
    // 0x44ab70: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab74:
    // 0x44ab74: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x44ab74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44ab78:
    // 0x44ab78: 0x60f809  jalr        $v1
label_44ab7c:
    if (ctx->pc == 0x44AB7Cu) {
        ctx->pc = 0x44AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB78u;
        // 0x44ab7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB80u;
        goto label_44ab80;
    }
    ctx->pc = 0x44AB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AB80u);
        ctx->pc = 0x44AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB78u;
        // 0x44ab7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB78u, 0x44AB80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AB80u;
label_44ab80:
    // 0x44ab80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab84:
    // 0x44ab84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab88:
    // 0x44ab88: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab8c:
    // 0x44ab8c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab90:
    // 0x44ab90: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab94:
    // 0x44ab94: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44ab94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44ab98:
    // 0x44ab98: 0x60f809  jalr        $v1
label_44ab9c:
    if (ctx->pc == 0x44AB9Cu) {
        ctx->pc = 0x44AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB98u;
        // 0x44ab9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ABA0u;
        goto label_44aba0;
    }
    ctx->pc = 0x44AB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ABA0u);
        ctx->pc = 0x44AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB98u;
        // 0x44ab9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB98u, 0x44ABA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ABA0u;
label_44aba0:
    // 0x44aba0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44aba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44aba4:
    // 0x44aba4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aba8:
    // 0x44aba8: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44aba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44abac:
    // 0x44abac: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44abacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44abb0:
    // 0x44abb0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44abb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44abb4:
    // 0x44abb4: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x44abb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44abb8:
    // 0x44abb8: 0x60f809  jalr        $v1
label_44abbc:
    if (ctx->pc == 0x44ABBCu) {
        ctx->pc = 0x44ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABB8u;
        // 0x44abbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ABC0u;
        goto label_44abc0;
    }
    ctx->pc = 0x44ABB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ABC0u);
        ctx->pc = 0x44ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABB8u;
        // 0x44abbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ABB8u, 0x44ABC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ABC0u;
label_44abc0:
    // 0x44abc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44abc4:
    // 0x44abc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44abc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44abc8:
    // 0x44abc8: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44abc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44abcc:
    // 0x44abcc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44abccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44abd0:
    // 0x44abd0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44abd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44abd4:
    // 0x44abd4: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44abd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44abd8:
    // 0x44abd8: 0x60f809  jalr        $v1
label_44abdc:
    if (ctx->pc == 0x44ABDCu) {
        ctx->pc = 0x44ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABD8u;
        // 0x44abdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ABE0u;
        goto label_44abe0;
    }
    ctx->pc = 0x44ABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ABE0u);
        ctx->pc = 0x44ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABD8u;
        // 0x44abdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ABD8u, 0x44ABE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ABE0u;
label_44abe0:
    // 0x44abe0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44abe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44abe4:
    // 0x44abe4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44abe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44abe8:
    // 0x44abe8: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44abe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44abec:
    // 0x44abec: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44abecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44abf0:
    // 0x44abf0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44abf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44abf4:
    // 0x44abf4: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44abf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44abf8:
    // 0x44abf8: 0x60f809  jalr        $v1
label_44abfc:
    if (ctx->pc == 0x44ABFCu) {
        ctx->pc = 0x44ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABF8u;
        // 0x44abfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC00u;
        goto label_44ac00;
    }
    ctx->pc = 0x44ABF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC00u);
        ctx->pc = 0x44ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABF8u;
        // 0x44abfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ABF8u, 0x44AC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC00u;
label_44ac00:
    // 0x44ac00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac04:
    // 0x44ac04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac08:
    // 0x44ac08: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44ac08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44ac0c:
    // 0x44ac0c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac10:
    // 0x44ac10: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac14:
    // 0x44ac14: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x44ac14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44ac18:
    // 0x44ac18: 0x60f809  jalr        $v1
label_44ac1c:
    if (ctx->pc == 0x44AC1Cu) {
        ctx->pc = 0x44AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC18u;
        // 0x44ac1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC20u;
        goto label_44ac20;
    }
    ctx->pc = 0x44AC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC20u);
        ctx->pc = 0x44AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC18u;
        // 0x44ac1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC18u, 0x44AC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC20u;
label_44ac20:
    // 0x44ac20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac24:
    // 0x44ac24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac28:
    // 0x44ac28: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44ac28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44ac2c:
    // 0x44ac2c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac30:
    // 0x44ac30: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac34:
    // 0x44ac34: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44ac34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44ac38:
    // 0x44ac38: 0x60f809  jalr        $v1
label_44ac3c:
    if (ctx->pc == 0x44AC3Cu) {
        ctx->pc = 0x44AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC38u;
        // 0x44ac3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC40u;
        goto label_44ac40;
    }
    ctx->pc = 0x44AC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC40u);
        ctx->pc = 0x44AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC38u;
        // 0x44ac3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC38u, 0x44AC40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC40u;
label_44ac40:
    // 0x44ac40: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac44:
    // 0x44ac44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac48:
    // 0x44ac48: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44ac48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44ac4c:
    // 0x44ac4c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac50:
    // 0x44ac50: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac54:
    // 0x44ac54: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x44ac54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44ac58:
    // 0x44ac58: 0x60f809  jalr        $v1
label_44ac5c:
    if (ctx->pc == 0x44AC5Cu) {
        ctx->pc = 0x44AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC58u;
        // 0x44ac5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC60u;
        goto label_44ac60;
    }
    ctx->pc = 0x44AC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC60u);
        ctx->pc = 0x44AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC58u;
        // 0x44ac5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC58u, 0x44AC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC60u;
label_44ac60:
    // 0x44ac60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac64:
    // 0x44ac64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac68:
    // 0x44ac68: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44ac68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44ac6c:
    // 0x44ac6c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac70:
    // 0x44ac70: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac74:
    // 0x44ac74: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44ac74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44ac78:
    // 0x44ac78: 0x60f809  jalr        $v1
label_44ac7c:
    if (ctx->pc == 0x44AC7Cu) {
        ctx->pc = 0x44AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC78u;
        // 0x44ac7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC80u;
        goto label_44ac80;
    }
    ctx->pc = 0x44AC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC80u);
        ctx->pc = 0x44AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC78u;
        // 0x44ac7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC78u, 0x44AC80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC80u;
label_44ac80:
    // 0x44ac80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac84:
    // 0x44ac84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac88:
    // 0x44ac88: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44ac88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44ac8c:
    // 0x44ac8c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac90:
    // 0x44ac90: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac94:
    // 0x44ac94: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44ac94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44ac98:
    // 0x44ac98: 0x60f809  jalr        $v1
label_44ac9c:
    if (ctx->pc == 0x44AC9Cu) {
        ctx->pc = 0x44AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC98u;
        // 0x44ac9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ACA0u;
        goto label_44aca0;
    }
    ctx->pc = 0x44AC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ACA0u);
        ctx->pc = 0x44AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC98u;
        // 0x44ac9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC98u, 0x44ACA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ACA0u;
label_44aca0:
    // 0x44aca0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44aca4:
    // 0x44aca4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aca8:
    // 0x44aca8: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44aca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44acac:
    // 0x44acac: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44acacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44acb0:
    // 0x44acb0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44acb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44acb4:
    // 0x44acb4: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x44acb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44acb8:
    // 0x44acb8: 0x60f809  jalr        $v1
label_44acbc:
    if (ctx->pc == 0x44ACBCu) {
        ctx->pc = 0x44ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACB8u;
        // 0x44acbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ACC0u;
        goto label_44acc0;
    }
    ctx->pc = 0x44ACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ACC0u);
        ctx->pc = 0x44ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACB8u;
        // 0x44acbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ACB8u, 0x44ACC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ACC0u;
label_44acc0:
    // 0x44acc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44acc4:
    // 0x44acc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44acc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44acc8:
    // 0x44acc8: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44accc:
    // 0x44accc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44acccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44acd0:
    // 0x44acd0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44acd4:
    // 0x44acd4: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44acd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44acd8:
    // 0x44acd8: 0x60f809  jalr        $v1
label_44acdc:
    if (ctx->pc == 0x44ACDCu) {
        ctx->pc = 0x44ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACD8u;
        // 0x44acdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ACE0u;
        goto label_44ace0;
    }
    ctx->pc = 0x44ACD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ACE0u);
        ctx->pc = 0x44ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACD8u;
        // 0x44acdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ACD8u, 0x44ACE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ACE0u;
label_44ace0:
    // 0x44ace0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x44ace0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44ace4:
    // 0x44ace4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44ace4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44ace8:
    // 0x44ace8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x44ace8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_44acec:
    // 0x44acec: 0x3e00008  jr          $ra
label_44acf0:
    if (ctx->pc == 0x44ACF0u) {
        ctx->pc = 0x44ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACECu;
        // 0x44acf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ACF4u;
        goto label_44acf4;
    }
    ctx->pc = 0x44ACECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACECu;
        // 0x44acf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ACECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44ACF4u;
label_44acf4:
    // 0x44acf4: 0x0  nop
    ctx->pc = 0x44acf4u;
    // NOP
label_44acf8:
    // 0x44acf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44acf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44acfc:
    // 0x44acfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44acfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44ad00:
    // 0x44ad00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44ad00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44ad04:
    // 0x44ad04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ad04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ad08:
    // 0x44ad08: 0xc0df54c  jal         func_37D530
label_44ad0c:
    if (ctx->pc == 0x44AD0Cu) {
        ctx->pc = 0x44AD10u;
        goto label_44ad10;
    }
    ctx->pc = 0x44AD08u;
    SET_GPR_U32(ctx, 31, 0x44AD10u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x44AD08u, 0x44AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD10u;
label_44ad10:
    // 0x44ad10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44ad10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44ad14:
    // 0x44ad14: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44ad14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44ad18:
    // 0x44ad18: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44ad18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44ad1c:
    // 0x44ad1c: 0xa0f809  jalr        $a1
label_44ad20:
    if (ctx->pc == 0x44AD20u) {
        ctx->pc = 0x44AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD1Cu;
        // 0x44ad20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD24u;
        goto label_44ad24;
    }
    ctx->pc = 0x44AD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44AD24u);
        ctx->pc = 0x44AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD1Cu;
        // 0x44ad20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AD1Cu, 0x44AD24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AD24u;
label_44ad24:
    // 0x44ad24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44ad24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ad28:
    // 0x44ad28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad2c:
    // 0x44ad2c: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44ad2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44ad30:
    // 0x44ad30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44ad30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ad34:
    // 0x44ad34: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44ad34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44ad38:
    // 0x44ad38: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44ad38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44ad3c:
    // 0x44ad3c: 0x40f809  jalr        $v0
label_44ad40:
    if (ctx->pc == 0x44AD40u) {
        ctx->pc = 0x44AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD3Cu;
        // 0x44ad40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD44u;
        goto label_44ad44;
    }
    ctx->pc = 0x44AD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AD44u);
        ctx->pc = 0x44AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD3Cu;
        // 0x44ad40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AD3Cu, 0x44AD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AD44u;
label_44ad44:
    // 0x44ad44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ad44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ad48:
    // 0x44ad48: 0xc0e087e  jal         func_3821F8
label_44ad4c:
    if (ctx->pc == 0x44AD4Cu) {
        ctx->pc = 0x44AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD48u;
        // 0x44ad4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD50u;
        goto label_44ad50;
    }
    ctx->pc = 0x44AD48u;
    SET_GPR_U32(ctx, 31, 0x44AD50u);
    ctx->pc = 0x44AD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD48u;
    // 0x44ad4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AD48u, 0x44AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD50u;
label_44ad50:
    // 0x44ad50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44ad50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ad54:
    // 0x44ad54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad58:
    // 0x44ad58: 0x8ca51ccc  lw          $a1, 0x1CCC($a1)
    ctx->pc = 0x44ad58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7372)));
label_44ad5c:
    // 0x44ad5c: 0xc0e07fa  jal         func_381FE8
label_44ad60:
    if (ctx->pc == 0x44AD60u) {
        ctx->pc = 0x44AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD5Cu;
        // 0x44ad60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD64u;
        goto label_44ad64;
    }
    ctx->pc = 0x44AD5Cu;
    SET_GPR_U32(ctx, 31, 0x44AD64u);
    ctx->pc = 0x44AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD5Cu;
    // 0x44ad60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AD5Cu, 0x44AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD64u;
label_44ad64:
    // 0x44ad64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad68:
    // 0x44ad68: 0x8ca51cd4  lw          $a1, 0x1CD4($a1)
    ctx->pc = 0x44ad68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7380)));
label_44ad6c:
    // 0x44ad6c: 0xc0e07fa  jal         func_381FE8
label_44ad70:
    if (ctx->pc == 0x44AD70u) {
        ctx->pc = 0x44AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD6Cu;
        // 0x44ad70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD74u;
        goto label_44ad74;
    }
    ctx->pc = 0x44AD6Cu;
    SET_GPR_U32(ctx, 31, 0x44AD74u);
    ctx->pc = 0x44AD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD6Cu;
    // 0x44ad70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AD6Cu, 0x44AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD74u;
label_44ad74:
    // 0x44ad74: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad78:
    // 0x44ad78: 0x8ca51cd8  lw          $a1, 0x1CD8($a1)
    ctx->pc = 0x44ad78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7384)));
label_44ad7c:
    // 0x44ad7c: 0xc0e07fa  jal         func_381FE8
label_44ad80:
    if (ctx->pc == 0x44AD80u) {
        ctx->pc = 0x44AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD7Cu;
        // 0x44ad80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD84u;
        goto label_44ad84;
    }
    ctx->pc = 0x44AD7Cu;
    SET_GPR_U32(ctx, 31, 0x44AD84u);
    ctx->pc = 0x44AD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD7Cu;
    // 0x44ad80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AD7Cu, 0x44AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD84u;
label_44ad84:
    // 0x44ad84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad88:
    // 0x44ad88: 0x8ca51cdc  lw          $a1, 0x1CDC($a1)
    ctx->pc = 0x44ad88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7388)));
label_44ad8c:
    // 0x44ad8c: 0xc0e07fa  jal         func_381FE8
label_44ad90:
    if (ctx->pc == 0x44AD90u) {
        ctx->pc = 0x44AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AD8Cu;
        // 0x44ad90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AD94u;
        goto label_44ad94;
    }
    ctx->pc = 0x44AD8Cu;
    SET_GPR_U32(ctx, 31, 0x44AD94u);
    ctx->pc = 0x44AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AD8Cu;
    // 0x44ad90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AD8Cu, 0x44AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AD94u;
label_44ad94:
    // 0x44ad94: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44ad94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ad98:
    // 0x44ad98: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ad98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ad9c:
    // 0x44ad9c: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44ad9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44ada0:
    // 0x44ada0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44ada0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44ada4:
    // 0x44ada4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44ada8:
    // 0x44ada8: 0x40f809  jalr        $v0
label_44adac:
    if (ctx->pc == 0x44ADACu) {
        ctx->pc = 0x44ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADA8u;
        // 0x44adac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADB0u;
        goto label_44adb0;
    }
    ctx->pc = 0x44ADA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44ADB0u);
        ctx->pc = 0x44ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADA8u;
        // 0x44adac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ADA8u, 0x44ADB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ADB0u;
label_44adb0:
    // 0x44adb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44adb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44adb4:
    // 0x44adb4: 0xc0e087e  jal         func_3821F8
label_44adb8:
    if (ctx->pc == 0x44ADB8u) {
        ctx->pc = 0x44ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADB4u;
        // 0x44adb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADBCu;
        goto label_44adbc;
    }
    ctx->pc = 0x44ADB4u;
    SET_GPR_U32(ctx, 31, 0x44ADBCu);
    ctx->pc = 0x44ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADB4u;
    // 0x44adb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44ADB4u, 0x44ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ADBCu;
label_44adbc:
    // 0x44adbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44adbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44adc0:
    // 0x44adc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44adc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44adc4:
    // 0x44adc4: 0x8ca51ce8  lw          $a1, 0x1CE8($a1)
    ctx->pc = 0x44adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7400)));
label_44adc8:
    // 0x44adc8: 0xc0e07fa  jal         func_381FE8
label_44adcc:
    if (ctx->pc == 0x44ADCCu) {
        ctx->pc = 0x44ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADC8u;
        // 0x44adcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADD0u;
        goto label_44add0;
    }
    ctx->pc = 0x44ADC8u;
    SET_GPR_U32(ctx, 31, 0x44ADD0u);
    ctx->pc = 0x44ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADC8u;
    // 0x44adcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44ADC8u, 0x44ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ADD0u;
label_44add0:
    // 0x44add0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44add0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44add4:
    // 0x44add4: 0x8ca51ce4  lw          $a1, 0x1CE4($a1)
    ctx->pc = 0x44add4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7396)));
label_44add8:
    // 0x44add8: 0xc0e07fa  jal         func_381FE8
label_44addc:
    if (ctx->pc == 0x44ADDCu) {
        ctx->pc = 0x44ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADD8u;
        // 0x44addc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADE0u;
        goto label_44ade0;
    }
    ctx->pc = 0x44ADD8u;
    SET_GPR_U32(ctx, 31, 0x44ADE0u);
    ctx->pc = 0x44ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADD8u;
    // 0x44addc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44ADD8u, 0x44ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ADE0u;
label_44ade0:
    // 0x44ade0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ade0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ade4:
    // 0x44ade4: 0x8ca51ce0  lw          $a1, 0x1CE0($a1)
    ctx->pc = 0x44ade4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7392)));
label_44ade8:
    // 0x44ade8: 0xc0e07fa  jal         func_381FE8
label_44adec:
    if (ctx->pc == 0x44ADECu) {
        ctx->pc = 0x44ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADE8u;
        // 0x44adec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ADF0u;
        goto label_44adf0;
    }
    ctx->pc = 0x44ADE8u;
    SET_GPR_U32(ctx, 31, 0x44ADF0u);
    ctx->pc = 0x44ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADE8u;
    // 0x44adec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44ADE8u, 0x44ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ADF0u;
label_44adf0:
    // 0x44adf0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44adf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44adf4:
    // 0x44adf4: 0x8ca51cec  lw          $a1, 0x1CEC($a1)
    ctx->pc = 0x44adf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7404)));
label_44adf8:
    // 0x44adf8: 0xc0e07fa  jal         func_381FE8
label_44adfc:
    if (ctx->pc == 0x44ADFCu) {
        ctx->pc = 0x44ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ADF8u;
        // 0x44adfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE00u;
        goto label_44ae00;
    }
    ctx->pc = 0x44ADF8u;
    SET_GPR_U32(ctx, 31, 0x44AE00u);
    ctx->pc = 0x44ADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ADF8u;
    // 0x44adfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44ADF8u, 0x44AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE00u;
label_44ae00:
    // 0x44ae00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae04:
    // 0x44ae04: 0x8ca51cf0  lw          $a1, 0x1CF0($a1)
    ctx->pc = 0x44ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7408)));
label_44ae08:
    // 0x44ae08: 0xc0e07fa  jal         func_381FE8
label_44ae0c:
    if (ctx->pc == 0x44AE0Cu) {
        ctx->pc = 0x44AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE08u;
        // 0x44ae0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE10u;
        goto label_44ae10;
    }
    ctx->pc = 0x44AE08u;
    SET_GPR_U32(ctx, 31, 0x44AE10u);
    ctx->pc = 0x44AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE08u;
    // 0x44ae0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE08u, 0x44AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE10u;
label_44ae10:
    // 0x44ae10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44ae10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ae14:
    // 0x44ae14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae18:
    // 0x44ae18: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44ae18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44ae1c:
    // 0x44ae1c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44ae1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44ae20:
    // 0x44ae20: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44ae20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44ae24:
    // 0x44ae24: 0x40f809  jalr        $v0
label_44ae28:
    if (ctx->pc == 0x44AE28u) {
        ctx->pc = 0x44AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE24u;
        // 0x44ae28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE2Cu;
        goto label_44ae2c;
    }
    ctx->pc = 0x44AE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AE2Cu);
        ctx->pc = 0x44AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE24u;
        // 0x44ae28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AE24u, 0x44AE2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AE2Cu;
label_44ae2c:
    // 0x44ae2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ae2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ae30:
    // 0x44ae30: 0xc0e087e  jal         func_3821F8
label_44ae34:
    if (ctx->pc == 0x44AE34u) {
        ctx->pc = 0x44AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE30u;
        // 0x44ae34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE38u;
        goto label_44ae38;
    }
    ctx->pc = 0x44AE30u;
    SET_GPR_U32(ctx, 31, 0x44AE38u);
    ctx->pc = 0x44AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE30u;
    // 0x44ae34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AE30u, 0x44AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE38u;
label_44ae38:
    // 0x44ae38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44ae38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ae3c:
    // 0x44ae3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae40:
    // 0x44ae40: 0x8ca51d00  lw          $a1, 0x1D00($a1)
    ctx->pc = 0x44ae40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7424)));
label_44ae44:
    // 0x44ae44: 0xc0e07fa  jal         func_381FE8
label_44ae48:
    if (ctx->pc == 0x44AE48u) {
        ctx->pc = 0x44AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE44u;
        // 0x44ae48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE4Cu;
        goto label_44ae4c;
    }
    ctx->pc = 0x44AE44u;
    SET_GPR_U32(ctx, 31, 0x44AE4Cu);
    ctx->pc = 0x44AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE44u;
    // 0x44ae48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE44u, 0x44AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE4Cu;
label_44ae4c:
    // 0x44ae4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae50:
    // 0x44ae50: 0x8ca51d04  lw          $a1, 0x1D04($a1)
    ctx->pc = 0x44ae50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7428)));
label_44ae54:
    // 0x44ae54: 0xc0e07fa  jal         func_381FE8
label_44ae58:
    if (ctx->pc == 0x44AE58u) {
        ctx->pc = 0x44AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE54u;
        // 0x44ae58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE5Cu;
        goto label_44ae5c;
    }
    ctx->pc = 0x44AE54u;
    SET_GPR_U32(ctx, 31, 0x44AE5Cu);
    ctx->pc = 0x44AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE54u;
    // 0x44ae58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE54u, 0x44AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE5Cu;
label_44ae5c:
    // 0x44ae5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ae60:
    // 0x44ae60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ae60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ae64:
    // 0x44ae64: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44ae68:
    // 0x44ae68: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44ae68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44ae6c:
    // 0x44ae6c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44ae70:
    // 0x44ae70: 0x40f809  jalr        $v0
label_44ae74:
    if (ctx->pc == 0x44AE74u) {
        ctx->pc = 0x44AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE70u;
        // 0x44ae74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE78u;
        goto label_44ae78;
    }
    ctx->pc = 0x44AE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AE78u);
        ctx->pc = 0x44AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE70u;
        // 0x44ae74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AE70u, 0x44AE78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AE78u;
label_44ae78:
    // 0x44ae78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ae78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ae7c:
    // 0x44ae7c: 0xc0e087e  jal         func_3821F8
label_44ae80:
    if (ctx->pc == 0x44AE80u) {
        ctx->pc = 0x44AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE7Cu;
        // 0x44ae80: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE84u;
        goto label_44ae84;
    }
    ctx->pc = 0x44AE7Cu;
    SET_GPR_U32(ctx, 31, 0x44AE84u);
    ctx->pc = 0x44AE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE7Cu;
    // 0x44ae80: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AE7Cu, 0x44AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE84u;
label_44ae84:
    // 0x44ae84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44ae84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ae88:
    // 0x44ae88: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44ae88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44ae8c:
    // 0x44ae8c: 0xc0e07fa  jal         func_381FE8
label_44ae90:
    if (ctx->pc == 0x44AE90u) {
        ctx->pc = 0x44AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE8Cu;
        // 0x44ae90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AE94u;
        goto label_44ae94;
    }
    ctx->pc = 0x44AE8Cu;
    SET_GPR_U32(ctx, 31, 0x44AE94u);
    ctx->pc = 0x44AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE8Cu;
    // 0x44ae90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE8Cu, 0x44AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AE94u;
label_44ae94:
    // 0x44ae94: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44ae94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44ae98:
    // 0x44ae98: 0xc0e07fa  jal         func_381FE8
label_44ae9c:
    if (ctx->pc == 0x44AE9Cu) {
        ctx->pc = 0x44AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AE98u;
        // 0x44ae9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEA0u;
        goto label_44aea0;
    }
    ctx->pc = 0x44AE98u;
    SET_GPR_U32(ctx, 31, 0x44AEA0u);
    ctx->pc = 0x44AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AE98u;
    // 0x44ae9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AE98u, 0x44AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEA0u;
label_44aea0:
    // 0x44aea0: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44aea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44aea4:
    // 0x44aea4: 0xc0e07fa  jal         func_381FE8
label_44aea8:
    if (ctx->pc == 0x44AEA8u) {
        ctx->pc = 0x44AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEA4u;
        // 0x44aea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEACu;
        goto label_44aeac;
    }
    ctx->pc = 0x44AEA4u;
    SET_GPR_U32(ctx, 31, 0x44AEACu);
    ctx->pc = 0x44AEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEA4u;
    // 0x44aea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AEA4u, 0x44AEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEACu;
label_44aeac:
    // 0x44aeac: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44aeacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44aeb0:
    // 0x44aeb0: 0xc0e07fa  jal         func_381FE8
label_44aeb4:
    if (ctx->pc == 0x44AEB4u) {
        ctx->pc = 0x44AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEB0u;
        // 0x44aeb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEB8u;
        goto label_44aeb8;
    }
    ctx->pc = 0x44AEB0u;
    SET_GPR_U32(ctx, 31, 0x44AEB8u);
    ctx->pc = 0x44AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEB0u;
    // 0x44aeb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AEB0u, 0x44AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEB8u;
label_44aeb8:
    // 0x44aeb8: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44aeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44aebc:
    // 0x44aebc: 0xc0e07fa  jal         func_381FE8
label_44aec0:
    if (ctx->pc == 0x44AEC0u) {
        ctx->pc = 0x44AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEBCu;
        // 0x44aec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEC4u;
        goto label_44aec4;
    }
    ctx->pc = 0x44AEBCu;
    SET_GPR_U32(ctx, 31, 0x44AEC4u);
    ctx->pc = 0x44AEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEBCu;
    // 0x44aec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AEBCu, 0x44AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEC4u;
label_44aec4:
    // 0x44aec4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44aec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44aec8:
    // 0x44aec8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aecc:
    // 0x44aecc: 0x8ca51ea0  lw          $a1, 0x1EA0($a1)
    ctx->pc = 0x44aeccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7840)));
label_44aed0:
    // 0x44aed0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44aed0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44aed4:
    // 0x44aed4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44aed8:
    // 0x44aed8: 0x40f809  jalr        $v0
label_44aedc:
    if (ctx->pc == 0x44AEDCu) {
        ctx->pc = 0x44AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AED8u;
        // 0x44aedc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEE0u;
        goto label_44aee0;
    }
    ctx->pc = 0x44AED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AEE0u);
        ctx->pc = 0x44AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AED8u;
        // 0x44aedc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AED8u, 0x44AEE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AEE0u;
label_44aee0:
    // 0x44aee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44aee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44aee4:
    // 0x44aee4: 0xc0e087e  jal         func_3821F8
label_44aee8:
    if (ctx->pc == 0x44AEE8u) {
        ctx->pc = 0x44AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEE4u;
        // 0x44aee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AEECu;
        goto label_44aeec;
    }
    ctx->pc = 0x44AEE4u;
    SET_GPR_U32(ctx, 31, 0x44AEECu);
    ctx->pc = 0x44AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEE4u;
    // 0x44aee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AEE4u, 0x44AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AEECu;
label_44aeec:
    // 0x44aeec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44aeecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44aef0:
    // 0x44aef0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aef4:
    // 0x44aef4: 0x8ca51d08  lw          $a1, 0x1D08($a1)
    ctx->pc = 0x44aef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7432)));
label_44aef8:
    // 0x44aef8: 0xc0e07fa  jal         func_381FE8
label_44aefc:
    if (ctx->pc == 0x44AEFCu) {
        ctx->pc = 0x44AEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AEF8u;
        // 0x44aefc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF00u;
        goto label_44af00;
    }
    ctx->pc = 0x44AEF8u;
    SET_GPR_U32(ctx, 31, 0x44AF00u);
    ctx->pc = 0x44AEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AEF8u;
    // 0x44aefc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AEF8u, 0x44AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF00u;
label_44af00:
    // 0x44af00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af04:
    // 0x44af04: 0x8ca51d0c  lw          $a1, 0x1D0C($a1)
    ctx->pc = 0x44af04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7436)));
label_44af08:
    // 0x44af08: 0xc0e07fa  jal         func_381FE8
label_44af0c:
    if (ctx->pc == 0x44AF0Cu) {
        ctx->pc = 0x44AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF08u;
        // 0x44af0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF10u;
        goto label_44af10;
    }
    ctx->pc = 0x44AF08u;
    SET_GPR_U32(ctx, 31, 0x44AF10u);
    ctx->pc = 0x44AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF08u;
    // 0x44af0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF08u, 0x44AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF10u;
label_44af10:
    // 0x44af10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af14:
    // 0x44af14: 0x8ca51d10  lw          $a1, 0x1D10($a1)
    ctx->pc = 0x44af14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7440)));
label_44af18:
    // 0x44af18: 0xc0e07fa  jal         func_381FE8
label_44af1c:
    if (ctx->pc == 0x44AF1Cu) {
        ctx->pc = 0x44AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF18u;
        // 0x44af1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF20u;
        goto label_44af20;
    }
    ctx->pc = 0x44AF18u;
    SET_GPR_U32(ctx, 31, 0x44AF20u);
    ctx->pc = 0x44AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF18u;
    // 0x44af1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF18u, 0x44AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF20u;
label_44af20:
    // 0x44af20: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af24:
    // 0x44af24: 0x8ca51d14  lw          $a1, 0x1D14($a1)
    ctx->pc = 0x44af24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7444)));
label_44af28:
    // 0x44af28: 0xc0e07fa  jal         func_381FE8
label_44af2c:
    if (ctx->pc == 0x44AF2Cu) {
        ctx->pc = 0x44AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF28u;
        // 0x44af2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF30u;
        goto label_44af30;
    }
    ctx->pc = 0x44AF28u;
    SET_GPR_U32(ctx, 31, 0x44AF30u);
    ctx->pc = 0x44AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF28u;
    // 0x44af2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF28u, 0x44AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF30u;
label_44af30:
    // 0x44af30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af34:
    // 0x44af34: 0x8ca51d18  lw          $a1, 0x1D18($a1)
    ctx->pc = 0x44af34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7448)));
label_44af38:
    // 0x44af38: 0xc0e07fa  jal         func_381FE8
label_44af3c:
    if (ctx->pc == 0x44AF3Cu) {
        ctx->pc = 0x44AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF38u;
        // 0x44af3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF40u;
        goto label_44af40;
    }
    ctx->pc = 0x44AF38u;
    SET_GPR_U32(ctx, 31, 0x44AF40u);
    ctx->pc = 0x44AF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF38u;
    // 0x44af3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF38u, 0x44AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF40u;
label_44af40:
    // 0x44af40: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44af40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44af44:
    // 0x44af44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af48:
    // 0x44af48: 0x8ca51ea0  lw          $a1, 0x1EA0($a1)
    ctx->pc = 0x44af48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7840)));
label_44af4c:
    // 0x44af4c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44af4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44af50:
    // 0x44af50: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44af50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44af54:
    // 0x44af54: 0x40f809  jalr        $v0
label_44af58:
    if (ctx->pc == 0x44AF58u) {
        ctx->pc = 0x44AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF54u;
        // 0x44af58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF5Cu;
        goto label_44af5c;
    }
    ctx->pc = 0x44AF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AF5Cu);
        ctx->pc = 0x44AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF54u;
        // 0x44af58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AF54u, 0x44AF5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AF5Cu;
label_44af5c:
    // 0x44af5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44af60:
    // 0x44af60: 0xc0e087e  jal         func_3821F8
label_44af64:
    if (ctx->pc == 0x44AF64u) {
        ctx->pc = 0x44AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF60u;
        // 0x44af64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF68u;
        goto label_44af68;
    }
    ctx->pc = 0x44AF60u;
    SET_GPR_U32(ctx, 31, 0x44AF68u);
    ctx->pc = 0x44AF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF60u;
    // 0x44af64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AF60u, 0x44AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF68u;
label_44af68:
    // 0x44af68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44af68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44af6c:
    // 0x44af6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af70:
    // 0x44af70: 0x8ca51d1c  lw          $a1, 0x1D1C($a1)
    ctx->pc = 0x44af70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7452)));
label_44af74:
    // 0x44af74: 0xc0e07fa  jal         func_381FE8
label_44af78:
    if (ctx->pc == 0x44AF78u) {
        ctx->pc = 0x44AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF74u;
        // 0x44af78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF7Cu;
        goto label_44af7c;
    }
    ctx->pc = 0x44AF74u;
    SET_GPR_U32(ctx, 31, 0x44AF7Cu);
    ctx->pc = 0x44AF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF74u;
    // 0x44af78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF74u, 0x44AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF7Cu;
label_44af7c:
    // 0x44af7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af80:
    // 0x44af80: 0x8ca51d20  lw          $a1, 0x1D20($a1)
    ctx->pc = 0x44af80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7456)));
label_44af84:
    // 0x44af84: 0xc0e07fa  jal         func_381FE8
label_44af88:
    if (ctx->pc == 0x44AF88u) {
        ctx->pc = 0x44AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF84u;
        // 0x44af88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF8Cu;
        goto label_44af8c;
    }
    ctx->pc = 0x44AF84u;
    SET_GPR_U32(ctx, 31, 0x44AF8Cu);
    ctx->pc = 0x44AF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF84u;
    // 0x44af88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF84u, 0x44AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF8Cu;
label_44af8c:
    // 0x44af8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44af8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44af90:
    // 0x44af90: 0x8ca51d24  lw          $a1, 0x1D24($a1)
    ctx->pc = 0x44af90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7460)));
label_44af94:
    // 0x44af94: 0xc0e07fa  jal         func_381FE8
label_44af98:
    if (ctx->pc == 0x44AF98u) {
        ctx->pc = 0x44AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AF94u;
        // 0x44af98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AF9Cu;
        goto label_44af9c;
    }
    ctx->pc = 0x44AF94u;
    SET_GPR_U32(ctx, 31, 0x44AF9Cu);
    ctx->pc = 0x44AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AF94u;
    // 0x44af98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AF94u, 0x44AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AF9Cu;
label_44af9c:
    // 0x44af9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44af9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44afa0:
    // 0x44afa0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44afa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44afa4:
    // 0x44afa4: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44afa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44afa8:
    // 0x44afa8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44afa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44afac:
    // 0x44afac: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44afacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44afb0:
    // 0x44afb0: 0x40f809  jalr        $v0
label_44afb4:
    if (ctx->pc == 0x44AFB4u) {
        ctx->pc = 0x44AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFB0u;
        // 0x44afb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFB8u;
        goto label_44afb8;
    }
    ctx->pc = 0x44AFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AFB8u);
        ctx->pc = 0x44AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFB0u;
        // 0x44afb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AFB0u, 0x44AFB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AFB8u;
label_44afb8:
    // 0x44afb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44afb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44afbc:
    // 0x44afbc: 0xc0e087e  jal         func_3821F8
label_44afc0:
    if (ctx->pc == 0x44AFC0u) {
        ctx->pc = 0x44AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFBCu;
        // 0x44afc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFC4u;
        goto label_44afc4;
    }
    ctx->pc = 0x44AFBCu;
    SET_GPR_U32(ctx, 31, 0x44AFC4u);
    ctx->pc = 0x44AFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFBCu;
    // 0x44afc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44AFBCu, 0x44AFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFC4u;
label_44afc4:
    // 0x44afc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44afc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44afc8:
    // 0x44afc8: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44afcc:
    // 0x44afcc: 0xc0e07fa  jal         func_381FE8
label_44afd0:
    if (ctx->pc == 0x44AFD0u) {
        ctx->pc = 0x44AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFCCu;
        // 0x44afd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFD4u;
        goto label_44afd4;
    }
    ctx->pc = 0x44AFCCu;
    SET_GPR_U32(ctx, 31, 0x44AFD4u);
    ctx->pc = 0x44AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFCCu;
    // 0x44afd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFCCu, 0x44AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFD4u;
label_44afd4:
    // 0x44afd4: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44afd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44afd8:
    // 0x44afd8: 0xc0e07fa  jal         func_381FE8
label_44afdc:
    if (ctx->pc == 0x44AFDCu) {
        ctx->pc = 0x44AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFD8u;
        // 0x44afdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFE0u;
        goto label_44afe0;
    }
    ctx->pc = 0x44AFD8u;
    SET_GPR_U32(ctx, 31, 0x44AFE0u);
    ctx->pc = 0x44AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFD8u;
    // 0x44afdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFD8u, 0x44AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFE0u;
label_44afe0:
    // 0x44afe0: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44afe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44afe4:
    // 0x44afe4: 0xc0e07fa  jal         func_381FE8
label_44afe8:
    if (ctx->pc == 0x44AFE8u) {
        ctx->pc = 0x44AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFE4u;
        // 0x44afe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFECu;
        goto label_44afec;
    }
    ctx->pc = 0x44AFE4u;
    SET_GPR_U32(ctx, 31, 0x44AFECu);
    ctx->pc = 0x44AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFE4u;
    // 0x44afe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFE4u, 0x44AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFECu;
label_44afec:
    // 0x44afec: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44afecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44aff0:
    // 0x44aff0: 0xc0e07fa  jal         func_381FE8
label_44aff4:
    if (ctx->pc == 0x44AFF4u) {
        ctx->pc = 0x44AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFF0u;
        // 0x44aff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AFF8u;
        goto label_44aff8;
    }
    ctx->pc = 0x44AFF0u;
    SET_GPR_U32(ctx, 31, 0x44AFF8u);
    ctx->pc = 0x44AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFF0u;
    // 0x44aff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFF0u, 0x44AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AFF8u;
label_44aff8:
    // 0x44aff8: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44affc:
    // 0x44affc: 0xc0e07fa  jal         func_381FE8
label_44b000:
    if (ctx->pc == 0x44B000u) {
        ctx->pc = 0x44B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AFFCu;
        // 0x44b000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B004u;
        goto label_44b004;
    }
    ctx->pc = 0x44AFFCu;
    SET_GPR_U32(ctx, 31, 0x44B004u);
    ctx->pc = 0x44B000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AFFCu;
    // 0x44b000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44AFFCu, 0x44B004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B004u;
label_44b004:
    // 0x44b004: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b008:
    // 0x44b008: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b00c:
    // 0x44b00c: 0x8ca51eb0  lw          $a1, 0x1EB0($a1)
    ctx->pc = 0x44b00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7856)));
label_44b010:
    // 0x44b010: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44b010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44b014:
    // 0x44b014: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44b014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44b018:
    // 0x44b018: 0x40f809  jalr        $v0
label_44b01c:
    if (ctx->pc == 0x44B01Cu) {
        ctx->pc = 0x44B01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B018u;
        // 0x44b01c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B020u;
        goto label_44b020;
    }
    ctx->pc = 0x44B018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B020u);
        ctx->pc = 0x44B01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B018u;
        // 0x44b01c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B018u, 0x44B020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B020u;
label_44b020:
    // 0x44b020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44b020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b024:
    // 0x44b024: 0xc0e087e  jal         func_3821F8
label_44b028:
    if (ctx->pc == 0x44B028u) {
        ctx->pc = 0x44B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B024u;
        // 0x44b028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B02Cu;
        goto label_44b02c;
    }
    ctx->pc = 0x44B024u;
    SET_GPR_U32(ctx, 31, 0x44B02Cu);
    ctx->pc = 0x44B028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B024u;
    // 0x44b028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44B024u, 0x44B02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B02Cu;
label_44b02c:
    // 0x44b02c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b02cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b030:
    // 0x44b030: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b034:
    // 0x44b034: 0x8ca51cd0  lw          $a1, 0x1CD0($a1)
    ctx->pc = 0x44b034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7376)));
label_44b038:
    // 0x44b038: 0xc0e07fa  jal         func_381FE8
label_44b03c:
    if (ctx->pc == 0x44B03Cu) {
        ctx->pc = 0x44B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B038u;
        // 0x44b03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B040u;
        goto label_44b040;
    }
    ctx->pc = 0x44B038u;
    SET_GPR_U32(ctx, 31, 0x44B040u);
    ctx->pc = 0x44B03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B038u;
    // 0x44b03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B038u, 0x44B040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B040u;
label_44b040:
    // 0x44b040: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b044:
    // 0x44b044: 0x8ca51cd8  lw          $a1, 0x1CD8($a1)
    ctx->pc = 0x44b044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7384)));
label_44b048:
    // 0x44b048: 0xc0e07fa  jal         func_381FE8
label_44b04c:
    if (ctx->pc == 0x44B04Cu) {
        ctx->pc = 0x44B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B048u;
        // 0x44b04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B050u;
        goto label_44b050;
    }
    ctx->pc = 0x44B048u;
    SET_GPR_U32(ctx, 31, 0x44B050u);
    ctx->pc = 0x44B04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B048u;
    // 0x44b04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B048u, 0x44B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B050u;
label_44b050:
    // 0x44b050: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b054:
    // 0x44b054: 0x8ca51cdc  lw          $a1, 0x1CDC($a1)
    ctx->pc = 0x44b054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7388)));
label_44b058:
    // 0x44b058: 0xc0e07fa  jal         func_381FE8
label_44b05c:
    if (ctx->pc == 0x44B05Cu) {
        ctx->pc = 0x44B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B058u;
        // 0x44b05c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B060u;
        goto label_44b060;
    }
    ctx->pc = 0x44B058u;
    SET_GPR_U32(ctx, 31, 0x44B060u);
    ctx->pc = 0x44B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B058u;
    // 0x44b05c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B058u, 0x44B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B060u;
label_44b060:
    // 0x44b060: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b064:
    // 0x44b064: 0x8ca51ce4  lw          $a1, 0x1CE4($a1)
    ctx->pc = 0x44b064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7396)));
label_44b068:
    // 0x44b068: 0xc0e07fa  jal         func_381FE8
label_44b06c:
    if (ctx->pc == 0x44B06Cu) {
        ctx->pc = 0x44B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B068u;
        // 0x44b06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B070u;
        goto label_44b070;
    }
    ctx->pc = 0x44B068u;
    SET_GPR_U32(ctx, 31, 0x44B070u);
    ctx->pc = 0x44B06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B068u;
    // 0x44b06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B068u, 0x44B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B070u;
label_44b070:
    // 0x44b070: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b074:
    // 0x44b074: 0x8ca51ce8  lw          $a1, 0x1CE8($a1)
    ctx->pc = 0x44b074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7400)));
label_44b078:
    // 0x44b078: 0xc0e07fa  jal         func_381FE8
label_44b07c:
    if (ctx->pc == 0x44B07Cu) {
        ctx->pc = 0x44B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B078u;
        // 0x44b07c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B080u;
        goto label_44b080;
    }
    ctx->pc = 0x44B078u;
    SET_GPR_U32(ctx, 31, 0x44B080u);
    ctx->pc = 0x44B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B078u;
    // 0x44b07c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B078u, 0x44B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B080u;
label_44b080:
    // 0x44b080: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b084:
    // 0x44b084: 0x8ca51cec  lw          $a1, 0x1CEC($a1)
    ctx->pc = 0x44b084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7404)));
label_44b088:
    // 0x44b088: 0xc0e07fa  jal         func_381FE8
label_44b08c:
    if (ctx->pc == 0x44B08Cu) {
        ctx->pc = 0x44B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B088u;
        // 0x44b08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B090u;
        goto label_44b090;
    }
    ctx->pc = 0x44B088u;
    SET_GPR_U32(ctx, 31, 0x44B090u);
    ctx->pc = 0x44B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B088u;
    // 0x44b08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B088u, 0x44B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B090u;
label_44b090:
    // 0x44b090: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b094:
    // 0x44b094: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b098:
    // 0x44b098: 0x8ca51eb0  lw          $a1, 0x1EB0($a1)
    ctx->pc = 0x44b098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7856)));
label_44b09c:
    // 0x44b09c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44b09cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44b0a0:
    // 0x44b0a0: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44b0a4:
    // 0x44b0a4: 0x40f809  jalr        $v0
label_44b0a8:
    if (ctx->pc == 0x44B0A8u) {
        ctx->pc = 0x44B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0A4u;
        // 0x44b0a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0ACu;
        goto label_44b0ac;
    }
    ctx->pc = 0x44B0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B0ACu);
        ctx->pc = 0x44B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0A4u;
        // 0x44b0a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B0A4u, 0x44B0ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B0ACu;
label_44b0ac:
    // 0x44b0ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44b0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b0b0:
    // 0x44b0b0: 0xc0e087e  jal         func_3821F8
label_44b0b4:
    if (ctx->pc == 0x44B0B4u) {
        ctx->pc = 0x44B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0B0u;
        // 0x44b0b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0B8u;
        goto label_44b0b8;
    }
    ctx->pc = 0x44B0B0u;
    SET_GPR_U32(ctx, 31, 0x44B0B8u);
    ctx->pc = 0x44B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B0B0u;
    // 0x44b0b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44B0B0u, 0x44B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B0B8u;
label_44b0b8:
    // 0x44b0b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b0b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b0bc:
    // 0x44b0bc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b0c0:
    // 0x44b0c0: 0x8ca51d00  lw          $a1, 0x1D00($a1)
    ctx->pc = 0x44b0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7424)));
label_44b0c4:
    // 0x44b0c4: 0xc0e07fa  jal         func_381FE8
label_44b0c8:
    if (ctx->pc == 0x44B0C8u) {
        ctx->pc = 0x44B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0C4u;
        // 0x44b0c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0CCu;
        goto label_44b0cc;
    }
    ctx->pc = 0x44B0C4u;
    SET_GPR_U32(ctx, 31, 0x44B0CCu);
    ctx->pc = 0x44B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B0C4u;
    // 0x44b0c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B0C4u, 0x44B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B0CCu;
label_44b0cc:
    // 0x44b0cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b0d0:
    // 0x44b0d0: 0x8ca51d28  lw          $a1, 0x1D28($a1)
    ctx->pc = 0x44b0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7464)));
label_44b0d4:
    // 0x44b0d4: 0xc0e07fa  jal         func_381FE8
label_44b0d8:
    if (ctx->pc == 0x44B0D8u) {
        ctx->pc = 0x44B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0D4u;
        // 0x44b0d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0DCu;
        goto label_44b0dc;
    }
    ctx->pc = 0x44B0D4u;
    SET_GPR_U32(ctx, 31, 0x44B0DCu);
    ctx->pc = 0x44B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B0D4u;
    // 0x44b0d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B0D4u, 0x44B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B0DCu;
label_44b0dc:
    // 0x44b0dc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b0e0:
    // 0x44b0e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b0e4:
    // 0x44b0e4: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44b0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44b0e8:
    // 0x44b0e8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44b0e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44b0ec:
    // 0x44b0ec: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44b0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44b0f0:
    // 0x44b0f0: 0x40f809  jalr        $v0
label_44b0f4:
    if (ctx->pc == 0x44B0F4u) {
        ctx->pc = 0x44B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0F0u;
        // 0x44b0f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B0F8u;
        goto label_44b0f8;
    }
    ctx->pc = 0x44B0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B0F8u);
        ctx->pc = 0x44B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0F0u;
        // 0x44b0f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B0F0u, 0x44B0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B0F8u;
label_44b0f8:
    // 0x44b0f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44b0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b0fc:
    // 0x44b0fc: 0xc0e087e  jal         func_3821F8
label_44b100:
    if (ctx->pc == 0x44B100u) {
        ctx->pc = 0x44B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B0FCu;
        // 0x44b100: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B104u;
        goto label_44b104;
    }
    ctx->pc = 0x44B0FCu;
    SET_GPR_U32(ctx, 31, 0x44B104u);
    ctx->pc = 0x44B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B0FCu;
    // 0x44b100: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44B0FCu, 0x44B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B104u;
label_44b104:
    // 0x44b104: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b108:
    // 0x44b108: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44b108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44b10c:
    // 0x44b10c: 0xc0e07fa  jal         func_381FE8
label_44b110:
    if (ctx->pc == 0x44B110u) {
        ctx->pc = 0x44B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B10Cu;
        // 0x44b110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B114u;
        goto label_44b114;
    }
    ctx->pc = 0x44B10Cu;
    SET_GPR_U32(ctx, 31, 0x44B114u);
    ctx->pc = 0x44B110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B10Cu;
    // 0x44b110: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B10Cu, 0x44B114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B114u;
label_44b114:
    // 0x44b114: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44b114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44b118:
    // 0x44b118: 0xc0e07fa  jal         func_381FE8
label_44b11c:
    if (ctx->pc == 0x44B11Cu) {
        ctx->pc = 0x44B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B118u;
        // 0x44b11c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B120u;
        goto label_44b120;
    }
    ctx->pc = 0x44B118u;
    SET_GPR_U32(ctx, 31, 0x44B120u);
    ctx->pc = 0x44B11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B118u;
    // 0x44b11c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B118u, 0x44B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B120u;
label_44b120:
    // 0x44b120: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44b120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44b124:
    // 0x44b124: 0xc0e07fa  jal         func_381FE8
label_44b128:
    if (ctx->pc == 0x44B128u) {
        ctx->pc = 0x44B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B124u;
        // 0x44b128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B12Cu;
        goto label_44b12c;
    }
    ctx->pc = 0x44B124u;
    SET_GPR_U32(ctx, 31, 0x44B12Cu);
    ctx->pc = 0x44B128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B124u;
    // 0x44b128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B124u, 0x44B12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B12Cu;
label_44b12c:
    // 0x44b12c: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44b12cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44b130:
    // 0x44b130: 0xc0e07fa  jal         func_381FE8
label_44b134:
    if (ctx->pc == 0x44B134u) {
        ctx->pc = 0x44B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B130u;
        // 0x44b134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B138u;
        goto label_44b138;
    }
    ctx->pc = 0x44B130u;
    SET_GPR_U32(ctx, 31, 0x44B138u);
    ctx->pc = 0x44B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B130u;
    // 0x44b134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B130u, 0x44B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B138u;
label_44b138:
    // 0x44b138: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44b138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44b13c:
    // 0x44b13c: 0xc0e07fa  jal         func_381FE8
label_44b140:
    if (ctx->pc == 0x44B140u) {
        ctx->pc = 0x44B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B13Cu;
        // 0x44b140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B144u;
        goto label_44b144;
    }
    ctx->pc = 0x44B13Cu;
    SET_GPR_U32(ctx, 31, 0x44B144u);
    ctx->pc = 0x44B140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B13Cu;
    // 0x44b140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x44B13Cu, 0x44B144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B144u;
label_44b144:
    // 0x44b144: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44b144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44b148:
    // 0x44b148: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44b148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44b14c:
    // 0x44b14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44b150:
    // 0x44b150: 0x3e00008  jr          $ra
label_44b154:
    if (ctx->pc == 0x44B154u) {
        ctx->pc = 0x44B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B150u;
        // 0x44b154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B158u;
        goto label_44b158;
    }
    ctx->pc = 0x44B150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B150u;
        // 0x44b154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B158u;
label_44b158:
    // 0x44b158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x44b158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_44b15c:
    // 0x44b15c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44b15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44b160:
    // 0x44b160: 0x8c841e8c  lw          $a0, 0x1E8C($a0)
    ctx->pc = 0x44b160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7820)));
label_44b164:
    // 0x44b164: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x44b164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_44b168:
    // 0x44b168: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x44b168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_44b16c:
    // 0x44b16c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44b16cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44b170:
    // 0x44b170: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x44b170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_44b174:
    // 0x44b174: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x44b174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44b178:
    // 0x44b178: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x44b178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_44b17c:
    // 0x44b17c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x44b17cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_44b180:
    // 0x44b180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44b180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44b184:
    // 0x44b184: 0xc1eb932  jal         func_7AE4C8
label_44b188:
    if (ctx->pc == 0x44B188u) {
        ctx->pc = 0x44B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B184u;
        // 0x44b188: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B18Cu;
        goto label_44b18c;
    }
    ctx->pc = 0x44B184u;
    SET_GPR_U32(ctx, 31, 0x44B18Cu);
    ctx->pc = 0x44B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B184u;
    // 0x44b188: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B184u, 0x44B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B18Cu;
label_44b18c:
    // 0x44b18c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_44b190:
    if (ctx->pc == 0x44B190u) {
        ctx->pc = 0x44B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B18Cu;
        // 0x44b190: 0x8f844730  lw          $a0, 0x4730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B194u;
        goto label_44b194;
    }
    ctx->pc = 0x44B18Cu;
    {
        const bool branch_taken_0x44b18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B18Cu;
        // 0x44b190: 0x8f844730  lw          $a0, 0x4730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b18c) {
            ctx->pc = 0x44B1B4u;
            goto label_44b1b4;
        }
    }
    ctx->pc = 0x44B194u;
label_44b194:
    // 0x44b194: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x44b194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44b198:
    // 0x44b198: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x44b198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_44b19c:
    // 0x44b19c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_44b1a0:
    // 0x44b1a0: 0x2463a2b8  addiu       $v1, $v1, -0x5D48
    ctx->pc = 0x44b1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943416));
label_44b1a4:
    // 0x44b1a4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44b1a8:
    // 0x44b1a8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x44b1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_44b1ac:
    // 0x44b1ac: 0x10000018  b           . + 4 + (0x18 << 2)
label_44b1b0:
    if (ctx->pc == 0x44B1B0u) {
        ctx->pc = 0x44B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1ACu;
        // 0x44b1b0: 0x244213b0  addiu       $v0, $v0, 0x13B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B1B4u;
        goto label_44b1b4;
    }
    ctx->pc = 0x44B1ACu;
    {
        const bool branch_taken_0x44b1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1ACu;
        // 0x44b1b0: 0x244213b0  addiu       $v0, $v0, 0x13B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b1ac) {
            ctx->pc = 0x44B210u;
            goto label_44b210;
        }
    }
    ctx->pc = 0x44B1B4u;
label_44b1b4:
    // 0x44b1b4: 0xc1eb932  jal         func_7AE4C8
label_44b1b8:
    if (ctx->pc == 0x44B1B8u) {
        ctx->pc = 0x44B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1B4u;
        // 0x44b1b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B1BCu;
        goto label_44b1bc;
    }
    ctx->pc = 0x44B1B4u;
    SET_GPR_U32(ctx, 31, 0x44B1BCu);
    ctx->pc = 0x44B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B1B4u;
    // 0x44b1b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B1B4u, 0x44B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B1BCu;
label_44b1bc:
    // 0x44b1bc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_44b1c0:
    if (ctx->pc == 0x44B1C0u) {
        ctx->pc = 0x44B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1BCu;
        // 0x44b1c0: 0x8f844740  lw          $a0, 0x4740($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B1C4u;
        goto label_44b1c4;
    }
    ctx->pc = 0x44B1BCu;
    {
        const bool branch_taken_0x44b1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1BCu;
        // 0x44b1c0: 0x8f844740  lw          $a0, 0x4740($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b1bc) {
            ctx->pc = 0x44B1E4u;
            goto label_44b1e4;
        }
    }
    ctx->pc = 0x44B1C4u;
label_44b1c4:
    // 0x44b1c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44b1c8:
    // 0x44b1c8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x44b1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_44b1cc:
    // 0x44b1cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44b1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_44b1d0:
    // 0x44b1d0: 0x2463a2c8  addiu       $v1, $v1, -0x5D38
    ctx->pc = 0x44b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943432));
label_44b1d4:
    // 0x44b1d4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44b1d8:
    // 0x44b1d8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x44b1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_44b1dc:
    // 0x44b1dc: 0x1000000c  b           . + 4 + (0xC << 2)
label_44b1e0:
    if (ctx->pc == 0x44B1E0u) {
        ctx->pc = 0x44B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1DCu;
        // 0x44b1e0: 0x24421370  addiu       $v0, $v0, 0x1370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B1E4u;
        goto label_44b1e4;
    }
    ctx->pc = 0x44B1DCu;
    {
        const bool branch_taken_0x44b1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1DCu;
        // 0x44b1e0: 0x24421370  addiu       $v0, $v0, 0x1370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b1dc) {
            ctx->pc = 0x44B210u;
            goto label_44b210;
        }
    }
    ctx->pc = 0x44B1E4u;
label_44b1e4:
    // 0x44b1e4: 0xc1eb932  jal         func_7AE4C8
label_44b1e8:
    if (ctx->pc == 0x44B1E8u) {
        ctx->pc = 0x44B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1E4u;
        // 0x44b1e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B1ECu;
        goto label_44b1ec;
    }
    ctx->pc = 0x44B1E4u;
    SET_GPR_U32(ctx, 31, 0x44B1ECu);
    ctx->pc = 0x44B1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B1E4u;
    // 0x44b1e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B1E4u, 0x44B1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B1ECu;
label_44b1ec:
    // 0x44b1ec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_44b1f0:
    if (ctx->pc == 0x44B1F0u) {
        ctx->pc = 0x44B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1ECu;
        // 0x44b1f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B1F4u;
        goto label_44b1f4;
    }
    ctx->pc = 0x44B1ECu;
    {
        const bool branch_taken_0x44b1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1ECu;
        // 0x44b1f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b1ec) {
            ctx->pc = 0x44B218u;
            goto label_44b218;
        }
    }
    ctx->pc = 0x44B1F4u;
label_44b1f4:
    // 0x44b1f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44b1f8:
    // 0x44b1f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x44b1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_44b1fc:
    // 0x44b1fc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44b1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_44b200:
    // 0x44b200: 0x2463a2d8  addiu       $v1, $v1, -0x5D28
    ctx->pc = 0x44b200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943448));
label_44b204:
    // 0x44b204: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44b208:
    // 0x44b208: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x44b208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_44b20c:
    // 0x44b20c: 0x244213c0  addiu       $v0, $v0, 0x13C0
    ctx->pc = 0x44b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5056));
label_44b210:
    // 0x44b210: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x44b210u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_44b214:
    // 0x44b214: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x44b214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44b218:
    // 0x44b218: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44b218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44b21c:
    // 0x44b21c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x44b21cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44b220:
    // 0x44b220: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x44b220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44b224:
    // 0x44b224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44b228:
    // 0x44b228: 0x3e00008  jr          $ra
label_44b22c:
    if (ctx->pc == 0x44B22Cu) {
        ctx->pc = 0x44B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B228u;
        // 0x44b22c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B230u;
        goto label_44b230;
    }
    ctx->pc = 0x44B228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B228u;
        // 0x44b22c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B230u;
label_44b230:
    // 0x44b230: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x44b230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_44b234:
    // 0x44b234: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44b234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44b238:
    // 0x44b238: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x44b238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_44b23c:
    // 0x44b23c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x44b23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_44b240:
    // 0x44b240: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x44b240u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44b244:
    // 0x44b244: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x44b244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_44b248:
    // 0x44b248: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x44b248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_44b24c:
    // 0x44b24c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x44b24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_44b250:
    // 0x44b250: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x44b250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_44b254:
    // 0x44b254: 0x14c200b6  bne         $a2, $v0, . + 4 + (0xB6 << 2)
label_44b258:
    if (ctx->pc == 0x44B258u) {
        ctx->pc = 0x44B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B254u;
        // 0x44b258: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B25Cu;
        goto label_44b25c;
    }
    ctx->pc = 0x44B254u;
    {
        const bool branch_taken_0x44b254 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x44B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B254u;
        // 0x44b258: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b254) {
            ctx->pc = 0x44B530u;
            goto label_44b530;
        }
    }
    ctx->pc = 0x44B25Cu;
label_44b25c:
    // 0x44b25c: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x44b25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_44b260:
    // 0x44b260: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44b260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44b264:
    // 0x44b264: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44b268:
    // 0x44b268: 0x40f809  jalr        $v0
label_44b26c:
    if (ctx->pc == 0x44B26Cu) {
        ctx->pc = 0x44B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B268u;
        // 0x44b26c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B270u;
        goto label_44b270;
    }
    ctx->pc = 0x44B268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B270u);
        ctx->pc = 0x44B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B268u;
        // 0x44b26c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B268u, 0x44B270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B270u;
label_44b270:
    // 0x44b270: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b274:
    // 0x44b274: 0x8ca51ce8  lw          $a1, 0x1CE8($a1)
    ctx->pc = 0x44b274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7400)));
label_44b278:
    // 0x44b278: 0xc1eb932  jal         func_7AE4C8
label_44b27c:
    if (ctx->pc == 0x44B27Cu) {
        ctx->pc = 0x44B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B278u;
        // 0x44b27c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B280u;
        goto label_44b280;
    }
    ctx->pc = 0x44B278u;
    SET_GPR_U32(ctx, 31, 0x44B280u);
    ctx->pc = 0x44B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B278u;
    // 0x44b27c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B278u, 0x44B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B280u;
label_44b280:
    // 0x44b280: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
label_44b284:
    if (ctx->pc == 0x44B284u) {
        ctx->pc = 0x44B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B280u;
        // 0x44b284: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B288u;
        goto label_44b288;
    }
    ctx->pc = 0x44B280u;
    {
        const bool branch_taken_0x44b280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B280u;
        // 0x44b284: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b280) {
            ctx->pc = 0x44B534u;
            goto label_44b534;
        }
    }
    ctx->pc = 0x44B288u;
label_44b288:
    // 0x44b288: 0xc115ad6  jal         func_456B58
label_44b28c:
    if (ctx->pc == 0x44B28Cu) {
        ctx->pc = 0x44B290u;
        goto label_44b290;
    }
    ctx->pc = 0x44B288u;
    SET_GPR_U32(ctx, 31, 0x44B290u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44B288u, 0x44B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B290u;
label_44b290:
    // 0x44b290: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44b290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44b294:
    // 0x44b294: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44b294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44b298:
    // 0x44b298: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44b298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44b29c:
    // 0x44b29c: 0xa0f809  jalr        $a1
label_44b2a0:
    if (ctx->pc == 0x44B2A0u) {
        ctx->pc = 0x44B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B29Cu;
        // 0x44b2a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B2A4u;
        goto label_44b2a4;
    }
    ctx->pc = 0x44B29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44B2A4u);
        ctx->pc = 0x44B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B29Cu;
        // 0x44b2a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B29Cu, 0x44B2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B2A4u;
label_44b2a4:
    // 0x44b2a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44b2a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b2a8:
    // 0x44b2a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b2ac:
    // 0x44b2ac: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b2acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b2b0:
    // 0x44b2b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b2b4:
    // 0x44b2b4: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x44b2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44b2b8:
    // 0x44b2b8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b2b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b2bc:
    // 0x44b2bc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b2c0:
    // 0x44b2c0: 0x40f809  jalr        $v0
label_44b2c4:
    if (ctx->pc == 0x44B2C4u) {
        ctx->pc = 0x44B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B2C0u;
        // 0x44b2c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B2C8u;
        goto label_44b2c8;
    }
    ctx->pc = 0x44B2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B2C8u);
        ctx->pc = 0x44B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B2C0u;
        // 0x44b2c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B2C0u, 0x44B2C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B2C8u;
label_44b2c8:
    // 0x44b2c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b2cc:
    // 0x44b2cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b2d0:
    // 0x44b2d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b2d4:
    // 0x44b2d4: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b2d8:
    // 0x44b2d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b2d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b2dc:
    // 0x44b2dc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b2e0:
    // 0x44b2e0: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44b2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44b2e4:
    // 0x44b2e4: 0x40f809  jalr        $v0
label_44b2e8:
    if (ctx->pc == 0x44B2E8u) {
        ctx->pc = 0x44B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B2E4u;
        // 0x44b2e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B2ECu;
        goto label_44b2ec;
    }
    ctx->pc = 0x44B2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B2ECu);
        ctx->pc = 0x44B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B2E4u;
        // 0x44b2e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B2E4u, 0x44B2ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B2ECu;
label_44b2ec:
    // 0x44b2ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b2f0:
    // 0x44b2f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x44b2f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b2f4:
    // 0x44b2f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b2f8:
    // 0x44b2f8: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b2fc:
    // 0x44b2fc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b2fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b300:
    // 0x44b300: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b304:
    // 0x44b304: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44b304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44b308:
    // 0x44b308: 0x40f809  jalr        $v0
label_44b30c:
    if (ctx->pc == 0x44B30Cu) {
        ctx->pc = 0x44B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B308u;
        // 0x44b30c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B310u;
        goto label_44b310;
    }
    ctx->pc = 0x44B308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B310u);
        ctx->pc = 0x44B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B308u;
        // 0x44b30c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B308u, 0x44B310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B310u;
label_44b310:
    // 0x44b310: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b314:
    // 0x44b314: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x44b314u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b318:
    // 0x44b318: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b31c:
    // 0x44b31c: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b320:
    // 0x44b320: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b324:
    // 0x44b324: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b328:
    // 0x44b328: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x44b328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44b32c:
    // 0x44b32c: 0x40f809  jalr        $v0
label_44b330:
    if (ctx->pc == 0x44B330u) {
        ctx->pc = 0x44B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B32Cu;
        // 0x44b330: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B334u;
        goto label_44b334;
    }
    ctx->pc = 0x44B32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B334u);
        ctx->pc = 0x44B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B32Cu;
        // 0x44b330: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B32Cu, 0x44B334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B334u;
label_44b334:
    // 0x44b334: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b338:
    // 0x44b338: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x44b338u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b33c:
    // 0x44b33c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b340:
    // 0x44b340: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b344:
    // 0x44b344: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b348:
    // 0x44b348: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b34c:
    // 0x44b34c: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44b34cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44b350:
    // 0x44b350: 0x40f809  jalr        $v0
label_44b354:
    if (ctx->pc == 0x44B354u) {
        ctx->pc = 0x44B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B350u;
        // 0x44b354: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B358u;
        goto label_44b358;
    }
    ctx->pc = 0x44B350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B358u);
        ctx->pc = 0x44B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B350u;
        // 0x44b354: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B350u, 0x44B358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B358u;
label_44b358:
    // 0x44b358: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x44b358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_44b35c:
    // 0x44b35c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44b35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b360:
    // 0x44b360: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44b360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44b364:
    // 0x44b364: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44b364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44b368:
    // 0x44b368: 0x40f809  jalr        $v0
label_44b36c:
    if (ctx->pc == 0x44B36Cu) {
        ctx->pc = 0x44B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B368u;
        // 0x44b36c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B370u;
        goto label_44b370;
    }
    ctx->pc = 0x44B368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B370u);
        ctx->pc = 0x44B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B368u;
        // 0x44b36c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B368u, 0x44B370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B370u;
label_44b370:
    // 0x44b370: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
label_44b374:
    if (ctx->pc == 0x44B374u) {
        ctx->pc = 0x44B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B370u;
        // 0x44b374: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B378u;
        goto label_44b378;
    }
    ctx->pc = 0x44B370u;
    {
        const bool branch_taken_0x44b370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B370u;
        // 0x44b374: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b370) {
            ctx->pc = 0x44B458u;
            goto label_44b458;
        }
    }
    ctx->pc = 0x44B378u;
label_44b378:
    // 0x44b378: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x44b378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44b37c:
    // 0x44b37c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b37cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b380:
    // 0x44b380: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b384:
    // 0x44b384: 0x60f809  jalr        $v1
label_44b388:
    if (ctx->pc == 0x44B388u) {
        ctx->pc = 0x44B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B384u;
        // 0x44b388: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B38Cu;
        goto label_44b38c;
    }
    ctx->pc = 0x44B384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B38Cu);
        ctx->pc = 0x44B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B384u;
        // 0x44b388: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B384u, 0x44B38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B38Cu;
label_44b38c:
    // 0x44b38c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x44b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44b390:
    // 0x44b390: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b394:
    // 0x44b394: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b398:
    // 0x44b398: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b39c:
    // 0x44b39c: 0x60f809  jalr        $v1
label_44b3a0:
    if (ctx->pc == 0x44B3A0u) {
        ctx->pc = 0x44B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B39Cu;
        // 0x44b3a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B3A4u;
        goto label_44b3a4;
    }
    ctx->pc = 0x44B39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B3A4u);
        ctx->pc = 0x44B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B39Cu;
        // 0x44b3a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B39Cu, 0x44B3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B3A4u;
label_44b3a4:
    // 0x44b3a4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x44b3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44b3a8:
    // 0x44b3a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b3ac:
    // 0x44b3ac: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b3acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b3b0:
    // 0x44b3b0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b3b4:
    // 0x44b3b4: 0x60f809  jalr        $v1
label_44b3b8:
    if (ctx->pc == 0x44B3B8u) {
        ctx->pc = 0x44B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3B4u;
        // 0x44b3b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B3BCu;
        goto label_44b3bc;
    }
    ctx->pc = 0x44B3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B3BCu);
        ctx->pc = 0x44B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3B4u;
        // 0x44b3b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B3B4u, 0x44B3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B3BCu;
label_44b3bc:
    // 0x44b3bc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44b3c0:
    // 0x44b3c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x44b3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44b3c4:
    // 0x44b3c4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b3c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b3c8:
    // 0x44b3c8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b3cc:
    // 0x44b3cc: 0x60f809  jalr        $v1
label_44b3d0:
    if (ctx->pc == 0x44B3D0u) {
        ctx->pc = 0x44B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3CCu;
        // 0x44b3d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B3D4u;
        goto label_44b3d4;
    }
    ctx->pc = 0x44B3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B3D4u);
        ctx->pc = 0x44B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3CCu;
        // 0x44b3d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B3CCu, 0x44B3D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B3D4u;
label_44b3d4:
    // 0x44b3d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b3d8:
    // 0x44b3d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b3dc:
    // 0x44b3dc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b3e0:
    // 0x44b3e0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b3e4:
    // 0x44b3e4: 0x60f809  jalr        $v1
label_44b3e8:
    if (ctx->pc == 0x44B3E8u) {
        ctx->pc = 0x44B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3E4u;
        // 0x44b3e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B3ECu;
        goto label_44b3ec;
    }
    ctx->pc = 0x44B3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B3ECu);
        ctx->pc = 0x44B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3E4u;
        // 0x44b3e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B3E4u, 0x44B3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B3ECu;
label_44b3ec:
    // 0x44b3ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44b3f0:
    // 0x44b3f0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b3f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b3f4:
    // 0x44b3f4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b3f8:
    // 0x44b3f8: 0x60f809  jalr        $v1
label_44b3fc:
    if (ctx->pc == 0x44B3FCu) {
        ctx->pc = 0x44B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3F8u;
        // 0x44b3fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B400u;
        goto label_44b400;
    }
    ctx->pc = 0x44B3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B400u);
        ctx->pc = 0x44B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3F8u;
        // 0x44b3fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B3F8u, 0x44B400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B400u;
label_44b400:
    // 0x44b400: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x44b400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44b404:
    // 0x44b404: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b408:
    // 0x44b408: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b40c:
    // 0x44b40c: 0x60f809  jalr        $v1
label_44b410:
    if (ctx->pc == 0x44B410u) {
        ctx->pc = 0x44B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B40Cu;
        // 0x44b410: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B414u;
        goto label_44b414;
    }
    ctx->pc = 0x44B40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B414u);
        ctx->pc = 0x44B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B40Cu;
        // 0x44b410: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B40Cu, 0x44B414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B414u;
label_44b414:
    // 0x44b414: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x44b414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44b418:
    // 0x44b418: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b41c:
    // 0x44b41c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b420:
    // 0x44b420: 0x60f809  jalr        $v1
label_44b424:
    if (ctx->pc == 0x44B424u) {
        ctx->pc = 0x44B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B420u;
        // 0x44b424: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B428u;
        goto label_44b428;
    }
    ctx->pc = 0x44B420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B428u);
        ctx->pc = 0x44B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B420u;
        // 0x44b424: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B420u, 0x44B428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B428u;
label_44b428:
    // 0x44b428: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44b428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44b42c:
    // 0x44b42c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b42cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b430:
    // 0x44b430: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b434:
    // 0x44b434: 0x60f809  jalr        $v1
label_44b438:
    if (ctx->pc == 0x44B438u) {
        ctx->pc = 0x44B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B434u;
        // 0x44b438: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B43Cu;
        goto label_44b43c;
    }
    ctx->pc = 0x44B434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B43Cu);
        ctx->pc = 0x44B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B434u;
        // 0x44b438: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B434u, 0x44B43Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B43Cu;
label_44b43c:
    // 0x44b43c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b440:
    // 0x44b440: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b444:
    // 0x44b444: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b448:
    // 0x44b448: 0x60f809  jalr        $v1
label_44b44c:
    if (ctx->pc == 0x44B44Cu) {
        ctx->pc = 0x44B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B448u;
        // 0x44b44c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B450u;
        goto label_44b450;
    }
    ctx->pc = 0x44B448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B450u);
        ctx->pc = 0x44B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B448u;
        // 0x44b44c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B448u, 0x44B450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B450u;
label_44b450:
    // 0x44b450: 0x10000038  b           . + 4 + (0x38 << 2)
label_44b454:
    if (ctx->pc == 0x44B454u) {
        ctx->pc = 0x44B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B450u;
        // 0x44b454: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B458u;
        goto label_44b458;
    }
    ctx->pc = 0x44B450u;
    {
        const bool branch_taken_0x44b450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B450u;
        // 0x44b454: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b450) {
            ctx->pc = 0x44B534u;
            goto label_44b534;
        }
    }
    ctx->pc = 0x44B458u;
label_44b458:
    // 0x44b458: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x44b458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44b45c:
    // 0x44b45c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b45cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b460:
    // 0x44b460: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b464:
    // 0x44b464: 0x60f809  jalr        $v1
label_44b468:
    if (ctx->pc == 0x44B468u) {
        ctx->pc = 0x44B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B464u;
        // 0x44b468: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B46Cu;
        goto label_44b46c;
    }
    ctx->pc = 0x44B464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B46Cu);
        ctx->pc = 0x44B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B464u;
        // 0x44b468: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B464u, 0x44B46Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B46Cu;
label_44b46c:
    // 0x44b46c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44b46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44b470:
    // 0x44b470: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b474:
    // 0x44b474: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b478:
    // 0x44b478: 0x60f809  jalr        $v1
label_44b47c:
    if (ctx->pc == 0x44B47Cu) {
        ctx->pc = 0x44B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B478u;
        // 0x44b47c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B480u;
        goto label_44b480;
    }
    ctx->pc = 0x44B478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B480u);
        ctx->pc = 0x44B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B478u;
        // 0x44b47c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B478u, 0x44B480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B480u;
label_44b480:
    // 0x44b480: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x44b480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44b484:
    // 0x44b484: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b488:
    // 0x44b488: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b48c:
    // 0x44b48c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b490:
    // 0x44b490: 0x60f809  jalr        $v1
label_44b494:
    if (ctx->pc == 0x44B494u) {
        ctx->pc = 0x44B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B490u;
        // 0x44b494: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B498u;
        goto label_44b498;
    }
    ctx->pc = 0x44B490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B498u);
        ctx->pc = 0x44B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B490u;
        // 0x44b494: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B490u, 0x44B498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B498u;
label_44b498:
    // 0x44b498: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x44b498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44b49c:
    // 0x44b49c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b49cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b4a0:
    // 0x44b4a0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b4a4:
    // 0x44b4a4: 0x60f809  jalr        $v1
label_44b4a8:
    if (ctx->pc == 0x44B4A8u) {
        ctx->pc = 0x44B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4A4u;
        // 0x44b4a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B4ACu;
        goto label_44b4ac;
    }
    ctx->pc = 0x44B4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B4ACu);
        ctx->pc = 0x44B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4A4u;
        // 0x44b4a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4A4u, 0x44B4ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B4ACu;
label_44b4ac:
    // 0x44b4ac: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x44b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44b4b0:
    // 0x44b4b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b4b4:
    // 0x44b4b4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b4b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b4b8:
    // 0x44b4b8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b4bc:
    // 0x44b4bc: 0x60f809  jalr        $v1
label_44b4c0:
    if (ctx->pc == 0x44B4C0u) {
        ctx->pc = 0x44B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4BCu;
        // 0x44b4c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B4C4u;
        goto label_44b4c4;
    }
    ctx->pc = 0x44B4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B4C4u);
        ctx->pc = 0x44B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4BCu;
        // 0x44b4c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4BCu, 0x44B4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B4C4u;
label_44b4c4:
    // 0x44b4c4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x44b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44b4c8:
    // 0x44b4c8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b4c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b4cc:
    // 0x44b4cc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b4d0:
    // 0x44b4d0: 0x60f809  jalr        $v1
label_44b4d4:
    if (ctx->pc == 0x44B4D4u) {
        ctx->pc = 0x44B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4D0u;
        // 0x44b4d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B4D8u;
        goto label_44b4d8;
    }
    ctx->pc = 0x44B4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B4D8u);
        ctx->pc = 0x44B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4D0u;
        // 0x44b4d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4D0u, 0x44B4D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B4D8u;
label_44b4d8:
    // 0x44b4d8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44b4dc:
    // 0x44b4dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x44b4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44b4e0:
    // 0x44b4e0: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b4e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b4e4:
    // 0x44b4e4: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b4e8:
    // 0x44b4e8: 0x60f809  jalr        $v1
label_44b4ec:
    if (ctx->pc == 0x44B4ECu) {
        ctx->pc = 0x44B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4E8u;
        // 0x44b4ec: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B4F0u;
        goto label_44b4f0;
    }
    ctx->pc = 0x44B4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B4F0u);
        ctx->pc = 0x44B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4E8u;
        // 0x44b4ec: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4E8u, 0x44B4F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B4F0u;
label_44b4f0:
    // 0x44b4f0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44b4f4:
    // 0x44b4f4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b4f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b4f8:
    // 0x44b4f8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b4fc:
    // 0x44b4fc: 0x60f809  jalr        $v1
label_44b500:
    if (ctx->pc == 0x44B500u) {
        ctx->pc = 0x44B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4FCu;
        // 0x44b500: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B504u;
        goto label_44b504;
    }
    ctx->pc = 0x44B4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B504u);
        ctx->pc = 0x44B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4FCu;
        // 0x44b500: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4FCu, 0x44B504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B504u;
label_44b504:
    // 0x44b504: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44b504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b508:
    // 0x44b508: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b50c:
    // 0x44b50c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b50cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b510:
    // 0x44b510: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b514:
    // 0x44b514: 0x60f809  jalr        $v1
label_44b518:
    if (ctx->pc == 0x44B518u) {
        ctx->pc = 0x44B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B514u;
        // 0x44b518: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B51Cu;
        goto label_44b51c;
    }
    ctx->pc = 0x44B514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B51Cu);
        ctx->pc = 0x44B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B514u;
        // 0x44b518: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B514u, 0x44B51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B51Cu;
label_44b51c:
    // 0x44b51c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b520:
    // 0x44b520: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b524:
    // 0x44b524: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b528:
    // 0x44b528: 0x60f809  jalr        $v1
label_44b52c:
    if (ctx->pc == 0x44B52Cu) {
        ctx->pc = 0x44B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B528u;
        // 0x44b52c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B530u;
        goto label_44b530;
    }
    ctx->pc = 0x44B528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B530u);
        ctx->pc = 0x44B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B528u;
        // 0x44b52c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B528u, 0x44B530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B530u;
label_44b530:
    // 0x44b530: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x44b530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44b534:
    // 0x44b534: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x44b534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44b538:
    // 0x44b538: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x44b538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44b53c:
    // 0x44b53c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x44b53cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44b540:
    // 0x44b540: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x44b540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44b544:
    // 0x44b544: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x44b544u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44b548:
    // 0x44b548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44b54c:
    // 0x44b54c: 0x3e00008  jr          $ra
label_44b550:
    if (ctx->pc == 0x44B550u) {
        ctx->pc = 0x44B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B54Cu;
        // 0x44b550: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B554u;
        goto label_44b554;
    }
    ctx->pc = 0x44B54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B54Cu;
        // 0x44b550: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B554u;
label_44b554:
    // 0x44b554: 0x0  nop
    ctx->pc = 0x44b554u;
    // NOP
label_44b558:
    // 0x44b558: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x44b558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_44b55c:
    // 0x44b55c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_44b560:
    if (ctx->pc == 0x44B560u) {
        ctx->pc = 0x44B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B55Cu;
        // 0x44b560: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B564u;
        goto label_44b564;
    }
    ctx->pc = 0x44B55Cu;
    {
        const bool branch_taken_0x44b55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B55Cu;
        // 0x44b560: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b55c) {
            ctx->pc = 0x44B58Cu;
            goto label_44b58c;
        }
    }
    ctx->pc = 0x44B564u;
label_44b564:
    // 0x44b564: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x44b564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_44b568:
    // 0x44b568: 0x2442f750  addiu       $v0, $v0, -0x8B0
    ctx->pc = 0x44b568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965072));
label_44b56c:
    // 0x44b56c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x44b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_44b570:
    // 0x44b570: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44b570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_44b574:
    // 0x44b574: 0x800008  jr          $a0
label_44b578:
    if (ctx->pc == 0x44B578u) {
        ctx->pc = 0x44B57Cu;
        goto label_44b57c;
    }
    ctx->pc = 0x44B574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x44B57Cu: goto label_44b57c;
            case 0x44B584u: goto label_44b584;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B574u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x44B57Cu;
label_44b57c:
    // 0x44b57c: 0x3e00008  jr          $ra
label_44b580:
    if (ctx->pc == 0x44B580u) {
        ctx->pc = 0x44B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B57Cu;
        // 0x44b580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B584u;
        goto label_44b584;
    }
    ctx->pc = 0x44B57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B57Cu;
        // 0x44b580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B584u;
label_44b584:
    // 0x44b584: 0x3e00008  jr          $ra
label_44b588:
    if (ctx->pc == 0x44B588u) {
        ctx->pc = 0x44B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B584u;
        // 0x44b588: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B58Cu;
        goto label_44b58c;
    }
    ctx->pc = 0x44B584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B584u;
        // 0x44b588: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B58Cu;
label_44b58c:
    // 0x44b58c: 0x3e00008  jr          $ra
label_44b590:
    if (ctx->pc == 0x44B590u) {
        ctx->pc = 0x44B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B58Cu;
        // 0x44b590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B594u;
        goto label_44b594;
    }
    ctx->pc = 0x44B58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B58Cu;
        // 0x44b590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B594u;
label_44b594:
    // 0x44b594: 0x0  nop
    ctx->pc = 0x44b594u;
    // NOP
label_44b598:
    // 0x44b598: 0x3e00008  jr          $ra
label_44b59c:
    if (ctx->pc == 0x44B59Cu) {
        ctx->pc = 0x44B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B598u;
        // 0x44b59c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B5A0u;
        goto label_44b5a0;
    }
    ctx->pc = 0x44B598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B598u;
        // 0x44b59c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B5A0u;
label_44b5a0:
    // 0x44b5a0: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x44b5a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_44b5a4:
    // 0x44b5a4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_44b5a8:
    if (ctx->pc == 0x44B5A8u) {
        ctx->pc = 0x44B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5A4u;
        // 0x44b5a8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B5ACu;
        goto label_44b5ac;
    }
    ctx->pc = 0x44B5A4u;
    {
        const bool branch_taken_0x44b5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5A4u;
        // 0x44b5a8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b5a4) {
            ctx->pc = 0x44B5ECu;
            goto label_44b5ec;
        }
    }
    ctx->pc = 0x44B5ACu;
label_44b5ac:
    // 0x44b5ac: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x44b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_44b5b0:
    // 0x44b5b0: 0x2442f780  addiu       $v0, $v0, -0x880
    ctx->pc = 0x44b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965120));
label_44b5b4:
    // 0x44b5b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x44b5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_44b5b8:
    // 0x44b5b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44b5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_44b5bc:
    // 0x44b5bc: 0x800008  jr          $a0
label_44b5c0:
    if (ctx->pc == 0x44B5C0u) {
        ctx->pc = 0x44B5C4u;
        goto label_44b5c4;
    }
    ctx->pc = 0x44B5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x44B5C4u: goto label_44b5c4;
            case 0x44B5CCu: goto label_44b5cc;
            case 0x44B5D4u: goto label_44b5d4;
            case 0x44B5DCu: goto label_44b5dc;
            case 0x44B5E4u: goto label_44b5e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B5BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x44B5C4u;
label_44b5c4:
    // 0x44b5c4: 0x3e00008  jr          $ra
label_44b5c8:
    if (ctx->pc == 0x44B5C8u) {
        ctx->pc = 0x44B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5C4u;
        // 0x44b5c8: 0x8f82139c  lw          $v0, 0x139C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5020)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B5CCu;
        goto label_44b5cc;
    }
    ctx->pc = 0x44B5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5C4u;
        // 0x44b5c8: 0x8f82139c  lw          $v0, 0x139C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5020)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B5CCu;
label_44b5cc:
    // 0x44b5cc: 0x3e00008  jr          $ra
label_44b5d0:
    if (ctx->pc == 0x44B5D0u) {
        ctx->pc = 0x44B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5CCu;
        // 0x44b5d0: 0x8f8213a0  lw          $v0, 0x13A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B5D4u;
        goto label_44b5d4;
    }
    ctx->pc = 0x44B5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5CCu;
        // 0x44b5d0: 0x8f8213a0  lw          $v0, 0x13A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5024)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B5D4u;
label_44b5d4:
    // 0x44b5d4: 0x3e00008  jr          $ra
label_44b5d8:
    if (ctx->pc == 0x44B5D8u) {
        ctx->pc = 0x44B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5D4u;
        // 0x44b5d8: 0x8f821388  lw          $v0, 0x1388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5000)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B5DCu;
        goto label_44b5dc;
    }
    ctx->pc = 0x44B5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5D4u;
        // 0x44b5d8: 0x8f821388  lw          $v0, 0x1388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5000)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B5DCu;
label_44b5dc:
    // 0x44b5dc: 0x3e00008  jr          $ra
label_44b5e0:
    if (ctx->pc == 0x44B5E0u) {
        ctx->pc = 0x44B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5DCu;
        // 0x44b5e0: 0x8f821398  lw          $v0, 0x1398($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5016)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B5E4u;
        goto label_44b5e4;
    }
    ctx->pc = 0x44B5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5DCu;
        // 0x44b5e0: 0x8f821398  lw          $v0, 0x1398($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5016)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B5E4u;
label_44b5e4:
    // 0x44b5e4: 0x3e00008  jr          $ra
label_44b5e8:
    if (ctx->pc == 0x44B5E8u) {
        ctx->pc = 0x44B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5E4u;
        // 0x44b5e8: 0x8f8213a4  lw          $v0, 0x13A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5028)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B5ECu;
        goto label_44b5ec;
    }
    ctx->pc = 0x44B5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5E4u;
        // 0x44b5e8: 0x8f8213a4  lw          $v0, 0x13A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5028)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B5ECu;
label_44b5ec:
    // 0x44b5ec: 0x3e00008  jr          $ra
label_44b5f0:
    if (ctx->pc == 0x44B5F0u) {
        ctx->pc = 0x44B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5ECu;
        // 0x44b5f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B5F4u;
        goto label_44b5f4;
    }
    ctx->pc = 0x44B5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B5ECu;
        // 0x44b5f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B5F4u;
label_44b5f4:
    // 0x44b5f4: 0x0  nop
    ctx->pc = 0x44b5f4u;
    // NOP
label_44b5f8:
    // 0x44b5f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44b5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44b5fc:
    // 0x44b5fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44b5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44b600:
    // 0x44b600: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x44b600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_44b604:
    // 0x44b604: 0x84660010  lh          $a2, 0x10($v1)
    ctx->pc = 0x44b604u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44b608:
    // 0x44b608: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44b608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44b60c:
    // 0x44b60c: 0x40f809  jalr        $v0
label_44b610:
    if (ctx->pc == 0x44B610u) {
        ctx->pc = 0x44B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B60Cu;
        // 0x44b610: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B614u;
        goto label_44b614;
    }
    ctx->pc = 0x44B60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B614u);
        ctx->pc = 0x44B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B60Cu;
        // 0x44b610: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B60Cu, 0x44B614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B614u;
label_44b614:
    // 0x44b614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44b618:
    // 0x44b618: 0x3e00008  jr          $ra
label_44b61c:
    if (ctx->pc == 0x44B61Cu) {
        ctx->pc = 0x44B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B618u;
        // 0x44b61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B620u;
        goto label_fallthrough_0x44b618;
    }
    ctx->pc = 0x44B618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B618u;
        // 0x44b61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44b618:
    ctx->pc = 0x44B620u;
}
