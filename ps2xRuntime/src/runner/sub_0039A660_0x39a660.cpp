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

// Function: sub_0039A660
// Address: 0x39a660 - 0x39abe8
void sub_0039A660_0x39a660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039A660_0x39a660");
#endif

    switch (ctx->pc) {
        case 0x39a660u: goto label_39a660;
        case 0x39a664u: goto label_39a664;
        case 0x39a668u: goto label_39a668;
        case 0x39a66cu: goto label_39a66c;
        case 0x39a670u: goto label_39a670;
        case 0x39a674u: goto label_39a674;
        case 0x39a678u: goto label_39a678;
        case 0x39a67cu: goto label_39a67c;
        case 0x39a680u: goto label_39a680;
        case 0x39a684u: goto label_39a684;
        case 0x39a688u: goto label_39a688;
        case 0x39a68cu: goto label_39a68c;
        case 0x39a690u: goto label_39a690;
        case 0x39a694u: goto label_39a694;
        case 0x39a698u: goto label_39a698;
        case 0x39a69cu: goto label_39a69c;
        case 0x39a6a0u: goto label_39a6a0;
        case 0x39a6a4u: goto label_39a6a4;
        case 0x39a6a8u: goto label_39a6a8;
        case 0x39a6acu: goto label_39a6ac;
        case 0x39a6b0u: goto label_39a6b0;
        case 0x39a6b4u: goto label_39a6b4;
        case 0x39a6b8u: goto label_39a6b8;
        case 0x39a6bcu: goto label_39a6bc;
        case 0x39a6c0u: goto label_39a6c0;
        case 0x39a6c4u: goto label_39a6c4;
        case 0x39a6c8u: goto label_39a6c8;
        case 0x39a6ccu: goto label_39a6cc;
        case 0x39a6d0u: goto label_39a6d0;
        case 0x39a6d4u: goto label_39a6d4;
        case 0x39a6d8u: goto label_39a6d8;
        case 0x39a6dcu: goto label_39a6dc;
        case 0x39a6e0u: goto label_39a6e0;
        case 0x39a6e4u: goto label_39a6e4;
        case 0x39a6e8u: goto label_39a6e8;
        case 0x39a6ecu: goto label_39a6ec;
        case 0x39a6f0u: goto label_39a6f0;
        case 0x39a6f4u: goto label_39a6f4;
        case 0x39a6f8u: goto label_39a6f8;
        case 0x39a6fcu: goto label_39a6fc;
        case 0x39a700u: goto label_39a700;
        case 0x39a704u: goto label_39a704;
        case 0x39a708u: goto label_39a708;
        case 0x39a70cu: goto label_39a70c;
        case 0x39a710u: goto label_39a710;
        case 0x39a714u: goto label_39a714;
        case 0x39a718u: goto label_39a718;
        case 0x39a71cu: goto label_39a71c;
        case 0x39a720u: goto label_39a720;
        case 0x39a724u: goto label_39a724;
        case 0x39a728u: goto label_39a728;
        case 0x39a72cu: goto label_39a72c;
        case 0x39a730u: goto label_39a730;
        case 0x39a734u: goto label_39a734;
        case 0x39a738u: goto label_39a738;
        case 0x39a73cu: goto label_39a73c;
        case 0x39a740u: goto label_39a740;
        case 0x39a744u: goto label_39a744;
        case 0x39a748u: goto label_39a748;
        case 0x39a74cu: goto label_39a74c;
        case 0x39a750u: goto label_39a750;
        case 0x39a754u: goto label_39a754;
        case 0x39a758u: goto label_39a758;
        case 0x39a75cu: goto label_39a75c;
        case 0x39a760u: goto label_39a760;
        case 0x39a764u: goto label_39a764;
        case 0x39a768u: goto label_39a768;
        case 0x39a76cu: goto label_39a76c;
        case 0x39a770u: goto label_39a770;
        case 0x39a774u: goto label_39a774;
        case 0x39a778u: goto label_39a778;
        case 0x39a77cu: goto label_39a77c;
        case 0x39a780u: goto label_39a780;
        case 0x39a784u: goto label_39a784;
        case 0x39a788u: goto label_39a788;
        case 0x39a78cu: goto label_39a78c;
        case 0x39a790u: goto label_39a790;
        case 0x39a794u: goto label_39a794;
        case 0x39a798u: goto label_39a798;
        case 0x39a79cu: goto label_39a79c;
        case 0x39a7a0u: goto label_39a7a0;
        case 0x39a7a4u: goto label_39a7a4;
        case 0x39a7a8u: goto label_39a7a8;
        case 0x39a7acu: goto label_39a7ac;
        case 0x39a7b0u: goto label_39a7b0;
        case 0x39a7b4u: goto label_39a7b4;
        case 0x39a7b8u: goto label_39a7b8;
        case 0x39a7bcu: goto label_39a7bc;
        case 0x39a7c0u: goto label_39a7c0;
        case 0x39a7c4u: goto label_39a7c4;
        case 0x39a7c8u: goto label_39a7c8;
        case 0x39a7ccu: goto label_39a7cc;
        case 0x39a7d0u: goto label_39a7d0;
        case 0x39a7d4u: goto label_39a7d4;
        case 0x39a7d8u: goto label_39a7d8;
        case 0x39a7dcu: goto label_39a7dc;
        case 0x39a7e0u: goto label_39a7e0;
        case 0x39a7e4u: goto label_39a7e4;
        case 0x39a7e8u: goto label_39a7e8;
        case 0x39a7ecu: goto label_39a7ec;
        case 0x39a7f0u: goto label_39a7f0;
        case 0x39a7f4u: goto label_39a7f4;
        case 0x39a7f8u: goto label_39a7f8;
        case 0x39a7fcu: goto label_39a7fc;
        case 0x39a800u: goto label_39a800;
        case 0x39a804u: goto label_39a804;
        case 0x39a808u: goto label_39a808;
        case 0x39a80cu: goto label_39a80c;
        case 0x39a810u: goto label_39a810;
        case 0x39a814u: goto label_39a814;
        case 0x39a818u: goto label_39a818;
        case 0x39a81cu: goto label_39a81c;
        case 0x39a820u: goto label_39a820;
        case 0x39a824u: goto label_39a824;
        case 0x39a828u: goto label_39a828;
        case 0x39a82cu: goto label_39a82c;
        case 0x39a830u: goto label_39a830;
        case 0x39a834u: goto label_39a834;
        case 0x39a838u: goto label_39a838;
        case 0x39a83cu: goto label_39a83c;
        case 0x39a840u: goto label_39a840;
        case 0x39a844u: goto label_39a844;
        case 0x39a848u: goto label_39a848;
        case 0x39a84cu: goto label_39a84c;
        case 0x39a850u: goto label_39a850;
        case 0x39a854u: goto label_39a854;
        case 0x39a858u: goto label_39a858;
        case 0x39a85cu: goto label_39a85c;
        case 0x39a860u: goto label_39a860;
        case 0x39a864u: goto label_39a864;
        case 0x39a868u: goto label_39a868;
        case 0x39a86cu: goto label_39a86c;
        case 0x39a870u: goto label_39a870;
        case 0x39a874u: goto label_39a874;
        case 0x39a878u: goto label_39a878;
        case 0x39a87cu: goto label_39a87c;
        case 0x39a880u: goto label_39a880;
        case 0x39a884u: goto label_39a884;
        case 0x39a888u: goto label_39a888;
        case 0x39a88cu: goto label_39a88c;
        case 0x39a890u: goto label_39a890;
        case 0x39a894u: goto label_39a894;
        case 0x39a898u: goto label_39a898;
        case 0x39a89cu: goto label_39a89c;
        case 0x39a8a0u: goto label_39a8a0;
        case 0x39a8a4u: goto label_39a8a4;
        case 0x39a8a8u: goto label_39a8a8;
        case 0x39a8acu: goto label_39a8ac;
        case 0x39a8b0u: goto label_39a8b0;
        case 0x39a8b4u: goto label_39a8b4;
        case 0x39a8b8u: goto label_39a8b8;
        case 0x39a8bcu: goto label_39a8bc;
        case 0x39a8c0u: goto label_39a8c0;
        case 0x39a8c4u: goto label_39a8c4;
        case 0x39a8c8u: goto label_39a8c8;
        case 0x39a8ccu: goto label_39a8cc;
        case 0x39a8d0u: goto label_39a8d0;
        case 0x39a8d4u: goto label_39a8d4;
        case 0x39a8d8u: goto label_39a8d8;
        case 0x39a8dcu: goto label_39a8dc;
        case 0x39a8e0u: goto label_39a8e0;
        case 0x39a8e4u: goto label_39a8e4;
        case 0x39a8e8u: goto label_39a8e8;
        case 0x39a8ecu: goto label_39a8ec;
        case 0x39a8f0u: goto label_39a8f0;
        case 0x39a8f4u: goto label_39a8f4;
        case 0x39a8f8u: goto label_39a8f8;
        case 0x39a8fcu: goto label_39a8fc;
        case 0x39a900u: goto label_39a900;
        case 0x39a904u: goto label_39a904;
        case 0x39a908u: goto label_39a908;
        case 0x39a90cu: goto label_39a90c;
        case 0x39a910u: goto label_39a910;
        case 0x39a914u: goto label_39a914;
        case 0x39a918u: goto label_39a918;
        case 0x39a91cu: goto label_39a91c;
        case 0x39a920u: goto label_39a920;
        case 0x39a924u: goto label_39a924;
        case 0x39a928u: goto label_39a928;
        case 0x39a92cu: goto label_39a92c;
        case 0x39a930u: goto label_39a930;
        case 0x39a934u: goto label_39a934;
        case 0x39a938u: goto label_39a938;
        case 0x39a93cu: goto label_39a93c;
        case 0x39a940u: goto label_39a940;
        case 0x39a944u: goto label_39a944;
        case 0x39a948u: goto label_39a948;
        case 0x39a94cu: goto label_39a94c;
        case 0x39a950u: goto label_39a950;
        case 0x39a954u: goto label_39a954;
        case 0x39a958u: goto label_39a958;
        case 0x39a95cu: goto label_39a95c;
        case 0x39a960u: goto label_39a960;
        case 0x39a964u: goto label_39a964;
        case 0x39a968u: goto label_39a968;
        case 0x39a96cu: goto label_39a96c;
        case 0x39a970u: goto label_39a970;
        case 0x39a974u: goto label_39a974;
        case 0x39a978u: goto label_39a978;
        case 0x39a97cu: goto label_39a97c;
        case 0x39a980u: goto label_39a980;
        case 0x39a984u: goto label_39a984;
        case 0x39a988u: goto label_39a988;
        case 0x39a98cu: goto label_39a98c;
        case 0x39a990u: goto label_39a990;
        case 0x39a994u: goto label_39a994;
        case 0x39a998u: goto label_39a998;
        case 0x39a99cu: goto label_39a99c;
        case 0x39a9a0u: goto label_39a9a0;
        case 0x39a9a4u: goto label_39a9a4;
        case 0x39a9a8u: goto label_39a9a8;
        case 0x39a9acu: goto label_39a9ac;
        case 0x39a9b0u: goto label_39a9b0;
        case 0x39a9b4u: goto label_39a9b4;
        case 0x39a9b8u: goto label_39a9b8;
        case 0x39a9bcu: goto label_39a9bc;
        case 0x39a9c0u: goto label_39a9c0;
        case 0x39a9c4u: goto label_39a9c4;
        case 0x39a9c8u: goto label_39a9c8;
        case 0x39a9ccu: goto label_39a9cc;
        case 0x39a9d0u: goto label_39a9d0;
        case 0x39a9d4u: goto label_39a9d4;
        case 0x39a9d8u: goto label_39a9d8;
        case 0x39a9dcu: goto label_39a9dc;
        case 0x39a9e0u: goto label_39a9e0;
        case 0x39a9e4u: goto label_39a9e4;
        case 0x39a9e8u: goto label_39a9e8;
        case 0x39a9ecu: goto label_39a9ec;
        case 0x39a9f0u: goto label_39a9f0;
        case 0x39a9f4u: goto label_39a9f4;
        case 0x39a9f8u: goto label_39a9f8;
        case 0x39a9fcu: goto label_39a9fc;
        case 0x39aa00u: goto label_39aa00;
        case 0x39aa04u: goto label_39aa04;
        case 0x39aa08u: goto label_39aa08;
        case 0x39aa0cu: goto label_39aa0c;
        case 0x39aa10u: goto label_39aa10;
        case 0x39aa14u: goto label_39aa14;
        case 0x39aa18u: goto label_39aa18;
        case 0x39aa1cu: goto label_39aa1c;
        case 0x39aa20u: goto label_39aa20;
        case 0x39aa24u: goto label_39aa24;
        case 0x39aa28u: goto label_39aa28;
        case 0x39aa2cu: goto label_39aa2c;
        case 0x39aa30u: goto label_39aa30;
        case 0x39aa34u: goto label_39aa34;
        case 0x39aa38u: goto label_39aa38;
        case 0x39aa3cu: goto label_39aa3c;
        case 0x39aa40u: goto label_39aa40;
        case 0x39aa44u: goto label_39aa44;
        case 0x39aa48u: goto label_39aa48;
        case 0x39aa4cu: goto label_39aa4c;
        case 0x39aa50u: goto label_39aa50;
        case 0x39aa54u: goto label_39aa54;
        case 0x39aa58u: goto label_39aa58;
        case 0x39aa5cu: goto label_39aa5c;
        case 0x39aa60u: goto label_39aa60;
        case 0x39aa64u: goto label_39aa64;
        case 0x39aa68u: goto label_39aa68;
        case 0x39aa6cu: goto label_39aa6c;
        case 0x39aa70u: goto label_39aa70;
        case 0x39aa74u: goto label_39aa74;
        case 0x39aa78u: goto label_39aa78;
        case 0x39aa7cu: goto label_39aa7c;
        case 0x39aa80u: goto label_39aa80;
        case 0x39aa84u: goto label_39aa84;
        case 0x39aa88u: goto label_39aa88;
        case 0x39aa8cu: goto label_39aa8c;
        case 0x39aa90u: goto label_39aa90;
        case 0x39aa94u: goto label_39aa94;
        case 0x39aa98u: goto label_39aa98;
        case 0x39aa9cu: goto label_39aa9c;
        case 0x39aaa0u: goto label_39aaa0;
        case 0x39aaa4u: goto label_39aaa4;
        case 0x39aaa8u: goto label_39aaa8;
        case 0x39aaacu: goto label_39aaac;
        case 0x39aab0u: goto label_39aab0;
        case 0x39aab4u: goto label_39aab4;
        case 0x39aab8u: goto label_39aab8;
        case 0x39aabcu: goto label_39aabc;
        case 0x39aac0u: goto label_39aac0;
        case 0x39aac4u: goto label_39aac4;
        case 0x39aac8u: goto label_39aac8;
        case 0x39aaccu: goto label_39aacc;
        case 0x39aad0u: goto label_39aad0;
        case 0x39aad4u: goto label_39aad4;
        case 0x39aad8u: goto label_39aad8;
        case 0x39aadcu: goto label_39aadc;
        case 0x39aae0u: goto label_39aae0;
        case 0x39aae4u: goto label_39aae4;
        case 0x39aae8u: goto label_39aae8;
        case 0x39aaecu: goto label_39aaec;
        case 0x39aaf0u: goto label_39aaf0;
        case 0x39aaf4u: goto label_39aaf4;
        case 0x39aaf8u: goto label_39aaf8;
        case 0x39aafcu: goto label_39aafc;
        case 0x39ab00u: goto label_39ab00;
        case 0x39ab04u: goto label_39ab04;
        case 0x39ab08u: goto label_39ab08;
        case 0x39ab0cu: goto label_39ab0c;
        case 0x39ab10u: goto label_39ab10;
        case 0x39ab14u: goto label_39ab14;
        case 0x39ab18u: goto label_39ab18;
        case 0x39ab1cu: goto label_39ab1c;
        case 0x39ab20u: goto label_39ab20;
        case 0x39ab24u: goto label_39ab24;
        case 0x39ab28u: goto label_39ab28;
        case 0x39ab2cu: goto label_39ab2c;
        case 0x39ab30u: goto label_39ab30;
        case 0x39ab34u: goto label_39ab34;
        case 0x39ab38u: goto label_39ab38;
        case 0x39ab3cu: goto label_39ab3c;
        case 0x39ab40u: goto label_39ab40;
        case 0x39ab44u: goto label_39ab44;
        case 0x39ab48u: goto label_39ab48;
        case 0x39ab4cu: goto label_39ab4c;
        case 0x39ab50u: goto label_39ab50;
        case 0x39ab54u: goto label_39ab54;
        case 0x39ab58u: goto label_39ab58;
        case 0x39ab5cu: goto label_39ab5c;
        case 0x39ab60u: goto label_39ab60;
        case 0x39ab64u: goto label_39ab64;
        case 0x39ab68u: goto label_39ab68;
        case 0x39ab6cu: goto label_39ab6c;
        case 0x39ab70u: goto label_39ab70;
        case 0x39ab74u: goto label_39ab74;
        case 0x39ab78u: goto label_39ab78;
        case 0x39ab7cu: goto label_39ab7c;
        case 0x39ab80u: goto label_39ab80;
        case 0x39ab84u: goto label_39ab84;
        case 0x39ab88u: goto label_39ab88;
        case 0x39ab8cu: goto label_39ab8c;
        case 0x39ab90u: goto label_39ab90;
        case 0x39ab94u: goto label_39ab94;
        case 0x39ab98u: goto label_39ab98;
        case 0x39ab9cu: goto label_39ab9c;
        case 0x39aba0u: goto label_39aba0;
        case 0x39aba4u: goto label_39aba4;
        case 0x39aba8u: goto label_39aba8;
        case 0x39abacu: goto label_39abac;
        case 0x39abb0u: goto label_39abb0;
        case 0x39abb4u: goto label_39abb4;
        case 0x39abb8u: goto label_39abb8;
        case 0x39abbcu: goto label_39abbc;
        case 0x39abc0u: goto label_39abc0;
        case 0x39abc4u: goto label_39abc4;
        case 0x39abc8u: goto label_39abc8;
        case 0x39abccu: goto label_39abcc;
        case 0x39abd0u: goto label_39abd0;
        case 0x39abd4u: goto label_39abd4;
        case 0x39abd8u: goto label_39abd8;
        case 0x39abdcu: goto label_39abdc;
        case 0x39abe0u: goto label_39abe0;
        case 0x39abe4u: goto label_39abe4;
        default: break;
    }

    ctx->pc = 0x39a660u;

label_39a660:
    // 0x39a660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x39a660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_39a664:
    // 0x39a664: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x39a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_39a668:
    // 0x39a668: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x39a668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_39a66c:
    // 0x39a66c: 0x24900014  addiu       $s0, $a0, 0x14
    ctx->pc = 0x39a66cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_39a670:
    // 0x39a670: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x39a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_39a674:
    // 0x39a674: 0x24910008  addiu       $s1, $a0, 0x8
    ctx->pc = 0x39a674u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_39a678:
    // 0x39a678: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x39a678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_39a67c:
    // 0x39a67c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x39a67cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39a680:
    // 0x39a680: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x39a680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_39a684:
    // 0x39a684: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x39a684u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39a688:
    // 0x39a688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39a688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39a68c:
    // 0x39a68c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a690:
    if (ctx->pc == 0x39A690u) {
        ctx->pc = 0x39A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A68Cu;
        // 0x39a690: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A694u;
        goto label_39a694;
    }
    ctx->pc = 0x39A68Cu;
    {
        const bool branch_taken_0x39a68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A68Cu;
        // 0x39a690: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a68c) {
            ctx->pc = 0x39A6A0u;
            goto label_39a6a0;
        }
    }
    ctx->pc = 0x39A694u;
label_39a694:
    // 0x39a694: 0x0  nop
    ctx->pc = 0x39a694u;
    // NOP
label_39a698:
    // 0x39a698: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x39a698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_39a69c:
    // 0x39a69c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x39a69cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_39a6a0:
    // 0x39a6a0: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x39a6a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_39a6a4:
    // 0x39a6a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39a6a8:
    if (ctx->pc == 0x39A6A8u) {
        ctx->pc = 0x39A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A6A4u;
        // 0x39a6a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A6ACu;
        goto label_39a6ac;
    }
    ctx->pc = 0x39A6A4u;
    {
        const bool branch_taken_0x39a6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A6A4u;
        // 0x39a6a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a6a4) {
            ctx->pc = 0x39A6C0u;
            goto label_39a6c0;
        }
    }
    ctx->pc = 0x39A6ACu;
label_39a6ac:
    // 0x39a6ac: 0xc1eb932  jal         func_7AE4C8
label_39a6b0:
    if (ctx->pc == 0x39A6B0u) {
        ctx->pc = 0x39A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A6ACu;
        // 0x39a6b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A6B4u;
        goto label_39a6b4;
    }
    ctx->pc = 0x39A6ACu;
    SET_GPR_U32(ctx, 31, 0x39A6B4u);
    ctx->pc = 0x39A6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A6ACu;
    // 0x39a6b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39A6ACu, 0x39A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A6B4u;
label_39a6b4:
    // 0x39a6b4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_39a6b8:
    if (ctx->pc == 0x39A6B8u) {
        ctx->pc = 0x39A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A6B4u;
        // 0x39a6b8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A6BCu;
        goto label_39a6bc;
    }
    ctx->pc = 0x39A6B4u;
    {
        const bool branch_taken_0x39a6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39a6b4) {
            ctx->pc = 0x39A6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A6B4u;
            // 0x39a6b8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39a698;
        }
    }
    ctx->pc = 0x39A6BCu;
label_39a6bc:
    // 0x39a6bc: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x39a6bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_39a6c0:
    // 0x39a6c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x39a6c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_39a6c4:
    // 0x39a6c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x39a6c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39a6c8:
    // 0x39a6c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x39a6c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39a6cc:
    // 0x39a6cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x39a6ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39a6d0:
    // 0x39a6d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x39a6d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a6d4:
    // 0x39a6d4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x39a6d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a6d8:
    // 0x39a6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a6dc:
    // 0x39a6dc: 0x3e00008  jr          $ra
label_39a6e0:
    if (ctx->pc == 0x39A6E0u) {
        ctx->pc = 0x39A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A6DCu;
        // 0x39a6e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A6E4u;
        goto label_39a6e4;
    }
    ctx->pc = 0x39A6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A6DCu;
        // 0x39a6e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A6E4u;
label_39a6e4:
    // 0x39a6e4: 0x0  nop
    ctx->pc = 0x39a6e4u;
    // NOP
label_39a6e8:
    // 0x39a6e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a6ec:
    // 0x39a6ec: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39a6f0:
    // 0x39a6f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39a6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39a6f4:
    // 0x39a6f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39a6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39a6f8:
    // 0x39a6f8: 0xaf823810  sw          $v0, 0x3810($gp)
    ctx->pc = 0x39a6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14352), GPR_U32(ctx, 2));
label_39a6fc:
    // 0x39a6fc: 0xc0e9538  jal         func_3A54E0
label_39a700:
    if (ctx->pc == 0x39A700u) {
        ctx->pc = 0x39A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A6FCu;
        // 0x39a700: 0x24a529c0  addiu       $a1, $a1, 0x29C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A704u;
        goto label_39a704;
    }
    ctx->pc = 0x39A6FCu;
    SET_GPR_U32(ctx, 31, 0x39A704u);
    ctx->pc = 0x39A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A6FCu;
    // 0x39a700: 0x24a529c0  addiu       $a1, $a1, 0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39A6FCu, 0x39A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A704u;
label_39a704:
    // 0x39a704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a708:
    // 0x39a708: 0x3e00008  jr          $ra
label_39a70c:
    if (ctx->pc == 0x39A70Cu) {
        ctx->pc = 0x39A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A708u;
        // 0x39a70c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A710u;
        goto label_39a710;
    }
    ctx->pc = 0x39A708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A708u;
        // 0x39a70c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A710u;
label_39a710:
    // 0x39a710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39a710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39a714:
    // 0x39a714: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a718:
    // 0x39a718: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39a71c:
    // 0x39a71c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39a71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39a720:
    // 0x39a720: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39a724:
    if (ctx->pc == 0x39A724u) {
        ctx->pc = 0x39A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A720u;
        // 0x39a724: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A728u;
        goto label_39a728;
    }
    ctx->pc = 0x39A720u;
    {
        const bool branch_taken_0x39a720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A720u;
        // 0x39a724: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a720) {
            ctx->pc = 0x39A76Cu;
            goto label_39a76c;
        }
    }
    ctx->pc = 0x39A728u;
label_39a728:
    // 0x39a728: 0xc0e94c8  jal         func_3A5320
label_39a72c:
    if (ctx->pc == 0x39A72Cu) {
        ctx->pc = 0x39A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A728u;
        // 0x39a72c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A730u;
        goto label_39a730;
    }
    ctx->pc = 0x39A728u;
    SET_GPR_U32(ctx, 31, 0x39A730u);
    ctx->pc = 0x39A72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A728u;
    // 0x39a72c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x39A728u, 0x39A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A730u;
label_39a730:
    // 0x39a730: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39a730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a734:
    // 0x39a734: 0xc0e94d2  jal         func_3A5348
label_39a738:
    if (ctx->pc == 0x39A738u) {
        ctx->pc = 0x39A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A734u;
        // 0x39a738: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A73Cu;
        goto label_39a73c;
    }
    ctx->pc = 0x39A734u;
    SET_GPR_U32(ctx, 31, 0x39A73Cu);
    ctx->pc = 0x39A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A734u;
    // 0x39a738: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A734u, 0x39A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A73Cu;
label_39a73c:
    // 0x39a73c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39a73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a740:
    // 0x39a740: 0xc0e94d2  jal         func_3A5348
label_39a744:
    if (ctx->pc == 0x39A744u) {
        ctx->pc = 0x39A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A740u;
        // 0x39a744: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A748u;
        goto label_39a748;
    }
    ctx->pc = 0x39A740u;
    SET_GPR_U32(ctx, 31, 0x39A748u);
    ctx->pc = 0x39A744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A740u;
    // 0x39a744: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A740u, 0x39A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A748u;
label_39a748:
    // 0x39a748: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a74c:
    // 0x39a74c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39a74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39a750:
    // 0x39a750: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39a750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a754:
    // 0x39a754: 0xc0e98fa  jal         func_3A63E8
label_39a758:
    if (ctx->pc == 0x39A758u) {
        ctx->pc = 0x39A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A754u;
        // 0x39a758: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A75Cu;
        goto label_39a75c;
    }
    ctx->pc = 0x39A754u;
    SET_GPR_U32(ctx, 31, 0x39A75Cu);
    ctx->pc = 0x39A758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A754u;
    // 0x39a758: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A63E8u, 0x39A754u, 0x39A75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A75Cu;
label_39a75c:
    // 0x39a75c: 0xc0e9520  jal         func_3A5480
label_39a760:
    if (ctx->pc == 0x39A760u) {
        ctx->pc = 0x39A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A75Cu;
        // 0x39a760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A764u;
        goto label_39a764;
    }
    ctx->pc = 0x39A75Cu;
    SET_GPR_U32(ctx, 31, 0x39A764u);
    ctx->pc = 0x39A760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A75Cu;
    // 0x39a760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A75Cu, 0x39A764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A764u;
label_39a764:
    // 0x39a764: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a768:
    if (ctx->pc == 0x39A768u) {
        ctx->pc = 0x39A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A764u;
        // 0x39a768: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A76Cu;
        goto label_39a76c;
    }
    ctx->pc = 0x39A764u;
    {
        const bool branch_taken_0x39a764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A764u;
        // 0x39a768: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a764) {
            ctx->pc = 0x39A778u;
            goto label_39a778;
        }
    }
    ctx->pc = 0x39A76Cu;
label_39a76c:
    // 0x39a76c: 0xc0e94f0  jal         func_3A53C0
label_39a770:
    if (ctx->pc == 0x39A770u) {
        ctx->pc = 0x39A774u;
        goto label_39a774;
    }
    ctx->pc = 0x39A76Cu;
    SET_GPR_U32(ctx, 31, 0x39A774u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A76Cu, 0x39A774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A774u;
label_39a774:
    // 0x39a774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39a774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a778:
    // 0x39a778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39a778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a77c:
    // 0x39a77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a780:
    // 0x39a780: 0x3e00008  jr          $ra
label_39a784:
    if (ctx->pc == 0x39A784u) {
        ctx->pc = 0x39A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A780u;
        // 0x39a784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A788u;
        goto label_39a788;
    }
    ctx->pc = 0x39A780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A780u;
        // 0x39a784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A788u;
label_39a788:
    // 0x39a788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a78c:
    // 0x39a78c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a790:
    // 0x39a790: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39a794:
    if (ctx->pc == 0x39A794u) {
        ctx->pc = 0x39A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A790u;
        // 0x39a794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A798u;
        goto label_39a798;
    }
    ctx->pc = 0x39A790u;
    {
        const bool branch_taken_0x39a790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A790u;
        // 0x39a794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a790) {
            ctx->pc = 0x39A7ACu;
            goto label_39a7ac;
        }
    }
    ctx->pc = 0x39A798u;
label_39a798:
    // 0x39a798: 0xc0e94d2  jal         func_3A5348
label_39a79c:
    if (ctx->pc == 0x39A79Cu) {
        ctx->pc = 0x39A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A798u;
        // 0x39a79c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7A0u;
        goto label_39a7a0;
    }
    ctx->pc = 0x39A798u;
    SET_GPR_U32(ctx, 31, 0x39A7A0u);
    ctx->pc = 0x39A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A798u;
    // 0x39a79c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A798u, 0x39A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7A0u;
label_39a7a0:
    // 0x39a7a0: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a7a4:
    // 0x39a7a4: 0xc0e696c  jal         func_39A5B0
label_39a7a8:
    if (ctx->pc == 0x39A7A8u) {
        ctx->pc = 0x39A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7A4u;
        // 0x39a7a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7ACu;
        goto label_39a7ac;
    }
    ctx->pc = 0x39A7A4u;
    SET_GPR_U32(ctx, 31, 0x39A7ACu);
    ctx->pc = 0x39A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7A4u;
    // 0x39a7a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A5B0u, 0x39A7A4u, 0x39A7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7ACu;
label_39a7ac:
    // 0x39a7ac: 0xc0e94f0  jal         func_3A53C0
label_39a7b0:
    if (ctx->pc == 0x39A7B0u) {
        ctx->pc = 0x39A7B4u;
        goto label_39a7b4;
    }
    ctx->pc = 0x39A7ACu;
    SET_GPR_U32(ctx, 31, 0x39A7B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A7ACu, 0x39A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7B4u;
label_39a7b4:
    // 0x39a7b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a7b8:
    // 0x39a7b8: 0x3e00008  jr          $ra
label_39a7bc:
    if (ctx->pc == 0x39A7BCu) {
        ctx->pc = 0x39A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7B8u;
        // 0x39a7bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7C0u;
        goto label_39a7c0;
    }
    ctx->pc = 0x39A7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7B8u;
        // 0x39a7bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A7C0u;
label_39a7c0:
    // 0x39a7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a7c4:
    // 0x39a7c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a7c8:
    // 0x39a7c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39a7cc:
    if (ctx->pc == 0x39A7CCu) {
        ctx->pc = 0x39A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7C8u;
        // 0x39a7cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7D0u;
        goto label_39a7d0;
    }
    ctx->pc = 0x39A7C8u;
    {
        const bool branch_taken_0x39a7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7C8u;
        // 0x39a7cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a7c8) {
            ctx->pc = 0x39A80Cu;
            goto label_39a80c;
        }
    }
    ctx->pc = 0x39A7D0u;
label_39a7d0:
    // 0x39a7d0: 0xc0e94d2  jal         func_3A5348
label_39a7d4:
    if (ctx->pc == 0x39A7D4u) {
        ctx->pc = 0x39A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7D0u;
        // 0x39a7d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7D8u;
        goto label_39a7d8;
    }
    ctx->pc = 0x39A7D0u;
    SET_GPR_U32(ctx, 31, 0x39A7D8u);
    ctx->pc = 0x39A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7D0u;
    // 0x39a7d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A7D0u, 0x39A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7D8u;
label_39a7d8:
    // 0x39a7d8: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a7dc:
    // 0x39a7dc: 0xc0e6998  jal         func_39A660
label_39a7e0:
    if (ctx->pc == 0x39A7E0u) {
        ctx->pc = 0x39A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7DCu;
        // 0x39a7e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7E4u;
        goto label_39a7e4;
    }
    ctx->pc = 0x39A7DCu;
    SET_GPR_U32(ctx, 31, 0x39A7E4u);
    ctx->pc = 0x39A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7DCu;
    // 0x39a7e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    goto label_39a660;
    ctx->pc = 0x39A7E4u;
label_39a7e4:
    // 0x39a7e4: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x39a7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39a7e8:
    // 0x39a7e8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x39a7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_39a7ec:
    // 0x39a7ec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x39a7ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39a7f0:
    // 0x39a7f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x39a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a7f4:
    // 0x39a7f4: 0x40f809  jalr        $v0
label_39a7f8:
    if (ctx->pc == 0x39A7F8u) {
        ctx->pc = 0x39A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7F4u;
        // 0x39a7f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7FCu;
        goto label_39a7fc;
    }
    ctx->pc = 0x39A7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A7FCu);
        ctx->pc = 0x39A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7F4u;
        // 0x39a7f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A7F4u, 0x39A7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A7FCu;
label_39a7fc:
    // 0x39a7fc: 0xc0e950e  jal         func_3A5438
label_39a800:
    if (ctx->pc == 0x39A800u) {
        ctx->pc = 0x39A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7FCu;
        // 0x39a800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A804u;
        goto label_39a804;
    }
    ctx->pc = 0x39A7FCu;
    SET_GPR_U32(ctx, 31, 0x39A804u);
    ctx->pc = 0x39A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7FCu;
    // 0x39a800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39A7FCu, 0x39A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A804u;
label_39a804:
    // 0x39a804: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a808:
    if (ctx->pc == 0x39A808u) {
        ctx->pc = 0x39A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A804u;
        // 0x39a808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A80Cu;
        goto label_39a80c;
    }
    ctx->pc = 0x39A804u;
    {
        const bool branch_taken_0x39a804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A804u;
        // 0x39a808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a804) {
            ctx->pc = 0x39A818u;
            goto label_39a818;
        }
    }
    ctx->pc = 0x39A80Cu;
label_39a80c:
    // 0x39a80c: 0xc0e94f0  jal         func_3A53C0
label_39a810:
    if (ctx->pc == 0x39A810u) {
        ctx->pc = 0x39A814u;
        goto label_39a814;
    }
    ctx->pc = 0x39A80Cu;
    SET_GPR_U32(ctx, 31, 0x39A814u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A80Cu, 0x39A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A814u;
label_39a814:
    // 0x39a814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a818:
    // 0x39a818: 0x3e00008  jr          $ra
label_39a81c:
    if (ctx->pc == 0x39A81Cu) {
        ctx->pc = 0x39A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A818u;
        // 0x39a81c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A820u;
        goto label_39a820;
    }
    ctx->pc = 0x39A818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A818u;
        // 0x39a81c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A820u;
label_39a820:
    // 0x39a820: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x39a820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_39a824:
    // 0x39a824: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a828:
    // 0x39a828: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x39a828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_39a82c:
    // 0x39a82c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x39a82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_39a830:
    // 0x39a830: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x39a830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_39a834:
    // 0x39a834: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_39a838:
    if (ctx->pc == 0x39A838u) {
        ctx->pc = 0x39A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A834u;
        // 0x39a838: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A83Cu;
        goto label_39a83c;
    }
    ctx->pc = 0x39A834u;
    {
        const bool branch_taken_0x39a834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A834u;
        // 0x39a838: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a834) {
            ctx->pc = 0x39A8A0u;
            goto label_39a8a0;
        }
    }
    ctx->pc = 0x39A83Cu;
label_39a83c:
    // 0x39a83c: 0x8f913810  lw          $s1, 0x3810($gp)
    ctx->pc = 0x39a83cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a840:
    // 0x39a840: 0xc0e94d2  jal         func_3A5348
label_39a844:
    if (ctx->pc == 0x39A844u) {
        ctx->pc = 0x39A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A840u;
        // 0x39a844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A848u;
        goto label_39a848;
    }
    ctx->pc = 0x39A840u;
    SET_GPR_U32(ctx, 31, 0x39A848u);
    ctx->pc = 0x39A844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A840u;
    // 0x39a844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A840u, 0x39A848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A848u;
label_39a848:
    // 0x39a848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39a848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a84c:
    // 0x39a84c: 0xc0e94b8  jal         func_3A52E0
label_39a850:
    if (ctx->pc == 0x39A850u) {
        ctx->pc = 0x39A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A84Cu;
        // 0x39a850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A854u;
        goto label_39a854;
    }
    ctx->pc = 0x39A84Cu;
    SET_GPR_U32(ctx, 31, 0x39A854u);
    ctx->pc = 0x39A850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A84Cu;
    // 0x39a850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A84Cu, 0x39A854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A854u;
label_39a854:
    // 0x39a854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39a854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39a858:
    // 0x39a858: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39a858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a85c:
    // 0x39a85c: 0xc0e6998  jal         func_39A660
label_39a860:
    if (ctx->pc == 0x39A860u) {
        ctx->pc = 0x39A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A85Cu;
        // 0x39a860: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A864u;
        goto label_39a864;
    }
    ctx->pc = 0x39A85Cu;
    SET_GPR_U32(ctx, 31, 0x39A864u);
    ctx->pc = 0x39A860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A85Cu;
    // 0x39a860: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    goto label_39a660;
    ctx->pc = 0x39A864u;
label_39a864:
    // 0x39a864: 0x8c48001c  lw          $t0, 0x1C($v0)
    ctx->pc = 0x39a864u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39a868:
    // 0x39a868: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x39a868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39a86c:
    // 0x39a86c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x39a86cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_39a870:
    // 0x39a870: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x39a870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39a874:
    // 0x39a874: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x39a874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_39a878:
    // 0x39a878: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x39a878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_39a87c:
    // 0x39a87c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x39a87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_39a880:
    // 0x39a880: 0x60f809  jalr        $v1
label_39a884:
    if (ctx->pc == 0x39A884u) {
        ctx->pc = 0x39A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A880u;
        // 0x39a884: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A888u;
        goto label_39a888;
    }
    ctx->pc = 0x39A880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39A888u);
        ctx->pc = 0x39A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A880u;
        // 0x39a884: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A880u, 0x39A888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A888u;
label_39a888:
    // 0x39a888: 0xc0e9520  jal         func_3A5480
label_39a88c:
    if (ctx->pc == 0x39A88Cu) {
        ctx->pc = 0x39A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A888u;
        // 0x39a88c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A890u;
        goto label_39a890;
    }
    ctx->pc = 0x39A888u;
    SET_GPR_U32(ctx, 31, 0x39A890u);
    ctx->pc = 0x39A88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A888u;
    // 0x39a88c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A888u, 0x39A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A890u;
label_39a890:
    // 0x39a890: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39a890u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a894:
    // 0x39a894: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x39a894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_39a898:
    // 0x39a898: 0x10000003  b           . + 4 + (0x3 << 2)
label_39a89c:
    if (ctx->pc == 0x39A89Cu) {
        ctx->pc = 0x39A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A898u;
        // 0x39a89c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8A0u;
        goto label_39a8a0;
    }
    ctx->pc = 0x39A898u;
    {
        const bool branch_taken_0x39a898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A898u;
        // 0x39a89c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a898) {
            ctx->pc = 0x39A8A8u;
            goto label_39a8a8;
        }
    }
    ctx->pc = 0x39A8A0u;
label_39a8a0:
    // 0x39a8a0: 0xc0e94f0  jal         func_3A53C0
label_39a8a4:
    if (ctx->pc == 0x39A8A4u) {
        ctx->pc = 0x39A8A8u;
        goto label_39a8a8;
    }
    ctx->pc = 0x39A8A0u;
    SET_GPR_U32(ctx, 31, 0x39A8A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A8A0u, 0x39A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A8A8u;
label_39a8a8:
    // 0x39a8a8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x39a8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_39a8ac:
    // 0x39a8ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x39a8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39a8b0:
    // 0x39a8b0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x39a8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39a8b4:
    // 0x39a8b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x39a8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_39a8b8:
    // 0x39a8b8: 0x3e00008  jr          $ra
label_39a8bc:
    if (ctx->pc == 0x39A8BCu) {
        ctx->pc = 0x39A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8B8u;
        // 0x39a8bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8C0u;
        goto label_39a8c0;
    }
    ctx->pc = 0x39A8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8B8u;
        // 0x39a8bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A8C0u;
label_39a8c0:
    // 0x39a8c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39a8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39a8c4:
    // 0x39a8c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a8c8:
    // 0x39a8c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39a8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39a8cc:
    // 0x39a8cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39a8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39a8d0:
    // 0x39a8d0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39a8d4:
    if (ctx->pc == 0x39A8D4u) {
        ctx->pc = 0x39A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8D0u;
        // 0x39a8d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8D8u;
        goto label_39a8d8;
    }
    ctx->pc = 0x39A8D0u;
    {
        const bool branch_taken_0x39a8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8D0u;
        // 0x39a8d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a8d0) {
            ctx->pc = 0x39A928u;
            goto label_39a928;
        }
    }
    ctx->pc = 0x39A8D8u;
label_39a8d8:
    // 0x39a8d8: 0xc0e94d2  jal         func_3A5348
label_39a8dc:
    if (ctx->pc == 0x39A8DCu) {
        ctx->pc = 0x39A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8D8u;
        // 0x39a8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8E0u;
        goto label_39a8e0;
    }
    ctx->pc = 0x39A8D8u;
    SET_GPR_U32(ctx, 31, 0x39A8E0u);
    ctx->pc = 0x39A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A8D8u;
    // 0x39a8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A8D8u, 0x39A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A8E0u;
label_39a8e0:
    // 0x39a8e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39a8e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a8e4:
    // 0x39a8e4: 0xc0e94b8  jal         func_3A52E0
label_39a8e8:
    if (ctx->pc == 0x39A8E8u) {
        ctx->pc = 0x39A8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8E4u;
        // 0x39a8e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8ECu;
        goto label_39a8ec;
    }
    ctx->pc = 0x39A8E4u;
    SET_GPR_U32(ctx, 31, 0x39A8ECu);
    ctx->pc = 0x39A8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A8E4u;
    // 0x39a8e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A8E4u, 0x39A8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A8ECu;
label_39a8ec:
    // 0x39a8ec: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a8f0:
    // 0x39a8f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39a8f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a8f4:
    // 0x39a8f4: 0xc0e6998  jal         func_39A660
label_39a8f8:
    if (ctx->pc == 0x39A8F8u) {
        ctx->pc = 0x39A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8F4u;
        // 0x39a8f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8FCu;
        goto label_39a8fc;
    }
    ctx->pc = 0x39A8F4u;
    SET_GPR_U32(ctx, 31, 0x39A8FCu);
    ctx->pc = 0x39A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A8F4u;
    // 0x39a8f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    goto label_39a660;
    ctx->pc = 0x39A8FCu;
label_39a8fc:
    // 0x39a8fc: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x39a8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39a900:
    // 0x39a900: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39a900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a904:
    // 0x39a904: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39a904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a908:
    // 0x39a908: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x39a908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39a90c:
    // 0x39a90c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x39a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_39a910:
    // 0x39a910: 0x40f809  jalr        $v0
label_39a914:
    if (ctx->pc == 0x39A914u) {
        ctx->pc = 0x39A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A910u;
        // 0x39a914: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A918u;
        goto label_39a918;
    }
    ctx->pc = 0x39A910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A918u);
        ctx->pc = 0x39A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A910u;
        // 0x39a914: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A910u, 0x39A918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A918u;
label_39a918:
    // 0x39a918: 0xc0e9520  jal         func_3A5480
label_39a91c:
    if (ctx->pc == 0x39A91Cu) {
        ctx->pc = 0x39A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A918u;
        // 0x39a91c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A920u;
        goto label_39a920;
    }
    ctx->pc = 0x39A918u;
    SET_GPR_U32(ctx, 31, 0x39A920u);
    ctx->pc = 0x39A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A918u;
    // 0x39a91c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A918u, 0x39A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A920u;
label_39a920:
    // 0x39a920: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a924:
    if (ctx->pc == 0x39A924u) {
        ctx->pc = 0x39A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A920u;
        // 0x39a924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A928u;
        goto label_39a928;
    }
    ctx->pc = 0x39A920u;
    {
        const bool branch_taken_0x39a920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A920u;
        // 0x39a924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a920) {
            ctx->pc = 0x39A934u;
            goto label_39a934;
        }
    }
    ctx->pc = 0x39A928u;
label_39a928:
    // 0x39a928: 0xc0e94f0  jal         func_3A53C0
label_39a92c:
    if (ctx->pc == 0x39A92Cu) {
        ctx->pc = 0x39A930u;
        goto label_39a930;
    }
    ctx->pc = 0x39A928u;
    SET_GPR_U32(ctx, 31, 0x39A930u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A928u, 0x39A930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A930u;
label_39a930:
    // 0x39a930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39a930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a934:
    // 0x39a934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39a934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a938:
    // 0x39a938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a93c:
    // 0x39a93c: 0x3e00008  jr          $ra
label_39a940:
    if (ctx->pc == 0x39A940u) {
        ctx->pc = 0x39A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A93Cu;
        // 0x39a940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A944u;
        goto label_39a944;
    }
    ctx->pc = 0x39A93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A93Cu;
        // 0x39a940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A944u;
label_39a944:
    // 0x39a944: 0x0  nop
    ctx->pc = 0x39a944u;
    // NOP
label_39a948:
    // 0x39a948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39a948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39a94c:
    // 0x39a94c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a950:
    // 0x39a950: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39a950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39a954:
    // 0x39a954: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39a954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39a958:
    // 0x39a958: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39a95c:
    if (ctx->pc == 0x39A95Cu) {
        ctx->pc = 0x39A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A958u;
        // 0x39a95c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A960u;
        goto label_39a960;
    }
    ctx->pc = 0x39A958u;
    {
        const bool branch_taken_0x39a958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A958u;
        // 0x39a95c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a958) {
            ctx->pc = 0x39A9B0u;
            goto label_39a9b0;
        }
    }
    ctx->pc = 0x39A960u;
label_39a960:
    // 0x39a960: 0xc0e94d2  jal         func_3A5348
label_39a964:
    if (ctx->pc == 0x39A964u) {
        ctx->pc = 0x39A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A960u;
        // 0x39a964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A968u;
        goto label_39a968;
    }
    ctx->pc = 0x39A960u;
    SET_GPR_U32(ctx, 31, 0x39A968u);
    ctx->pc = 0x39A964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A960u;
    // 0x39a964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A960u, 0x39A968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A968u;
label_39a968:
    // 0x39a968: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39a968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a96c:
    // 0x39a96c: 0xc0e94b8  jal         func_3A52E0
label_39a970:
    if (ctx->pc == 0x39A970u) {
        ctx->pc = 0x39A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A96Cu;
        // 0x39a970: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A974u;
        goto label_39a974;
    }
    ctx->pc = 0x39A96Cu;
    SET_GPR_U32(ctx, 31, 0x39A974u);
    ctx->pc = 0x39A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A96Cu;
    // 0x39a970: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A96Cu, 0x39A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A974u;
label_39a974:
    // 0x39a974: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a978:
    // 0x39a978: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39a978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a97c:
    // 0x39a97c: 0xc0e6998  jal         func_39A660
label_39a980:
    if (ctx->pc == 0x39A980u) {
        ctx->pc = 0x39A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A97Cu;
        // 0x39a980: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A984u;
        goto label_39a984;
    }
    ctx->pc = 0x39A97Cu;
    SET_GPR_U32(ctx, 31, 0x39A984u);
    ctx->pc = 0x39A980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A97Cu;
    // 0x39a980: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    goto label_39a660;
    ctx->pc = 0x39A984u;
label_39a984:
    // 0x39a984: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x39a984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39a988:
    // 0x39a988: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39a988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a98c:
    // 0x39a98c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a990:
    // 0x39a990: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x39a990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39a994:
    // 0x39a994: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39a994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_39a998:
    // 0x39a998: 0x40f809  jalr        $v0
label_39a99c:
    if (ctx->pc == 0x39A99Cu) {
        ctx->pc = 0x39A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A998u;
        // 0x39a99c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9A0u;
        goto label_39a9a0;
    }
    ctx->pc = 0x39A998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A9A0u);
        ctx->pc = 0x39A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A998u;
        // 0x39a99c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A998u, 0x39A9A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A9A0u;
label_39a9a0:
    // 0x39a9a0: 0xc0e9520  jal         func_3A5480
label_39a9a4:
    if (ctx->pc == 0x39A9A4u) {
        ctx->pc = 0x39A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9A0u;
        // 0x39a9a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9A8u;
        goto label_39a9a8;
    }
    ctx->pc = 0x39A9A0u;
    SET_GPR_U32(ctx, 31, 0x39A9A8u);
    ctx->pc = 0x39A9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A9A0u;
    // 0x39a9a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A9A0u, 0x39A9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A9A8u;
label_39a9a8:
    // 0x39a9a8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a9ac:
    if (ctx->pc == 0x39A9ACu) {
        ctx->pc = 0x39A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9A8u;
        // 0x39a9ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9B0u;
        goto label_39a9b0;
    }
    ctx->pc = 0x39A9A8u;
    {
        const bool branch_taken_0x39a9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9A8u;
        // 0x39a9ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a9a8) {
            ctx->pc = 0x39A9BCu;
            goto label_39a9bc;
        }
    }
    ctx->pc = 0x39A9B0u;
label_39a9b0:
    // 0x39a9b0: 0xc0e94f0  jal         func_3A53C0
label_39a9b4:
    if (ctx->pc == 0x39A9B4u) {
        ctx->pc = 0x39A9B8u;
        goto label_39a9b8;
    }
    ctx->pc = 0x39A9B0u;
    SET_GPR_U32(ctx, 31, 0x39A9B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A9B0u, 0x39A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A9B8u;
label_39a9b8:
    // 0x39a9b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39a9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a9bc:
    // 0x39a9bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39a9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a9c0:
    // 0x39a9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a9c4:
    // 0x39a9c4: 0x3e00008  jr          $ra
label_39a9c8:
    if (ctx->pc == 0x39A9C8u) {
        ctx->pc = 0x39A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9C4u;
        // 0x39a9c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9CCu;
        goto label_39a9cc;
    }
    ctx->pc = 0x39A9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9C4u;
        // 0x39a9c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A9CCu;
label_39a9cc:
    // 0x39a9cc: 0x0  nop
    ctx->pc = 0x39a9ccu;
    // NOP
label_39a9d0:
    // 0x39a9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39a9d4:
    // 0x39a9d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a9d8:
    // 0x39a9d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39a9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39a9dc:
    // 0x39a9dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39a9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39a9e0:
    // 0x39a9e0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39a9e4:
    if (ctx->pc == 0x39A9E4u) {
        ctx->pc = 0x39A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9E0u;
        // 0x39a9e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9E8u;
        goto label_39a9e8;
    }
    ctx->pc = 0x39A9E0u;
    {
        const bool branch_taken_0x39a9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9E0u;
        // 0x39a9e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a9e0) {
            ctx->pc = 0x39AA38u;
            goto label_39aa38;
        }
    }
    ctx->pc = 0x39A9E8u;
label_39a9e8:
    // 0x39a9e8: 0xc0e94d2  jal         func_3A5348
label_39a9ec:
    if (ctx->pc == 0x39A9ECu) {
        ctx->pc = 0x39A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9E8u;
        // 0x39a9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9F0u;
        goto label_39a9f0;
    }
    ctx->pc = 0x39A9E8u;
    SET_GPR_U32(ctx, 31, 0x39A9F0u);
    ctx->pc = 0x39A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A9E8u;
    // 0x39a9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A9E8u, 0x39A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A9F0u;
label_39a9f0:
    // 0x39a9f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39a9f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a9f4:
    // 0x39a9f4: 0xc0e94b8  jal         func_3A52E0
label_39a9f8:
    if (ctx->pc == 0x39A9F8u) {
        ctx->pc = 0x39A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9F4u;
        // 0x39a9f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9FCu;
        goto label_39a9fc;
    }
    ctx->pc = 0x39A9F4u;
    SET_GPR_U32(ctx, 31, 0x39A9FCu);
    ctx->pc = 0x39A9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A9F4u;
    // 0x39a9f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A9F4u, 0x39A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A9FCu;
label_39a9fc:
    // 0x39a9fc: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39aa00:
    // 0x39aa00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39aa00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aa04:
    // 0x39aa04: 0xc0e6998  jal         func_39A660
label_39aa08:
    if (ctx->pc == 0x39AA08u) {
        ctx->pc = 0x39AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA04u;
        // 0x39aa08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA0Cu;
        goto label_39aa0c;
    }
    ctx->pc = 0x39AA04u;
    SET_GPR_U32(ctx, 31, 0x39AA0Cu);
    ctx->pc = 0x39AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA04u;
    // 0x39aa08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    goto label_39a660;
    ctx->pc = 0x39AA0Cu;
label_39aa0c:
    // 0x39aa0c: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x39aa0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39aa10:
    // 0x39aa10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39aa10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39aa14:
    // 0x39aa14: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39aa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39aa18:
    // 0x39aa18: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x39aa18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_39aa1c:
    // 0x39aa1c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x39aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39aa20:
    // 0x39aa20: 0x40f809  jalr        $v0
label_39aa24:
    if (ctx->pc == 0x39AA24u) {
        ctx->pc = 0x39AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA20u;
        // 0x39aa24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA28u;
        goto label_39aa28;
    }
    ctx->pc = 0x39AA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AA28u);
        ctx->pc = 0x39AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA20u;
        // 0x39aa24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AA20u, 0x39AA28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AA28u;
label_39aa28:
    // 0x39aa28: 0xc0e9520  jal         func_3A5480
label_39aa2c:
    if (ctx->pc == 0x39AA2Cu) {
        ctx->pc = 0x39AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA28u;
        // 0x39aa2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA30u;
        goto label_39aa30;
    }
    ctx->pc = 0x39AA28u;
    SET_GPR_U32(ctx, 31, 0x39AA30u);
    ctx->pc = 0x39AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA28u;
    // 0x39aa2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39AA28u, 0x39AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA30u;
label_39aa30:
    // 0x39aa30: 0x10000004  b           . + 4 + (0x4 << 2)
label_39aa34:
    if (ctx->pc == 0x39AA34u) {
        ctx->pc = 0x39AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA30u;
        // 0x39aa34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA38u;
        goto label_39aa38;
    }
    ctx->pc = 0x39AA30u;
    {
        const bool branch_taken_0x39aa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA30u;
        // 0x39aa34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aa30) {
            ctx->pc = 0x39AA44u;
            goto label_39aa44;
        }
    }
    ctx->pc = 0x39AA38u;
label_39aa38:
    // 0x39aa38: 0xc0e94f0  jal         func_3A53C0
label_39aa3c:
    if (ctx->pc == 0x39AA3Cu) {
        ctx->pc = 0x39AA40u;
        goto label_39aa40;
    }
    ctx->pc = 0x39AA38u;
    SET_GPR_U32(ctx, 31, 0x39AA40u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AA38u, 0x39AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA40u;
label_39aa40:
    // 0x39aa40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39aa40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39aa44:
    // 0x39aa44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39aa44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39aa48:
    // 0x39aa48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39aa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39aa4c:
    // 0x39aa4c: 0x3e00008  jr          $ra
label_39aa50:
    if (ctx->pc == 0x39AA50u) {
        ctx->pc = 0x39AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA4Cu;
        // 0x39aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA54u;
        goto label_39aa54;
    }
    ctx->pc = 0x39AA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA4Cu;
        // 0x39aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AA54u;
label_39aa54:
    // 0x39aa54: 0x0  nop
    ctx->pc = 0x39aa54u;
    // NOP
label_39aa58:
    // 0x39aa58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39aa5c:
    // 0x39aa5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39aa60:
    // 0x39aa60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39aa64:
    // 0x39aa64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39aa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39aa68:
    // 0x39aa68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x39aa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_39aa6c:
    // 0x39aa6c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_39aa70:
    if (ctx->pc == 0x39AA70u) {
        ctx->pc = 0x39AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA6Cu;
        // 0x39aa70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA74u;
        goto label_39aa74;
    }
    ctx->pc = 0x39AA6Cu;
    {
        const bool branch_taken_0x39aa6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA6Cu;
        // 0x39aa70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aa6c) {
            ctx->pc = 0x39AAD4u;
            goto label_39aad4;
        }
    }
    ctx->pc = 0x39AA74u;
label_39aa74:
    // 0x39aa74: 0xc0e94d2  jal         func_3A5348
label_39aa78:
    if (ctx->pc == 0x39AA78u) {
        ctx->pc = 0x39AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA74u;
        // 0x39aa78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA7Cu;
        goto label_39aa7c;
    }
    ctx->pc = 0x39AA74u;
    SET_GPR_U32(ctx, 31, 0x39AA7Cu);
    ctx->pc = 0x39AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA74u;
    // 0x39aa78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AA74u, 0x39AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA7Cu;
label_39aa7c:
    // 0x39aa7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39aa7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aa80:
    // 0x39aa80: 0xc0e94b8  jal         func_3A52E0
label_39aa84:
    if (ctx->pc == 0x39AA84u) {
        ctx->pc = 0x39AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA80u;
        // 0x39aa84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA88u;
        goto label_39aa88;
    }
    ctx->pc = 0x39AA80u;
    SET_GPR_U32(ctx, 31, 0x39AA88u);
    ctx->pc = 0x39AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA80u;
    // 0x39aa84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39AA80u, 0x39AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA88u;
label_39aa88:
    // 0x39aa88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39aa88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aa8c:
    // 0x39aa8c: 0xc0e94b8  jal         func_3A52E0
label_39aa90:
    if (ctx->pc == 0x39AA90u) {
        ctx->pc = 0x39AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA8Cu;
        // 0x39aa90: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA94u;
        goto label_39aa94;
    }
    ctx->pc = 0x39AA8Cu;
    SET_GPR_U32(ctx, 31, 0x39AA94u);
    ctx->pc = 0x39AA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA8Cu;
    // 0x39aa90: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39AA8Cu, 0x39AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA94u;
label_39aa94:
    // 0x39aa94: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39aa94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39aa98:
    // 0x39aa98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39aa98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aa9c:
    // 0x39aa9c: 0xc0e6998  jal         func_39A660
label_39aaa0:
    if (ctx->pc == 0x39AAA0u) {
        ctx->pc = 0x39AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA9Cu;
        // 0x39aaa0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AAA4u;
        goto label_39aaa4;
    }
    ctx->pc = 0x39AA9Cu;
    SET_GPR_U32(ctx, 31, 0x39AAA4u);
    ctx->pc = 0x39AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA9Cu;
    // 0x39aaa0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    goto label_39a660;
    ctx->pc = 0x39AAA4u;
label_39aaa4:
    // 0x39aaa4: 0x8c47001c  lw          $a3, 0x1C($v0)
    ctx->pc = 0x39aaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39aaa8:
    // 0x39aaa8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39aaa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39aaac:
    // 0x39aaac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x39aaacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39aab0:
    // 0x39aab0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x39aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_39aab4:
    // 0x39aab4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x39aab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_39aab8:
    // 0x39aab8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x39aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_39aabc:
    // 0x39aabc: 0x40f809  jalr        $v0
label_39aac0:
    if (ctx->pc == 0x39AAC0u) {
        ctx->pc = 0x39AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AABCu;
        // 0x39aac0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AAC4u;
        goto label_39aac4;
    }
    ctx->pc = 0x39AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AAC4u);
        ctx->pc = 0x39AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AABCu;
        // 0x39aac0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AABCu, 0x39AAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AAC4u;
label_39aac4:
    // 0x39aac4: 0xc0e9506  jal         func_3A5418
label_39aac8:
    if (ctx->pc == 0x39AAC8u) {
        ctx->pc = 0x39AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AAC4u;
        // 0x39aac8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AACCu;
        goto label_39aacc;
    }
    ctx->pc = 0x39AAC4u;
    SET_GPR_U32(ctx, 31, 0x39AACCu);
    ctx->pc = 0x39AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AAC4u;
    // 0x39aac8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39AAC4u, 0x39AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AACCu;
label_39aacc:
    // 0x39aacc: 0x10000004  b           . + 4 + (0x4 << 2)
label_39aad0:
    if (ctx->pc == 0x39AAD0u) {
        ctx->pc = 0x39AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AACCu;
        // 0x39aad0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AAD4u;
        goto label_39aad4;
    }
    ctx->pc = 0x39AACCu;
    {
        const bool branch_taken_0x39aacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AACCu;
        // 0x39aad0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aacc) {
            ctx->pc = 0x39AAE0u;
            goto label_39aae0;
        }
    }
    ctx->pc = 0x39AAD4u;
label_39aad4:
    // 0x39aad4: 0xc0e94f0  jal         func_3A53C0
label_39aad8:
    if (ctx->pc == 0x39AAD8u) {
        ctx->pc = 0x39AADCu;
        goto label_39aadc;
    }
    ctx->pc = 0x39AAD4u;
    SET_GPR_U32(ctx, 31, 0x39AADCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AAD4u, 0x39AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AADCu;
label_39aadc:
    // 0x39aadc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39aadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39aae0:
    // 0x39aae0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39aae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39aae4:
    // 0x39aae4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39aae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39aae8:
    // 0x39aae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39aae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39aaec:
    // 0x39aaec: 0x3e00008  jr          $ra
label_39aaf0:
    if (ctx->pc == 0x39AAF0u) {
        ctx->pc = 0x39AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AAECu;
        // 0x39aaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AAF4u;
        goto label_39aaf4;
    }
    ctx->pc = 0x39AAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AAECu;
        // 0x39aaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AAF4u;
label_39aaf4:
    // 0x39aaf4: 0x0  nop
    ctx->pc = 0x39aaf4u;
    // NOP
label_39aaf8:
    // 0x39aaf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39aaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39aafc:
    // 0x39aafc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39aafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ab00:
    // 0x39ab00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39ab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39ab04:
    // 0x39ab04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39ab04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39ab08:
    // 0x39ab08: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39ab0c:
    if (ctx->pc == 0x39AB0Cu) {
        ctx->pc = 0x39AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB08u;
        // 0x39ab0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB10u;
        goto label_39ab10;
    }
    ctx->pc = 0x39AB08u;
    {
        const bool branch_taken_0x39ab08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB08u;
        // 0x39ab0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ab08) {
            ctx->pc = 0x39AB60u;
            goto label_39ab60;
        }
    }
    ctx->pc = 0x39AB10u;
label_39ab10:
    // 0x39ab10: 0xc0e94d2  jal         func_3A5348
label_39ab14:
    if (ctx->pc == 0x39AB14u) {
        ctx->pc = 0x39AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB10u;
        // 0x39ab14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB18u;
        goto label_39ab18;
    }
    ctx->pc = 0x39AB10u;
    SET_GPR_U32(ctx, 31, 0x39AB18u);
    ctx->pc = 0x39AB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB10u;
    // 0x39ab14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AB10u, 0x39AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB18u;
label_39ab18:
    // 0x39ab18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39ab18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ab1c:
    // 0x39ab1c: 0xc0e94d2  jal         func_3A5348
label_39ab20:
    if (ctx->pc == 0x39AB20u) {
        ctx->pc = 0x39AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB1Cu;
        // 0x39ab20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB24u;
        goto label_39ab24;
    }
    ctx->pc = 0x39AB1Cu;
    SET_GPR_U32(ctx, 31, 0x39AB24u);
    ctx->pc = 0x39AB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB1Cu;
    // 0x39ab20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AB1Cu, 0x39AB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB24u;
label_39ab24:
    // 0x39ab24: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39ab24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39ab28:
    // 0x39ab28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39ab28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ab2c:
    // 0x39ab2c: 0xc0e6998  jal         func_39A660
label_39ab30:
    if (ctx->pc == 0x39AB30u) {
        ctx->pc = 0x39AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB2Cu;
        // 0x39ab30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB34u;
        goto label_39ab34;
    }
    ctx->pc = 0x39AB2Cu;
    SET_GPR_U32(ctx, 31, 0x39AB34u);
    ctx->pc = 0x39AB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB2Cu;
    // 0x39ab30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    goto label_39a660;
    ctx->pc = 0x39AB34u;
label_39ab34:
    // 0x39ab34: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x39ab34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39ab38:
    // 0x39ab38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ab38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ab3c:
    // 0x39ab3c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39ab40:
    // 0x39ab40: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39ab40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_39ab44:
    // 0x39ab44: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x39ab44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_39ab48:
    // 0x39ab48: 0x40f809  jalr        $v0
label_39ab4c:
    if (ctx->pc == 0x39AB4Cu) {
        ctx->pc = 0x39AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB48u;
        // 0x39ab4c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB50u;
        goto label_39ab50;
    }
    ctx->pc = 0x39AB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AB50u);
        ctx->pc = 0x39AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB48u;
        // 0x39ab4c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AB48u, 0x39AB50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AB50u;
label_39ab50:
    // 0x39ab50: 0xc0e9506  jal         func_3A5418
label_39ab54:
    if (ctx->pc == 0x39AB54u) {
        ctx->pc = 0x39AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB50u;
        // 0x39ab54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB58u;
        goto label_39ab58;
    }
    ctx->pc = 0x39AB50u;
    SET_GPR_U32(ctx, 31, 0x39AB58u);
    ctx->pc = 0x39AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB50u;
    // 0x39ab54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39AB50u, 0x39AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB58u;
label_39ab58:
    // 0x39ab58: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ab5c:
    if (ctx->pc == 0x39AB5Cu) {
        ctx->pc = 0x39AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB58u;
        // 0x39ab5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB60u;
        goto label_39ab60;
    }
    ctx->pc = 0x39AB58u;
    {
        const bool branch_taken_0x39ab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB58u;
        // 0x39ab5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ab58) {
            ctx->pc = 0x39AB6Cu;
            goto label_39ab6c;
        }
    }
    ctx->pc = 0x39AB60u;
label_39ab60:
    // 0x39ab60: 0xc0e94f0  jal         func_3A53C0
label_39ab64:
    if (ctx->pc == 0x39AB64u) {
        ctx->pc = 0x39AB68u;
        goto label_39ab68;
    }
    ctx->pc = 0x39AB60u;
    SET_GPR_U32(ctx, 31, 0x39AB68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AB60u, 0x39AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AB68u;
label_39ab68:
    // 0x39ab68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39ab68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39ab6c:
    // 0x39ab6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39ab6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39ab70:
    // 0x39ab70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ab70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ab74:
    // 0x39ab74: 0x3e00008  jr          $ra
label_39ab78:
    if (ctx->pc == 0x39AB78u) {
        ctx->pc = 0x39AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB74u;
        // 0x39ab78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB7Cu;
        goto label_39ab7c;
    }
    ctx->pc = 0x39AB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB74u;
        // 0x39ab78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AB7Cu;
label_39ab7c:
    // 0x39ab7c: 0x0  nop
    ctx->pc = 0x39ab7cu;
    // NOP
label_39ab80:
    // 0x39ab80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39ab80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39ab84:
    // 0x39ab84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ab88:
    // 0x39ab88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39ab88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39ab8c:
    // 0x39ab8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39ab8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39ab90:
    // 0x39ab90: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39ab94:
    if (ctx->pc == 0x39AB94u) {
        ctx->pc = 0x39AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB90u;
        // 0x39ab94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AB98u;
        goto label_39ab98;
    }
    ctx->pc = 0x39AB90u;
    {
        const bool branch_taken_0x39ab90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB90u;
        // 0x39ab94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ab90) {
            ctx->pc = 0x39ABC8u;
            goto label_39abc8;
        }
    }
    ctx->pc = 0x39AB98u;
label_39ab98:
    // 0x39ab98: 0xc0e94d2  jal         func_3A5348
label_39ab9c:
    if (ctx->pc == 0x39AB9Cu) {
        ctx->pc = 0x39AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB98u;
        // 0x39ab9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ABA0u;
        goto label_39aba0;
    }
    ctx->pc = 0x39AB98u;
    SET_GPR_U32(ctx, 31, 0x39ABA0u);
    ctx->pc = 0x39AB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB98u;
    // 0x39ab9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AB98u, 0x39ABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABA0u;
label_39aba0:
    // 0x39aba0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39aba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aba4:
    // 0x39aba4: 0xc0e94d2  jal         func_3A5348
label_39aba8:
    if (ctx->pc == 0x39ABA8u) {
        ctx->pc = 0x39ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABA4u;
        // 0x39aba8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ABACu;
        goto label_39abac;
    }
    ctx->pc = 0x39ABA4u;
    SET_GPR_U32(ctx, 31, 0x39ABACu);
    ctx->pc = 0x39ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ABA4u;
    // 0x39aba8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39ABA4u, 0x39ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABACu;
label_39abac:
    // 0x39abac: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39abacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39abb0:
    // 0x39abb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39abb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39abb4:
    // 0x39abb4: 0xc0e6998  jal         func_39A660
label_39abb8:
    if (ctx->pc == 0x39ABB8u) {
        ctx->pc = 0x39ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABB4u;
        // 0x39abb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ABBCu;
        goto label_39abbc;
    }
    ctx->pc = 0x39ABB4u;
    SET_GPR_U32(ctx, 31, 0x39ABBCu);
    ctx->pc = 0x39ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ABB4u;
    // 0x39abb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    goto label_39a660;
    ctx->pc = 0x39ABBCu;
label_39abbc:
    // 0x39abbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39abbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39abc0:
    // 0x39abc0: 0xc0e1018  jal         func_384060
label_39abc4:
    if (ctx->pc == 0x39ABC4u) {
        ctx->pc = 0x39ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABC0u;
        // 0x39abc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ABC8u;
        goto label_39abc8;
    }
    ctx->pc = 0x39ABC0u;
    SET_GPR_U32(ctx, 31, 0x39ABC8u);
    ctx->pc = 0x39ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ABC0u;
    // 0x39abc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384060u, 0x39ABC0u, 0x39ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABC8u;
label_39abc8:
    // 0x39abc8: 0xc0e94f0  jal         func_3A53C0
label_39abcc:
    if (ctx->pc == 0x39ABCCu) {
        ctx->pc = 0x39ABD0u;
        goto label_39abd0;
    }
    ctx->pc = 0x39ABC8u;
    SET_GPR_U32(ctx, 31, 0x39ABD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ABC8u, 0x39ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABD0u;
label_39abd0:
    // 0x39abd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39abd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39abd4:
    // 0x39abd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39abd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39abd8:
    // 0x39abd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39abd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39abdc:
    // 0x39abdc: 0x3e00008  jr          $ra
label_39abe0:
    if (ctx->pc == 0x39ABE0u) {
        ctx->pc = 0x39ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABDCu;
        // 0x39abe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ABE4u;
        goto label_39abe4;
    }
    ctx->pc = 0x39ABDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABDCu;
        // 0x39abe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ABDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ABE4u;
label_39abe4:
    // 0x39abe4: 0x0  nop
    ctx->pc = 0x39abe4u;
    // NOP
}
