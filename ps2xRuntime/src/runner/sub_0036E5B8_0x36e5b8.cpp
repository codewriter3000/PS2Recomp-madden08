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

// Function: sub_0036E5B8
// Address: 0x36e5b8 - 0x36eac0
void sub_0036E5B8_0x36e5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036E5B8_0x36e5b8");
#endif

    switch (ctx->pc) {
        case 0x36e5b8u: goto label_36e5b8;
        case 0x36e5bcu: goto label_36e5bc;
        case 0x36e5c0u: goto label_36e5c0;
        case 0x36e5c4u: goto label_36e5c4;
        case 0x36e5c8u: goto label_36e5c8;
        case 0x36e5ccu: goto label_36e5cc;
        case 0x36e5d0u: goto label_36e5d0;
        case 0x36e5d4u: goto label_36e5d4;
        case 0x36e5d8u: goto label_36e5d8;
        case 0x36e5dcu: goto label_36e5dc;
        case 0x36e5e0u: goto label_36e5e0;
        case 0x36e5e4u: goto label_36e5e4;
        case 0x36e5e8u: goto label_36e5e8;
        case 0x36e5ecu: goto label_36e5ec;
        case 0x36e5f0u: goto label_36e5f0;
        case 0x36e5f4u: goto label_36e5f4;
        case 0x36e5f8u: goto label_36e5f8;
        case 0x36e5fcu: goto label_36e5fc;
        case 0x36e600u: goto label_36e600;
        case 0x36e604u: goto label_36e604;
        case 0x36e608u: goto label_36e608;
        case 0x36e60cu: goto label_36e60c;
        case 0x36e610u: goto label_36e610;
        case 0x36e614u: goto label_36e614;
        case 0x36e618u: goto label_36e618;
        case 0x36e61cu: goto label_36e61c;
        case 0x36e620u: goto label_36e620;
        case 0x36e624u: goto label_36e624;
        case 0x36e628u: goto label_36e628;
        case 0x36e62cu: goto label_36e62c;
        case 0x36e630u: goto label_36e630;
        case 0x36e634u: goto label_36e634;
        case 0x36e638u: goto label_36e638;
        case 0x36e63cu: goto label_36e63c;
        case 0x36e640u: goto label_36e640;
        case 0x36e644u: goto label_36e644;
        case 0x36e648u: goto label_36e648;
        case 0x36e64cu: goto label_36e64c;
        case 0x36e650u: goto label_36e650;
        case 0x36e654u: goto label_36e654;
        case 0x36e658u: goto label_36e658;
        case 0x36e65cu: goto label_36e65c;
        case 0x36e660u: goto label_36e660;
        case 0x36e664u: goto label_36e664;
        case 0x36e668u: goto label_36e668;
        case 0x36e66cu: goto label_36e66c;
        case 0x36e670u: goto label_36e670;
        case 0x36e674u: goto label_36e674;
        case 0x36e678u: goto label_36e678;
        case 0x36e67cu: goto label_36e67c;
        case 0x36e680u: goto label_36e680;
        case 0x36e684u: goto label_36e684;
        case 0x36e688u: goto label_36e688;
        case 0x36e68cu: goto label_36e68c;
        case 0x36e690u: goto label_36e690;
        case 0x36e694u: goto label_36e694;
        case 0x36e698u: goto label_36e698;
        case 0x36e69cu: goto label_36e69c;
        case 0x36e6a0u: goto label_36e6a0;
        case 0x36e6a4u: goto label_36e6a4;
        case 0x36e6a8u: goto label_36e6a8;
        case 0x36e6acu: goto label_36e6ac;
        case 0x36e6b0u: goto label_36e6b0;
        case 0x36e6b4u: goto label_36e6b4;
        case 0x36e6b8u: goto label_36e6b8;
        case 0x36e6bcu: goto label_36e6bc;
        case 0x36e6c0u: goto label_36e6c0;
        case 0x36e6c4u: goto label_36e6c4;
        case 0x36e6c8u: goto label_36e6c8;
        case 0x36e6ccu: goto label_36e6cc;
        case 0x36e6d0u: goto label_36e6d0;
        case 0x36e6d4u: goto label_36e6d4;
        case 0x36e6d8u: goto label_36e6d8;
        case 0x36e6dcu: goto label_36e6dc;
        case 0x36e6e0u: goto label_36e6e0;
        case 0x36e6e4u: goto label_36e6e4;
        case 0x36e6e8u: goto label_36e6e8;
        case 0x36e6ecu: goto label_36e6ec;
        case 0x36e6f0u: goto label_36e6f0;
        case 0x36e6f4u: goto label_36e6f4;
        case 0x36e6f8u: goto label_36e6f8;
        case 0x36e6fcu: goto label_36e6fc;
        case 0x36e700u: goto label_36e700;
        case 0x36e704u: goto label_36e704;
        case 0x36e708u: goto label_36e708;
        case 0x36e70cu: goto label_36e70c;
        case 0x36e710u: goto label_36e710;
        case 0x36e714u: goto label_36e714;
        case 0x36e718u: goto label_36e718;
        case 0x36e71cu: goto label_36e71c;
        case 0x36e720u: goto label_36e720;
        case 0x36e724u: goto label_36e724;
        case 0x36e728u: goto label_36e728;
        case 0x36e72cu: goto label_36e72c;
        case 0x36e730u: goto label_36e730;
        case 0x36e734u: goto label_36e734;
        case 0x36e738u: goto label_36e738;
        case 0x36e73cu: goto label_36e73c;
        case 0x36e740u: goto label_36e740;
        case 0x36e744u: goto label_36e744;
        case 0x36e748u: goto label_36e748;
        case 0x36e74cu: goto label_36e74c;
        case 0x36e750u: goto label_36e750;
        case 0x36e754u: goto label_36e754;
        case 0x36e758u: goto label_36e758;
        case 0x36e75cu: goto label_36e75c;
        case 0x36e760u: goto label_36e760;
        case 0x36e764u: goto label_36e764;
        case 0x36e768u: goto label_36e768;
        case 0x36e76cu: goto label_36e76c;
        case 0x36e770u: goto label_36e770;
        case 0x36e774u: goto label_36e774;
        case 0x36e778u: goto label_36e778;
        case 0x36e77cu: goto label_36e77c;
        case 0x36e780u: goto label_36e780;
        case 0x36e784u: goto label_36e784;
        case 0x36e788u: goto label_36e788;
        case 0x36e78cu: goto label_36e78c;
        case 0x36e790u: goto label_36e790;
        case 0x36e794u: goto label_36e794;
        case 0x36e798u: goto label_36e798;
        case 0x36e79cu: goto label_36e79c;
        case 0x36e7a0u: goto label_36e7a0;
        case 0x36e7a4u: goto label_36e7a4;
        case 0x36e7a8u: goto label_36e7a8;
        case 0x36e7acu: goto label_36e7ac;
        case 0x36e7b0u: goto label_36e7b0;
        case 0x36e7b4u: goto label_36e7b4;
        case 0x36e7b8u: goto label_36e7b8;
        case 0x36e7bcu: goto label_36e7bc;
        case 0x36e7c0u: goto label_36e7c0;
        case 0x36e7c4u: goto label_36e7c4;
        case 0x36e7c8u: goto label_36e7c8;
        case 0x36e7ccu: goto label_36e7cc;
        case 0x36e7d0u: goto label_36e7d0;
        case 0x36e7d4u: goto label_36e7d4;
        case 0x36e7d8u: goto label_36e7d8;
        case 0x36e7dcu: goto label_36e7dc;
        case 0x36e7e0u: goto label_36e7e0;
        case 0x36e7e4u: goto label_36e7e4;
        case 0x36e7e8u: goto label_36e7e8;
        case 0x36e7ecu: goto label_36e7ec;
        case 0x36e7f0u: goto label_36e7f0;
        case 0x36e7f4u: goto label_36e7f4;
        case 0x36e7f8u: goto label_36e7f8;
        case 0x36e7fcu: goto label_36e7fc;
        case 0x36e800u: goto label_36e800;
        case 0x36e804u: goto label_36e804;
        case 0x36e808u: goto label_36e808;
        case 0x36e80cu: goto label_36e80c;
        case 0x36e810u: goto label_36e810;
        case 0x36e814u: goto label_36e814;
        case 0x36e818u: goto label_36e818;
        case 0x36e81cu: goto label_36e81c;
        case 0x36e820u: goto label_36e820;
        case 0x36e824u: goto label_36e824;
        case 0x36e828u: goto label_36e828;
        case 0x36e82cu: goto label_36e82c;
        case 0x36e830u: goto label_36e830;
        case 0x36e834u: goto label_36e834;
        case 0x36e838u: goto label_36e838;
        case 0x36e83cu: goto label_36e83c;
        case 0x36e840u: goto label_36e840;
        case 0x36e844u: goto label_36e844;
        case 0x36e848u: goto label_36e848;
        case 0x36e84cu: goto label_36e84c;
        case 0x36e850u: goto label_36e850;
        case 0x36e854u: goto label_36e854;
        case 0x36e858u: goto label_36e858;
        case 0x36e85cu: goto label_36e85c;
        case 0x36e860u: goto label_36e860;
        case 0x36e864u: goto label_36e864;
        case 0x36e868u: goto label_36e868;
        case 0x36e86cu: goto label_36e86c;
        case 0x36e870u: goto label_36e870;
        case 0x36e874u: goto label_36e874;
        case 0x36e878u: goto label_36e878;
        case 0x36e87cu: goto label_36e87c;
        case 0x36e880u: goto label_36e880;
        case 0x36e884u: goto label_36e884;
        case 0x36e888u: goto label_36e888;
        case 0x36e88cu: goto label_36e88c;
        case 0x36e890u: goto label_36e890;
        case 0x36e894u: goto label_36e894;
        case 0x36e898u: goto label_36e898;
        case 0x36e89cu: goto label_36e89c;
        case 0x36e8a0u: goto label_36e8a0;
        case 0x36e8a4u: goto label_36e8a4;
        case 0x36e8a8u: goto label_36e8a8;
        case 0x36e8acu: goto label_36e8ac;
        case 0x36e8b0u: goto label_36e8b0;
        case 0x36e8b4u: goto label_36e8b4;
        case 0x36e8b8u: goto label_36e8b8;
        case 0x36e8bcu: goto label_36e8bc;
        case 0x36e8c0u: goto label_36e8c0;
        case 0x36e8c4u: goto label_36e8c4;
        case 0x36e8c8u: goto label_36e8c8;
        case 0x36e8ccu: goto label_36e8cc;
        case 0x36e8d0u: goto label_36e8d0;
        case 0x36e8d4u: goto label_36e8d4;
        case 0x36e8d8u: goto label_36e8d8;
        case 0x36e8dcu: goto label_36e8dc;
        case 0x36e8e0u: goto label_36e8e0;
        case 0x36e8e4u: goto label_36e8e4;
        case 0x36e8e8u: goto label_36e8e8;
        case 0x36e8ecu: goto label_36e8ec;
        case 0x36e8f0u: goto label_36e8f0;
        case 0x36e8f4u: goto label_36e8f4;
        case 0x36e8f8u: goto label_36e8f8;
        case 0x36e8fcu: goto label_36e8fc;
        case 0x36e900u: goto label_36e900;
        case 0x36e904u: goto label_36e904;
        case 0x36e908u: goto label_36e908;
        case 0x36e90cu: goto label_36e90c;
        case 0x36e910u: goto label_36e910;
        case 0x36e914u: goto label_36e914;
        case 0x36e918u: goto label_36e918;
        case 0x36e91cu: goto label_36e91c;
        case 0x36e920u: goto label_36e920;
        case 0x36e924u: goto label_36e924;
        case 0x36e928u: goto label_36e928;
        case 0x36e92cu: goto label_36e92c;
        case 0x36e930u: goto label_36e930;
        case 0x36e934u: goto label_36e934;
        case 0x36e938u: goto label_36e938;
        case 0x36e93cu: goto label_36e93c;
        case 0x36e940u: goto label_36e940;
        case 0x36e944u: goto label_36e944;
        case 0x36e948u: goto label_36e948;
        case 0x36e94cu: goto label_36e94c;
        case 0x36e950u: goto label_36e950;
        case 0x36e954u: goto label_36e954;
        case 0x36e958u: goto label_36e958;
        case 0x36e95cu: goto label_36e95c;
        case 0x36e960u: goto label_36e960;
        case 0x36e964u: goto label_36e964;
        case 0x36e968u: goto label_36e968;
        case 0x36e96cu: goto label_36e96c;
        case 0x36e970u: goto label_36e970;
        case 0x36e974u: goto label_36e974;
        case 0x36e978u: goto label_36e978;
        case 0x36e97cu: goto label_36e97c;
        case 0x36e980u: goto label_36e980;
        case 0x36e984u: goto label_36e984;
        case 0x36e988u: goto label_36e988;
        case 0x36e98cu: goto label_36e98c;
        case 0x36e990u: goto label_36e990;
        case 0x36e994u: goto label_36e994;
        case 0x36e998u: goto label_36e998;
        case 0x36e99cu: goto label_36e99c;
        case 0x36e9a0u: goto label_36e9a0;
        case 0x36e9a4u: goto label_36e9a4;
        case 0x36e9a8u: goto label_36e9a8;
        case 0x36e9acu: goto label_36e9ac;
        case 0x36e9b0u: goto label_36e9b0;
        case 0x36e9b4u: goto label_36e9b4;
        case 0x36e9b8u: goto label_36e9b8;
        case 0x36e9bcu: goto label_36e9bc;
        case 0x36e9c0u: goto label_36e9c0;
        case 0x36e9c4u: goto label_36e9c4;
        case 0x36e9c8u: goto label_36e9c8;
        case 0x36e9ccu: goto label_36e9cc;
        case 0x36e9d0u: goto label_36e9d0;
        case 0x36e9d4u: goto label_36e9d4;
        case 0x36e9d8u: goto label_36e9d8;
        case 0x36e9dcu: goto label_36e9dc;
        case 0x36e9e0u: goto label_36e9e0;
        case 0x36e9e4u: goto label_36e9e4;
        case 0x36e9e8u: goto label_36e9e8;
        case 0x36e9ecu: goto label_36e9ec;
        case 0x36e9f0u: goto label_36e9f0;
        case 0x36e9f4u: goto label_36e9f4;
        case 0x36e9f8u: goto label_36e9f8;
        case 0x36e9fcu: goto label_36e9fc;
        case 0x36ea00u: goto label_36ea00;
        case 0x36ea04u: goto label_36ea04;
        case 0x36ea08u: goto label_36ea08;
        case 0x36ea0cu: goto label_36ea0c;
        case 0x36ea10u: goto label_36ea10;
        case 0x36ea14u: goto label_36ea14;
        case 0x36ea18u: goto label_36ea18;
        case 0x36ea1cu: goto label_36ea1c;
        case 0x36ea20u: goto label_36ea20;
        case 0x36ea24u: goto label_36ea24;
        case 0x36ea28u: goto label_36ea28;
        case 0x36ea2cu: goto label_36ea2c;
        case 0x36ea30u: goto label_36ea30;
        case 0x36ea34u: goto label_36ea34;
        case 0x36ea38u: goto label_36ea38;
        case 0x36ea3cu: goto label_36ea3c;
        case 0x36ea40u: goto label_36ea40;
        case 0x36ea44u: goto label_36ea44;
        case 0x36ea48u: goto label_36ea48;
        case 0x36ea4cu: goto label_36ea4c;
        case 0x36ea50u: goto label_36ea50;
        case 0x36ea54u: goto label_36ea54;
        case 0x36ea58u: goto label_36ea58;
        case 0x36ea5cu: goto label_36ea5c;
        case 0x36ea60u: goto label_36ea60;
        case 0x36ea64u: goto label_36ea64;
        case 0x36ea68u: goto label_36ea68;
        case 0x36ea6cu: goto label_36ea6c;
        case 0x36ea70u: goto label_36ea70;
        case 0x36ea74u: goto label_36ea74;
        case 0x36ea78u: goto label_36ea78;
        case 0x36ea7cu: goto label_36ea7c;
        case 0x36ea80u: goto label_36ea80;
        case 0x36ea84u: goto label_36ea84;
        case 0x36ea88u: goto label_36ea88;
        case 0x36ea8cu: goto label_36ea8c;
        case 0x36ea90u: goto label_36ea90;
        case 0x36ea94u: goto label_36ea94;
        case 0x36ea98u: goto label_36ea98;
        case 0x36ea9cu: goto label_36ea9c;
        case 0x36eaa0u: goto label_36eaa0;
        case 0x36eaa4u: goto label_36eaa4;
        case 0x36eaa8u: goto label_36eaa8;
        case 0x36eaacu: goto label_36eaac;
        case 0x36eab0u: goto label_36eab0;
        case 0x36eab4u: goto label_36eab4;
        case 0x36eab8u: goto label_36eab8;
        case 0x36eabcu: goto label_36eabc;
        default: break;
    }

    ctx->pc = 0x36e5b8u;

label_36e5b8:
    // 0x36e5b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36e5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36e5bc:
    // 0x36e5bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36e5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36e5c0:
    // 0x36e5c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e5c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e5c4:
    // 0x36e5c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36e5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36e5c8:
    // 0x36e5c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36e5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36e5cc:
    // 0x36e5cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e5d0:
    // 0x36e5d0: 0xc0ddb4c  jal         func_376D30
label_36e5d4:
    if (ctx->pc == 0x36E5D4u) {
        ctx->pc = 0x36E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E5D0u;
        // 0x36e5d4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E5D8u;
        goto label_36e5d8;
    }
    ctx->pc = 0x36E5D0u;
    SET_GPR_U32(ctx, 31, 0x36E5D8u);
    ctx->pc = 0x36E5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E5D0u;
    // 0x36e5d4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376D30u, 0x36E5D0u, 0x36E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E5D8u;
label_36e5d8:
    // 0x36e5d8: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x36e5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_36e5dc:
    // 0x36e5dc: 0xc0db888  jal         func_36E220
label_36e5e0:
    if (ctx->pc == 0x36E5E0u) {
        ctx->pc = 0x36E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E5DCu;
        // 0x36e5e0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E5E4u;
        goto label_36e5e4;
    }
    ctx->pc = 0x36E5DCu;
    SET_GPR_U32(ctx, 31, 0x36E5E4u);
    ctx->pc = 0x36E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E5DCu;
    // 0x36e5e0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E220u, 0x36E5DCu, 0x36E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E5E4u;
label_36e5e4:
    // 0x36e5e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36e5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36e5e8:
    // 0x36e5e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36e5ec:
    // 0x36e5ec: 0x2463b5c8  addiu       $v1, $v1, -0x4A38
    ctx->pc = 0x36e5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948296));
label_36e5f0:
    // 0x36e5f0: 0x2442b5e8  addiu       $v0, $v0, -0x4A18
    ctx->pc = 0x36e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948328));
label_36e5f4:
    // 0x36e5f4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36e5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36e5f8:
    // 0x36e5f8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36e5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36e5fc:
    // 0x36e5fc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36e5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_36e600:
    // 0x36e600: 0xc117194  jal         func_45C650
label_36e604:
    if (ctx->pc == 0x36E604u) {
        ctx->pc = 0x36E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E600u;
        // 0x36e604: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E608u;
        goto label_36e608;
    }
    ctx->pc = 0x36E600u;
    SET_GPR_U32(ctx, 31, 0x36E608u);
    ctx->pc = 0x36E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E600u;
    // 0x36e604: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x36E600u, 0x36E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E608u;
label_36e608:
    // 0x36e608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36e608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e60c:
    // 0x36e60c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36e60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e610:
    // 0x36e610: 0xc117ac4  jal         func_45EB10
label_36e614:
    if (ctx->pc == 0x36E614u) {
        ctx->pc = 0x36E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E610u;
        // 0x36e614: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E618u;
        goto label_36e618;
    }
    ctx->pc = 0x36E610u;
    SET_GPR_U32(ctx, 31, 0x36E618u);
    ctx->pc = 0x36E614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E610u;
    // 0x36e614: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x36E610u, 0x36E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E618u;
label_36e618:
    // 0x36e618: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36e618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36e61c:
    // 0x36e61c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36e61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e620:
    // 0x36e620: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36e620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36e624:
    // 0x36e624: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x36e624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_36e628:
    // 0x36e628: 0xc0fc458  jal         func_3F1160
label_36e62c:
    if (ctx->pc == 0x36E62Cu) {
        ctx->pc = 0x36E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E628u;
        // 0x36e62c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E630u;
        goto label_36e630;
    }
    ctx->pc = 0x36E628u;
    SET_GPR_U32(ctx, 31, 0x36E630u);
    ctx->pc = 0x36E62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E628u;
    // 0x36e62c: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1160u, 0x36E628u, 0x36E630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E630u;
label_36e630:
    // 0x36e630: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x36e630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_36e634:
    // 0x36e634: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36e634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e638:
    // 0x36e638: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x36e638u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
label_36e63c:
    // 0x36e63c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36e63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36e640:
    // 0x36e640: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36e640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e644:
    // 0x36e644: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36e644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e648:
    // 0x36e648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e64c:
    // 0x36e64c: 0x3e00008  jr          $ra
label_36e650:
    if (ctx->pc == 0x36E650u) {
        ctx->pc = 0x36E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E64Cu;
        // 0x36e650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E654u;
        goto label_36e654;
    }
    ctx->pc = 0x36E64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E64Cu;
        // 0x36e650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E654u;
label_36e654:
    // 0x36e654: 0x0  nop
    ctx->pc = 0x36e654u;
    // NOP
label_36e658:
    // 0x36e658: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e65c:
    // 0x36e65c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36e660:
    // 0x36e660: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e664:
    // 0x36e664: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36e664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36e668:
    // 0x36e668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e66c:
    // 0x36e66c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e670:
    // 0x36e670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e674:
    // 0x36e674: 0x2442b5c8  addiu       $v0, $v0, -0x4A38
    ctx->pc = 0x36e674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948296));
label_36e678:
    // 0x36e678: 0x2463b5e8  addiu       $v1, $v1, -0x4A18
    ctx->pc = 0x36e678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948328));
label_36e67c:
    // 0x36e67c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36e67cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36e680:
    // 0x36e680: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x36e680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36e684:
    // 0x36e684: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36e684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36e688:
    // 0x36e688: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_36e68c:
    if (ctx->pc == 0x36E68Cu) {
        ctx->pc = 0x36E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E688u;
        // 0x36e68c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E690u;
        goto label_36e690;
    }
    ctx->pc = 0x36E688u;
    {
        const bool branch_taken_0x36e688 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E688u;
        // 0x36e68c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e688) {
            ctx->pc = 0x36E6A4u;
            goto label_36e6a4;
        }
    }
    ctx->pc = 0x36E690u;
label_36e690:
    // 0x36e690: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36e690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36e694:
    // 0x36e694: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36e694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36e698:
    // 0x36e698: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36e698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36e69c:
    // 0x36e69c: 0x60f809  jalr        $v1
label_36e6a0:
    if (ctx->pc == 0x36E6A0u) {
        ctx->pc = 0x36E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E69Cu;
        // 0x36e6a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6A4u;
        goto label_36e6a4;
    }
    ctx->pc = 0x36E69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E6A4u);
        ctx->pc = 0x36E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E69Cu;
        // 0x36e6a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E69Cu, 0x36E6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E6A4u;
label_36e6a4:
    // 0x36e6a4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x36e6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36e6a8:
    // 0x36e6a8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_36e6ac:
    if (ctx->pc == 0x36E6ACu) {
        ctx->pc = 0x36E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6A8u;
        // 0x36e6ac: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6B0u;
        goto label_36e6b0;
    }
    ctx->pc = 0x36E6A8u;
    {
        const bool branch_taken_0x36e6a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e6a8) {
            ctx->pc = 0x36E6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E6A8u;
            // 0x36e6ac: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E6C4u;
            goto label_36e6c4;
        }
    }
    ctx->pc = 0x36E6B0u;
label_36e6b0:
    // 0x36e6b0: 0xc0fc490  jal         func_3F1240
label_36e6b4:
    if (ctx->pc == 0x36E6B4u) {
        ctx->pc = 0x36E6B8u;
        goto label_36e6b8;
    }
    ctx->pc = 0x36E6B0u;
    SET_GPR_U32(ctx, 31, 0x36E6B8u);
    ctx->pc = 0x3F1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1240u, 0x36E6B0u, 0x36E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6B8u;
label_36e6b8:
    // 0x36e6b8: 0xc0fc492  jal         func_3F1248
label_36e6bc:
    if (ctx->pc == 0x36E6BCu) {
        ctx->pc = 0x36E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6B8u;
        // 0x36e6bc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6C0u;
        goto label_36e6c0;
    }
    ctx->pc = 0x36E6B8u;
    SET_GPR_U32(ctx, 31, 0x36E6C0u);
    ctx->pc = 0x36E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6B8u;
    // 0x36e6bc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1248u, 0x36E6B8u, 0x36E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6C0u;
label_36e6c0:
    // 0x36e6c0: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x36e6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_36e6c4:
    // 0x36e6c4: 0xc117b14  jal         func_45EC50
label_36e6c8:
    if (ctx->pc == 0x36E6C8u) {
        ctx->pc = 0x36E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6C4u;
        // 0x36e6c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6CCu;
        goto label_36e6cc;
    }
    ctx->pc = 0x36E6C4u;
    SET_GPR_U32(ctx, 31, 0x36E6CCu);
    ctx->pc = 0x36E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6C4u;
    // 0x36e6c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36E6C4u, 0x36E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6CCu;
label_36e6cc:
    // 0x36e6cc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x36e6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36e6d0:
    // 0x36e6d0: 0xc0db88e  jal         func_36E238
label_36e6d4:
    if (ctx->pc == 0x36E6D4u) {
        ctx->pc = 0x36E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6D0u;
        // 0x36e6d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6D8u;
        goto label_36e6d8;
    }
    ctx->pc = 0x36E6D0u;
    SET_GPR_U32(ctx, 31, 0x36E6D8u);
    ctx->pc = 0x36E6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6D0u;
    // 0x36e6d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E238u, 0x36E6D0u, 0x36E6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6D8u;
label_36e6d8:
    // 0x36e6d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36e6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e6dc:
    // 0x36e6dc: 0xc0ddb5a  jal         func_376D68
label_36e6e0:
    if (ctx->pc == 0x36E6E0u) {
        ctx->pc = 0x36E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6DCu;
        // 0x36e6e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6E4u;
        goto label_36e6e4;
    }
    ctx->pc = 0x36E6DCu;
    SET_GPR_U32(ctx, 31, 0x36E6E4u);
    ctx->pc = 0x36E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6DCu;
    // 0x36e6e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376D68u, 0x36E6DCu, 0x36E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6E4u;
label_36e6e4:
    // 0x36e6e4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36e6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36e6e8:
    // 0x36e6e8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36e6ec:
    if (ctx->pc == 0x36E6ECu) {
        ctx->pc = 0x36E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6E8u;
        // 0x36e6ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6F0u;
        goto label_36e6f0;
    }
    ctx->pc = 0x36E6E8u;
    {
        const bool branch_taken_0x36e6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e6e8) {
            ctx->pc = 0x36E6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E6E8u;
            // 0x36e6ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E6FCu;
            goto label_36e6fc;
        }
    }
    ctx->pc = 0x36E6F0u;
label_36e6f0:
    // 0x36e6f0: 0xc115cfa  jal         func_4573E8
label_36e6f4:
    if (ctx->pc == 0x36E6F4u) {
        ctx->pc = 0x36E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E6F0u;
        // 0x36e6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E6F8u;
        goto label_36e6f8;
    }
    ctx->pc = 0x36E6F0u;
    SET_GPR_U32(ctx, 31, 0x36E6F8u);
    ctx->pc = 0x36E6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E6F0u;
    // 0x36e6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36E6F0u, 0x36E6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E6F8u;
label_36e6f8:
    // 0x36e6f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e6f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e6fc:
    // 0x36e6fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e700:
    // 0x36e700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e704:
    // 0x36e704: 0x3e00008  jr          $ra
label_36e708:
    if (ctx->pc == 0x36E708u) {
        ctx->pc = 0x36E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E704u;
        // 0x36e708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E70Cu;
        goto label_36e70c;
    }
    ctx->pc = 0x36E704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E704u;
        // 0x36e708: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E70Cu;
label_36e70c:
    // 0x36e70c: 0x0  nop
    ctx->pc = 0x36e70cu;
    // NOP
label_36e710:
    // 0x36e710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36e710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36e714:
    // 0x36e714: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x36e714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36e718:
    // 0x36e718: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36e718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36e71c:
    // 0x36e71c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36e71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36e720:
    // 0x36e720: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36e720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e724:
    // 0x36e724: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36e724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36e728:
    // 0x36e728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e72c:
    // 0x36e72c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x36e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_36e730:
    // 0x36e730: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_36e734:
    if (ctx->pc == 0x36E734u) {
        ctx->pc = 0x36E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E730u;
        // 0x36e734: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E738u;
        goto label_36e738;
    }
    ctx->pc = 0x36E730u;
    {
        const bool branch_taken_0x36e730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E730u;
        // 0x36e734: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e730) {
            ctx->pc = 0x36E75Cu;
            goto label_36e75c;
        }
    }
    ctx->pc = 0x36E738u;
label_36e738:
    // 0x36e738: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e73c:
    // 0x36e73c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e740:
    // 0x36e740: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36e740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36e744:
    // 0x36e744: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e748:
    // 0x36e748: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e74c:
    // 0x36e74c: 0x60f809  jalr        $v1
label_36e750:
    if (ctx->pc == 0x36E750u) {
        ctx->pc = 0x36E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E74Cu;
        // 0x36e750: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E754u;
        goto label_36e754;
    }
    ctx->pc = 0x36E74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E754u);
        ctx->pc = 0x36E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E74Cu;
        // 0x36e750: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E74Cu, 0x36E754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E754u;
label_36e754:
    // 0x36e754: 0x10000020  b           . + 4 + (0x20 << 2)
label_36e758:
    if (ctx->pc == 0x36E758u) {
        ctx->pc = 0x36E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E754u;
        // 0x36e758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E75Cu;
        goto label_36e75c;
    }
    ctx->pc = 0x36E754u;
    {
        const bool branch_taken_0x36e754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E754u;
        // 0x36e758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e754) {
            ctx->pc = 0x36E7D8u;
            goto label_36e7d8;
        }
    }
    ctx->pc = 0x36E75Cu;
label_36e75c:
    // 0x36e75c: 0xc117a02  jal         func_45E808
label_36e760:
    if (ctx->pc == 0x36E760u) {
        ctx->pc = 0x36E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E75Cu;
        // 0x36e760: 0xae270014  sw          $a3, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E764u;
        goto label_36e764;
    }
    ctx->pc = 0x36E75Cu;
    SET_GPR_U32(ctx, 31, 0x36E764u);
    ctx->pc = 0x36E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E75Cu;
    // 0x36e760: 0xae270014  sw          $a3, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36E75Cu, 0x36E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E764u;
label_36e764:
    // 0x36e764: 0xc117170  jal         func_45C5C0
label_36e768:
    if (ctx->pc == 0x36E768u) {
        ctx->pc = 0x36E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E764u;
        // 0x36e768: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E76Cu;
        goto label_36e76c;
    }
    ctx->pc = 0x36E764u;
    SET_GPR_U32(ctx, 31, 0x36E76Cu);
    ctx->pc = 0x36E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E764u;
    // 0x36e768: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36E764u, 0x36E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E76Cu;
label_36e76c:
    // 0x36e76c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36e76cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e770:
    // 0x36e770: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x36e770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_36e774:
    // 0x36e774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e778:
    // 0x36e778: 0xc115ce6  jal         func_457398
label_36e77c:
    if (ctx->pc == 0x36E77Cu) {
        ctx->pc = 0x36E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E778u;
        // 0x36e77c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E780u;
        goto label_36e780;
    }
    ctx->pc = 0x36E778u;
    SET_GPR_U32(ctx, 31, 0x36E780u);
    ctx->pc = 0x36E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E778u;
    // 0x36e77c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36E778u, 0x36E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E780u;
label_36e780:
    // 0x36e780: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36e780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36e784:
    // 0x36e784: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x36e784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36e788:
    // 0x36e788: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36e788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e78c:
    // 0x36e78c: 0xc0db89a  jal         func_36E268
label_36e790:
    if (ctx->pc == 0x36E790u) {
        ctx->pc = 0x36E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E78Cu;
        // 0x36e790: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E794u;
        goto label_36e794;
    }
    ctx->pc = 0x36E78Cu;
    SET_GPR_U32(ctx, 31, 0x36E794u);
    ctx->pc = 0x36E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E78Cu;
    // 0x36e790: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E268u, 0x36E78Cu, 0x36E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E794u;
label_36e794:
    // 0x36e794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36e794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e798:
    // 0x36e798: 0xc117a4c  jal         func_45E930
label_36e79c:
    if (ctx->pc == 0x36E79Cu) {
        ctx->pc = 0x36E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E798u;
        // 0x36e79c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E7A0u;
        goto label_36e7a0;
    }
    ctx->pc = 0x36E798u;
    SET_GPR_U32(ctx, 31, 0x36E7A0u);
    ctx->pc = 0x36E79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E798u;
    // 0x36e79c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36E798u, 0x36E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E7A0u;
label_36e7a0:
    // 0x36e7a0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36e7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36e7a4:
    // 0x36e7a4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x36e7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36e7a8:
    // 0x36e7a8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x36e7a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_36e7ac:
    // 0x36e7ac: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x36e7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_36e7b0:
    // 0x36e7b0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x36e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36e7b4:
    // 0x36e7b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36e7b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e7b8:
    // 0x36e7b8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36e7bc:
    // 0x36e7bc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x36e7bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e7c0:
    // 0x36e7c0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x36e7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_36e7c4:
    // 0x36e7c4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36e7c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36e7c8:
    // 0x36e7c8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36e7cc:
    // 0x36e7cc: 0x40f809  jalr        $v0
label_36e7d0:
    if (ctx->pc == 0x36E7D0u) {
        ctx->pc = 0x36E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E7CCu;
        // 0x36e7d0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E7D4u;
        goto label_36e7d4;
    }
    ctx->pc = 0x36E7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E7D4u);
        ctx->pc = 0x36E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E7CCu;
        // 0x36e7d0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E7CCu, 0x36E7D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E7D4u;
label_36e7d4:
    // 0x36e7d4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x36e7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_36e7d8:
    // 0x36e7d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36e7d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36e7dc:
    // 0x36e7dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36e7dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e7e0:
    // 0x36e7e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36e7e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e7e4:
    // 0x36e7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e7e8:
    // 0x36e7e8: 0x3e00008  jr          $ra
label_36e7ec:
    if (ctx->pc == 0x36E7ECu) {
        ctx->pc = 0x36E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E7E8u;
        // 0x36e7ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E7F0u;
        goto label_36e7f0;
    }
    ctx->pc = 0x36E7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E7E8u;
        // 0x36e7ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E7F0u;
label_36e7f0:
    // 0x36e7f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e7f4:
    // 0x36e7f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e7f8:
    // 0x36e7f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e7fc:
    // 0x36e7fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e800:
    // 0x36e800: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36e800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e804:
    // 0x36e804: 0xc0fc578  jal         func_3F15E0
label_36e808:
    if (ctx->pc == 0x36E808u) {
        ctx->pc = 0x36E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E804u;
        // 0x36e808: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E80Cu;
        goto label_36e80c;
    }
    ctx->pc = 0x36E804u;
    SET_GPR_U32(ctx, 31, 0x36E80Cu);
    ctx->pc = 0x36E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E804u;
    // 0x36e808: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F15E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F15E0u, 0x36E804u, 0x36E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E80Cu;
label_36e80c:
    // 0x36e80c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36e80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e810:
    // 0x36e810: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
label_36e814:
    if (ctx->pc == 0x36E814u) {
        ctx->pc = 0x36E818u;
        goto label_36e818;
    }
    ctx->pc = 0x36E810u;
    {
        const bool branch_taken_0x36e810 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x36e810) {
            ctx->pc = 0x36E820u;
            goto label_36e820;
        }
    }
    ctx->pc = 0x36E818u;
label_36e818:
    // 0x36e818: 0x10000005  b           . + 4 + (0x5 << 2)
label_36e81c:
    if (ctx->pc == 0x36E81Cu) {
        ctx->pc = 0x36E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E818u;
        // 0x36e81c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E820u;
        goto label_36e820;
    }
    ctx->pc = 0x36E818u;
    {
        const bool branch_taken_0x36e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E818u;
        // 0x36e81c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e818) {
            ctx->pc = 0x36E830u;
            goto label_36e830;
        }
    }
    ctx->pc = 0x36E820u;
label_36e820:
    // 0x36e820: 0xc0dbab0  jal         func_36EAC0
label_36e824:
    if (ctx->pc == 0x36E824u) {
        ctx->pc = 0x36E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E820u;
        // 0x36e824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E828u;
        goto label_36e828;
    }
    ctx->pc = 0x36E820u;
    SET_GPR_U32(ctx, 31, 0x36E828u);
    ctx->pc = 0x36E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E820u;
    // 0x36e824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36EAC0u, 0x36E820u, 0x36E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E828u;
label_36e828:
    // 0x36e828: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x36e828u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_36e82c:
    // 0x36e82c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x36e82cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_36e830:
    // 0x36e830: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36e830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e834:
    // 0x36e834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e838:
    // 0x36e838: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e83c:
    // 0x36e83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e840:
    // 0x36e840: 0x3e00008  jr          $ra
label_36e844:
    if (ctx->pc == 0x36E844u) {
        ctx->pc = 0x36E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E840u;
        // 0x36e844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E848u;
        goto label_36e848;
    }
    ctx->pc = 0x36E840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E840u;
        // 0x36e844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E848u;
label_36e848:
    // 0x36e848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36e848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36e84c:
    // 0x36e84c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e850:
    // 0x36e850: 0xc0fc54e  jal         func_3F1538
label_36e854:
    if (ctx->pc == 0x36E854u) {
        ctx->pc = 0x36E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E850u;
        // 0x36e854: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E858u;
        goto label_36e858;
    }
    ctx->pc = 0x36E850u;
    SET_GPR_U32(ctx, 31, 0x36E858u);
    ctx->pc = 0x36E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E850u;
    // 0x36e854: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1538u, 0x36E850u, 0x36E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E858u;
label_36e858:
    // 0x36e858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e85c:
    // 0x36e85c: 0x3e00008  jr          $ra
label_36e860:
    if (ctx->pc == 0x36E860u) {
        ctx->pc = 0x36E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E85Cu;
        // 0x36e860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E864u;
        goto label_36e864;
    }
    ctx->pc = 0x36E85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E85Cu;
        // 0x36e860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E864u;
label_36e864:
    // 0x36e864: 0x0  nop
    ctx->pc = 0x36e864u;
    // NOP
label_36e868:
    // 0x36e868: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x36e868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_36e86c:
    // 0x36e86c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x36e86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_36e870:
    // 0x36e870: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x36e870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_36e874:
    // 0x36e874: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36e874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36e878:
    // 0x36e878: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x36e878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_36e87c:
    // 0x36e87c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36e87cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e880:
    // 0x36e880: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x36e880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_36e884:
    // 0x36e884: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x36e884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36e888:
    // 0x36e888: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x36e888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36e88c:
    // 0x36e88c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36e88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36e890:
    // 0x36e890: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36e890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36e894:
    // 0x36e894: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36e894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36e898:
    // 0x36e898: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36e898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36e89c:
    // 0x36e89c: 0x40f809  jalr        $v0
label_36e8a0:
    if (ctx->pc == 0x36E8A0u) {
        ctx->pc = 0x36E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E89Cu;
        // 0x36e8a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E8A4u;
        goto label_36e8a4;
    }
    ctx->pc = 0x36E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E8A4u);
        ctx->pc = 0x36E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E89Cu;
        // 0x36e8a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E89Cu, 0x36E8A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E8A4u;
label_36e8a4:
    // 0x36e8a4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36e8a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36e8a8:
    // 0x36e8a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36e8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36e8ac:
    // 0x36e8ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36e8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e8b0:
    // 0x36e8b0: 0x24e70640  addiu       $a3, $a3, 0x640
    ctx->pc = 0x36e8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1600));
label_36e8b4:
    // 0x36e8b4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x36e8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_36e8b8:
    // 0x36e8b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x36e8b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e8bc:
    // 0x36e8bc: 0xc0f7b0c  jal         func_3DEC30
label_36e8c0:
    if (ctx->pc == 0x36E8C0u) {
        ctx->pc = 0x36E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E8BCu;
        // 0x36e8c0: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E8C4u;
        goto label_36e8c4;
    }
    ctx->pc = 0x36E8BCu;
    SET_GPR_U32(ctx, 31, 0x36E8C4u);
    ctx->pc = 0x36E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E8BCu;
    // 0x36e8c0: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36E8BCu, 0x36E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E8C4u;
label_36e8c4:
    // 0x36e8c4: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x36e8c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_36e8c8:
    // 0x36e8c8: 0x27a40001  addiu       $a0, $sp, 0x1
    ctx->pc = 0x36e8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
label_36e8cc:
    // 0x36e8cc: 0x38630021  xori        $v1, $v1, 0x21
    ctx->pc = 0x36e8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)33);
label_36e8d0:
    // 0x36e8d0: 0xc1eba78  jal         func_7AE9E0
label_36e8d4:
    if (ctx->pc == 0x36E8D4u) {
        ctx->pc = 0x36E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E8D0u;
        // 0x36e8d4: 0x3a3200b  movn        $a0, $sp, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E8D8u;
        goto label_36e8d8;
    }
    ctx->pc = 0x36E8D0u;
    SET_GPR_U32(ctx, 31, 0x36E8D8u);
    ctx->pc = 0x36E8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E8D0u;
    // 0x36e8d4: 0x3a3200b  movn        $a0, $sp, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36E8D0u, 0x36E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E8D8u;
label_36e8d8:
    // 0x36e8d8: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x36e8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_36e8dc:
    // 0x36e8dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x36e8dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e8e0:
    // 0x36e8e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x36e8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e8e4:
    // 0x36e8e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e8e8:
    // 0x36e8e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36e8e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e8ec:
    // 0x36e8ec: 0xc0fc558  jal         func_3F1560
label_36e8f0:
    if (ctx->pc == 0x36E8F0u) {
        ctx->pc = 0x36E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E8ECu;
        // 0x36e8f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E8F4u;
        goto label_36e8f4;
    }
    ctx->pc = 0x36E8ECu;
    SET_GPR_U32(ctx, 31, 0x36E8F4u);
    ctx->pc = 0x36E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E8ECu;
    // 0x36e8f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1560u, 0x36E8ECu, 0x36E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E8F4u;
label_36e8f4:
    // 0x36e8f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x36e8f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e8f8:
    // 0x36e8f8: 0x52800018  beql        $s4, $zero, . + 4 + (0x18 << 2)
label_36e8fc:
    if (ctx->pc == 0x36E8FCu) {
        ctx->pc = 0x36E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E8F8u;
        // 0x36e8fc: 0xa260002c  sb          $zero, 0x2C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 44), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E900u;
        goto label_36e900;
    }
    ctx->pc = 0x36E8F8u;
    {
        const bool branch_taken_0x36e8f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e8f8) {
            ctx->pc = 0x36E8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E8F8u;
            // 0x36e8fc: 0xa260002c  sb          $zero, 0x2C($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 44), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E95Cu;
            goto label_36e95c;
        }
    }
    ctx->pc = 0x36E900u;
label_36e900:
    // 0x36e900: 0xc117224  jal         func_45C890
label_36e904:
    if (ctx->pc == 0x36E904u) {
        ctx->pc = 0x36E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E900u;
        // 0x36e904: 0x2672002c  addiu       $s2, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E908u;
        goto label_36e908;
    }
    ctx->pc = 0x36E900u;
    SET_GPR_U32(ctx, 31, 0x36E908u);
    ctx->pc = 0x36E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E900u;
    // 0x36e904: 0x2672002c  addiu       $s2, $s3, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x36E900u, 0x36E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E908u;
label_36e908:
    // 0x36e908: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36e908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e90c:
    // 0x36e90c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x36e90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_36e910:
    // 0x36e910: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x36e910u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36e914:
    // 0x36e914: 0x26660018  addiu       $a2, $s3, 0x18
    ctx->pc = 0x36e914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_36e918:
    // 0x36e918: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36e918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36e91c:
    // 0x36e91c: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x36e91cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_36e920:
    // 0x36e920: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36e920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36e924:
    // 0x36e924: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x36e924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_36e928:
    // 0x36e928: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x36e928u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_36e92c:
    // 0x36e92c: 0x40f809  jalr        $v0
label_36e930:
    if (ctx->pc == 0x36E930u) {
        ctx->pc = 0x36E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E92Cu;
        // 0x36e930: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E934u;
        goto label_36e934;
    }
    ctx->pc = 0x36E92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E934u);
        ctx->pc = 0x36E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E92Cu;
        // 0x36e930: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E92Cu, 0x36E934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E934u;
label_36e934:
    // 0x36e934: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36e934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36e938:
    // 0x36e938: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36e938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e93c:
    // 0x36e93c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36e93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e940:
    // 0x36e940: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x36e940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36e944:
    // 0x36e944: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x36e944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36e948:
    // 0x36e948: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x36e948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36e94c:
    // 0x36e94c: 0x60f809  jalr        $v1
label_36e950:
    if (ctx->pc == 0x36E950u) {
        ctx->pc = 0x36E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E94Cu;
        // 0x36e950: 0x24090020  addiu       $t1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E954u;
        goto label_36e954;
    }
    ctx->pc = 0x36E94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E954u);
        ctx->pc = 0x36E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E94Cu;
        // 0x36e950: 0x24090020  addiu       $t1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E94Cu, 0x36E954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E954u;
label_36e954:
    // 0x36e954: 0x10000002  b           . + 4 + (0x2 << 2)
label_36e958:
    if (ctx->pc == 0x36E958u) {
        ctx->pc = 0x36E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E954u;
        // 0x36e958: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E95Cu;
        goto label_36e95c;
    }
    ctx->pc = 0x36E954u;
    {
        const bool branch_taken_0x36e954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E954u;
        // 0x36e958: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e954) {
            ctx->pc = 0x36E960u;
            goto label_36e960;
        }
    }
    ctx->pc = 0x36E95Cu;
label_36e95c:
    // 0x36e95c: 0x2662002c  addiu       $v0, $s3, 0x2C
    ctx->pc = 0x36e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_36e960:
    // 0x36e960: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x36e960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36e964:
    // 0x36e964: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x36e964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36e968:
    // 0x36e968: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x36e968u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36e96c:
    // 0x36e96c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x36e96cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36e970:
    // 0x36e970: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x36e970u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36e974:
    // 0x36e974: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x36e974u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36e978:
    // 0x36e978: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36e978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36e97c:
    // 0x36e97c: 0x3e00008  jr          $ra
label_36e980:
    if (ctx->pc == 0x36E980u) {
        ctx->pc = 0x36E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E97Cu;
        // 0x36e980: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E984u;
        goto label_36e984;
    }
    ctx->pc = 0x36E97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E97Cu;
        // 0x36e980: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E984u;
label_36e984:
    // 0x36e984: 0x0  nop
    ctx->pc = 0x36e984u;
    // NOP
label_36e988:
    // 0x36e988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36e988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36e98c:
    // 0x36e98c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e990:
    // 0x36e990: 0xc0fc54e  jal         func_3F1538
label_36e994:
    if (ctx->pc == 0x36E994u) {
        ctx->pc = 0x36E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E990u;
        // 0x36e994: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E998u;
        goto label_36e998;
    }
    ctx->pc = 0x36E990u;
    SET_GPR_U32(ctx, 31, 0x36E998u);
    ctx->pc = 0x36E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E990u;
    // 0x36e994: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1538u, 0x36E990u, 0x36E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E998u;
label_36e998:
    // 0x36e998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e99c:
    // 0x36e99c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x36e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_36e9a0:
    // 0x36e9a0: 0x3e00008  jr          $ra
label_36e9a4:
    if (ctx->pc == 0x36E9A4u) {
        ctx->pc = 0x36E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E9A0u;
        // 0x36e9a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E9A8u;
        goto label_36e9a8;
    }
    ctx->pc = 0x36E9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E9A0u;
        // 0x36e9a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E9A8u;
label_36e9a8:
    // 0x36e9a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36e9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36e9ac:
    // 0x36e9ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e9b0:
    // 0x36e9b0: 0xc0fc54e  jal         func_3F1538
label_36e9b4:
    if (ctx->pc == 0x36E9B4u) {
        ctx->pc = 0x36E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E9B0u;
        // 0x36e9b4: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E9B8u;
        goto label_36e9b8;
    }
    ctx->pc = 0x36E9B0u;
    SET_GPR_U32(ctx, 31, 0x36E9B8u);
    ctx->pc = 0x36E9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E9B0u;
    // 0x36e9b4: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1538u, 0x36E9B0u, 0x36E9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E9B8u;
label_36e9b8:
    // 0x36e9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e9bc:
    // 0x36e9bc: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x36e9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
label_36e9c0:
    // 0x36e9c0: 0x3e00008  jr          $ra
label_36e9c4:
    if (ctx->pc == 0x36E9C4u) {
        ctx->pc = 0x36E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E9C0u;
        // 0x36e9c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E9C8u;
        goto label_36e9c8;
    }
    ctx->pc = 0x36E9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E9C0u;
        // 0x36e9c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E9C8u;
label_36e9c8:
    // 0x36e9c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36e9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36e9cc:
    // 0x36e9cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36e9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36e9d0:
    // 0x36e9d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36e9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36e9d4:
    // 0x36e9d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x36e9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36e9d8:
    // 0x36e9d8: 0xc0fc54e  jal         func_3F1538
label_36e9dc:
    if (ctx->pc == 0x36E9DCu) {
        ctx->pc = 0x36E9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E9D8u;
        // 0x36e9dc: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E9E0u;
        goto label_36e9e0;
    }
    ctx->pc = 0x36E9D8u;
    SET_GPR_U32(ctx, 31, 0x36E9E0u);
    ctx->pc = 0x36E9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E9D8u;
    // 0x36e9dc: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1538u, 0x36E9D8u, 0x36E9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E9E0u;
label_36e9e0:
    // 0x36e9e0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36e9e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36e9e4:
    // 0x36e9e4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x36e9e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e9e8:
    // 0x36e9e8: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36e9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36e9ec:
    // 0x36e9ec: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36e9ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36e9f0:
    // 0x36e9f0: 0x24e70648  addiu       $a3, $a3, 0x648
    ctx->pc = 0x36e9f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1608));
label_36e9f4:
    // 0x36e9f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36e9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36e9f8:
    // 0x36e9f8: 0xc0f7b0c  jal         func_3DEC30
label_36e9fc:
    if (ctx->pc == 0x36E9FCu) {
        ctx->pc = 0x36E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E9F8u;
        // 0x36e9fc: 0x24440090  addiu       $a0, $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA00u;
        goto label_36ea00;
    }
    ctx->pc = 0x36E9F8u;
    SET_GPR_U32(ctx, 31, 0x36EA00u);
    ctx->pc = 0x36E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E9F8u;
    // 0x36e9fc: 0x24440090  addiu       $a0, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36E9F8u, 0x36EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EA00u;
label_36ea00:
    // 0x36ea00: 0xc1eba78  jal         func_7AE9E0
label_36ea04:
    if (ctx->pc == 0x36EA04u) {
        ctx->pc = 0x36EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA00u;
        // 0x36ea04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA08u;
        goto label_36ea08;
    }
    ctx->pc = 0x36EA00u;
    SET_GPR_U32(ctx, 31, 0x36EA08u);
    ctx->pc = 0x36EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EA00u;
    // 0x36ea04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36EA00u, 0x36EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EA08u;
label_36ea08:
    // 0x36ea08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36ea08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36ea0c:
    // 0x36ea0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36ea0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36ea10:
    // 0x36ea10: 0x3e00008  jr          $ra
label_36ea14:
    if (ctx->pc == 0x36EA14u) {
        ctx->pc = 0x36EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA10u;
        // 0x36ea14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA18u;
        goto label_36ea18;
    }
    ctx->pc = 0x36EA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA10u;
        // 0x36ea14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EA18u;
label_36ea18:
    // 0x36ea18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36ea18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36ea1c:
    // 0x36ea1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36ea1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36ea20:
    // 0x36ea20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36ea20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36ea24:
    // 0x36ea24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36ea24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ea28:
    // 0x36ea28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36ea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36ea2c:
    // 0x36ea2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36ea2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36ea30:
    // 0x36ea30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36ea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36ea34:
    // 0x36ea34: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x36ea34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_36ea38:
    // 0x36ea38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ea38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ea3c:
    // 0x36ea3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x36ea3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ea40:
    // 0x36ea40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36ea40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36ea44:
    // 0x36ea44: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ea44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ea48:
    // 0x36ea48: 0x24a50650  addiu       $a1, $a1, 0x650
    ctx->pc = 0x36ea48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1616));
label_36ea4c:
    // 0x36ea4c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36ea4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36ea50:
    // 0x36ea50: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36ea50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36ea54:
    // 0x36ea54: 0x40f809  jalr        $v0
label_36ea58:
    if (ctx->pc == 0x36EA58u) {
        ctx->pc = 0x36EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA54u;
        // 0x36ea58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA5Cu;
        goto label_36ea5c;
    }
    ctx->pc = 0x36EA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EA5Cu);
        ctx->pc = 0x36EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA54u;
        // 0x36ea58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EA54u, 0x36EA5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EA5Cu;
label_36ea5c:
    // 0x36ea5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36ea5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ea60:
    // 0x36ea60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36ea64:
    // 0x36ea64: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
label_36ea68:
    if (ctx->pc == 0x36EA68u) {
        ctx->pc = 0x36EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA64u;
        // 0x36ea68: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA6Cu;
        goto label_36ea6c;
    }
    ctx->pc = 0x36EA64u;
    {
        const bool branch_taken_0x36ea64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x36EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA64u;
        // 0x36ea68: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ea64) {
            ctx->pc = 0x36EAA0u;
            goto label_36eaa0;
        }
    }
    ctx->pc = 0x36EA6Cu;
label_36ea6c:
    // 0x36ea6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ea70:
    // 0x36ea70: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36ea70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36ea74:
    // 0x36ea74: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x36ea74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36ea78:
    // 0x36ea78: 0x40f809  jalr        $v0
label_36ea7c:
    if (ctx->pc == 0x36EA7Cu) {
        ctx->pc = 0x36EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA78u;
        // 0x36ea7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA80u;
        goto label_36ea80;
    }
    ctx->pc = 0x36EA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EA80u);
        ctx->pc = 0x36EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA78u;
        // 0x36ea7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EA78u, 0x36EA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EA80u;
label_36ea80:
    // 0x36ea80: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36ea80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36ea84:
    // 0x36ea84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36ea84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ea88:
    // 0x36ea88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ea88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ea8c:
    // 0x36ea8c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36ea8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36ea90:
    // 0x36ea90: 0x24e70658  addiu       $a3, $a3, 0x658
    ctx->pc = 0x36ea90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1624));
label_36ea94:
    // 0x36ea94: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x36ea94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36ea98:
    // 0x36ea98: 0xc0f7b0c  jal         func_3DEC30
label_36ea9c:
    if (ctx->pc == 0x36EA9Cu) {
        ctx->pc = 0x36EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA98u;
        // 0x36ea9c: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EAA0u;
        goto label_36eaa0;
    }
    ctx->pc = 0x36EA98u;
    SET_GPR_U32(ctx, 31, 0x36EAA0u);
    ctx->pc = 0x36EA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EA98u;
    // 0x36ea9c: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36EA98u, 0x36EAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EAA0u;
label_36eaa0:
    // 0x36eaa0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36eaa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36eaa4:
    // 0x36eaa4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36eaa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36eaa8:
    // 0x36eaa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36eaa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36eaac:
    // 0x36eaac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36eaacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36eab0:
    // 0x36eab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36eab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36eab4:
    // 0x36eab4: 0x3e00008  jr          $ra
label_36eab8:
    if (ctx->pc == 0x36EAB8u) {
        ctx->pc = 0x36EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EAB4u;
        // 0x36eab8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EABCu;
        goto label_36eabc;
    }
    ctx->pc = 0x36EAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EAB4u;
        // 0x36eab8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EABCu;
label_36eabc:
    // 0x36eabc: 0x0  nop
    ctx->pc = 0x36eabcu;
    // NOP
}
