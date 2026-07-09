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

// Function: FUN_0073e5d8
// Address: 0x73e5d8 - 0x73e9a8
void FUN_0073e5d8_0x73e5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073e5d8_0x73e5d8");
#endif

    switch (ctx->pc) {
        case 0x73e5d8u: goto label_73e5d8;
        case 0x73e5dcu: goto label_73e5dc;
        case 0x73e5e0u: goto label_73e5e0;
        case 0x73e5e4u: goto label_73e5e4;
        case 0x73e5e8u: goto label_73e5e8;
        case 0x73e5ecu: goto label_73e5ec;
        case 0x73e5f0u: goto label_73e5f0;
        case 0x73e5f4u: goto label_73e5f4;
        case 0x73e5f8u: goto label_73e5f8;
        case 0x73e5fcu: goto label_73e5fc;
        case 0x73e600u: goto label_73e600;
        case 0x73e604u: goto label_73e604;
        case 0x73e608u: goto label_73e608;
        case 0x73e60cu: goto label_73e60c;
        case 0x73e610u: goto label_73e610;
        case 0x73e614u: goto label_73e614;
        case 0x73e618u: goto label_73e618;
        case 0x73e61cu: goto label_73e61c;
        case 0x73e620u: goto label_73e620;
        case 0x73e624u: goto label_73e624;
        case 0x73e628u: goto label_73e628;
        case 0x73e62cu: goto label_73e62c;
        case 0x73e630u: goto label_73e630;
        case 0x73e634u: goto label_73e634;
        case 0x73e638u: goto label_73e638;
        case 0x73e63cu: goto label_73e63c;
        case 0x73e640u: goto label_73e640;
        case 0x73e644u: goto label_73e644;
        case 0x73e648u: goto label_73e648;
        case 0x73e64cu: goto label_73e64c;
        case 0x73e650u: goto label_73e650;
        case 0x73e654u: goto label_73e654;
        case 0x73e658u: goto label_73e658;
        case 0x73e65cu: goto label_73e65c;
        case 0x73e660u: goto label_73e660;
        case 0x73e664u: goto label_73e664;
        case 0x73e668u: goto label_73e668;
        case 0x73e66cu: goto label_73e66c;
        case 0x73e670u: goto label_73e670;
        case 0x73e674u: goto label_73e674;
        case 0x73e678u: goto label_73e678;
        case 0x73e67cu: goto label_73e67c;
        case 0x73e680u: goto label_73e680;
        case 0x73e684u: goto label_73e684;
        case 0x73e688u: goto label_73e688;
        case 0x73e68cu: goto label_73e68c;
        case 0x73e690u: goto label_73e690;
        case 0x73e694u: goto label_73e694;
        case 0x73e698u: goto label_73e698;
        case 0x73e69cu: goto label_73e69c;
        case 0x73e6a0u: goto label_73e6a0;
        case 0x73e6a4u: goto label_73e6a4;
        case 0x73e6a8u: goto label_73e6a8;
        case 0x73e6acu: goto label_73e6ac;
        case 0x73e6b0u: goto label_73e6b0;
        case 0x73e6b4u: goto label_73e6b4;
        case 0x73e6b8u: goto label_73e6b8;
        case 0x73e6bcu: goto label_73e6bc;
        case 0x73e6c0u: goto label_73e6c0;
        case 0x73e6c4u: goto label_73e6c4;
        case 0x73e6c8u: goto label_73e6c8;
        case 0x73e6ccu: goto label_73e6cc;
        case 0x73e6d0u: goto label_73e6d0;
        case 0x73e6d4u: goto label_73e6d4;
        case 0x73e6d8u: goto label_73e6d8;
        case 0x73e6dcu: goto label_73e6dc;
        case 0x73e6e0u: goto label_73e6e0;
        case 0x73e6e4u: goto label_73e6e4;
        case 0x73e6e8u: goto label_73e6e8;
        case 0x73e6ecu: goto label_73e6ec;
        case 0x73e6f0u: goto label_73e6f0;
        case 0x73e6f4u: goto label_73e6f4;
        case 0x73e6f8u: goto label_73e6f8;
        case 0x73e6fcu: goto label_73e6fc;
        case 0x73e700u: goto label_73e700;
        case 0x73e704u: goto label_73e704;
        case 0x73e708u: goto label_73e708;
        case 0x73e70cu: goto label_73e70c;
        case 0x73e710u: goto label_73e710;
        case 0x73e714u: goto label_73e714;
        case 0x73e718u: goto label_73e718;
        case 0x73e71cu: goto label_73e71c;
        case 0x73e720u: goto label_73e720;
        case 0x73e724u: goto label_73e724;
        case 0x73e728u: goto label_73e728;
        case 0x73e72cu: goto label_73e72c;
        case 0x73e730u: goto label_73e730;
        case 0x73e734u: goto label_73e734;
        case 0x73e738u: goto label_73e738;
        case 0x73e73cu: goto label_73e73c;
        case 0x73e740u: goto label_73e740;
        case 0x73e744u: goto label_73e744;
        case 0x73e748u: goto label_73e748;
        case 0x73e74cu: goto label_73e74c;
        case 0x73e750u: goto label_73e750;
        case 0x73e754u: goto label_73e754;
        case 0x73e758u: goto label_73e758;
        case 0x73e75cu: goto label_73e75c;
        case 0x73e760u: goto label_73e760;
        case 0x73e764u: goto label_73e764;
        case 0x73e768u: goto label_73e768;
        case 0x73e76cu: goto label_73e76c;
        case 0x73e770u: goto label_73e770;
        case 0x73e774u: goto label_73e774;
        case 0x73e778u: goto label_73e778;
        case 0x73e77cu: goto label_73e77c;
        case 0x73e780u: goto label_73e780;
        case 0x73e784u: goto label_73e784;
        case 0x73e788u: goto label_73e788;
        case 0x73e78cu: goto label_73e78c;
        case 0x73e790u: goto label_73e790;
        case 0x73e794u: goto label_73e794;
        case 0x73e798u: goto label_73e798;
        case 0x73e79cu: goto label_73e79c;
        case 0x73e7a0u: goto label_73e7a0;
        case 0x73e7a4u: goto label_73e7a4;
        case 0x73e7a8u: goto label_73e7a8;
        case 0x73e7acu: goto label_73e7ac;
        case 0x73e7b0u: goto label_73e7b0;
        case 0x73e7b4u: goto label_73e7b4;
        case 0x73e7b8u: goto label_73e7b8;
        case 0x73e7bcu: goto label_73e7bc;
        case 0x73e7c0u: goto label_73e7c0;
        case 0x73e7c4u: goto label_73e7c4;
        case 0x73e7c8u: goto label_73e7c8;
        case 0x73e7ccu: goto label_73e7cc;
        case 0x73e7d0u: goto label_73e7d0;
        case 0x73e7d4u: goto label_73e7d4;
        case 0x73e7d8u: goto label_73e7d8;
        case 0x73e7dcu: goto label_73e7dc;
        case 0x73e7e0u: goto label_73e7e0;
        case 0x73e7e4u: goto label_73e7e4;
        case 0x73e7e8u: goto label_73e7e8;
        case 0x73e7ecu: goto label_73e7ec;
        case 0x73e7f0u: goto label_73e7f0;
        case 0x73e7f4u: goto label_73e7f4;
        case 0x73e7f8u: goto label_73e7f8;
        case 0x73e7fcu: goto label_73e7fc;
        case 0x73e800u: goto label_73e800;
        case 0x73e804u: goto label_73e804;
        case 0x73e808u: goto label_73e808;
        case 0x73e80cu: goto label_73e80c;
        case 0x73e810u: goto label_73e810;
        case 0x73e814u: goto label_73e814;
        case 0x73e818u: goto label_73e818;
        case 0x73e81cu: goto label_73e81c;
        case 0x73e820u: goto label_73e820;
        case 0x73e824u: goto label_73e824;
        case 0x73e828u: goto label_73e828;
        case 0x73e82cu: goto label_73e82c;
        case 0x73e830u: goto label_73e830;
        case 0x73e834u: goto label_73e834;
        case 0x73e838u: goto label_73e838;
        case 0x73e83cu: goto label_73e83c;
        case 0x73e840u: goto label_73e840;
        case 0x73e844u: goto label_73e844;
        case 0x73e848u: goto label_73e848;
        case 0x73e84cu: goto label_73e84c;
        case 0x73e850u: goto label_73e850;
        case 0x73e854u: goto label_73e854;
        case 0x73e858u: goto label_73e858;
        case 0x73e85cu: goto label_73e85c;
        case 0x73e860u: goto label_73e860;
        case 0x73e864u: goto label_73e864;
        case 0x73e868u: goto label_73e868;
        case 0x73e86cu: goto label_73e86c;
        case 0x73e870u: goto label_73e870;
        case 0x73e874u: goto label_73e874;
        case 0x73e878u: goto label_73e878;
        case 0x73e87cu: goto label_73e87c;
        case 0x73e880u: goto label_73e880;
        case 0x73e884u: goto label_73e884;
        case 0x73e888u: goto label_73e888;
        case 0x73e88cu: goto label_73e88c;
        case 0x73e890u: goto label_73e890;
        case 0x73e894u: goto label_73e894;
        case 0x73e898u: goto label_73e898;
        case 0x73e89cu: goto label_73e89c;
        case 0x73e8a0u: goto label_73e8a0;
        case 0x73e8a4u: goto label_73e8a4;
        case 0x73e8a8u: goto label_73e8a8;
        case 0x73e8acu: goto label_73e8ac;
        case 0x73e8b0u: goto label_73e8b0;
        case 0x73e8b4u: goto label_73e8b4;
        case 0x73e8b8u: goto label_73e8b8;
        case 0x73e8bcu: goto label_73e8bc;
        case 0x73e8c0u: goto label_73e8c0;
        case 0x73e8c4u: goto label_73e8c4;
        case 0x73e8c8u: goto label_73e8c8;
        case 0x73e8ccu: goto label_73e8cc;
        case 0x73e8d0u: goto label_73e8d0;
        case 0x73e8d4u: goto label_73e8d4;
        case 0x73e8d8u: goto label_73e8d8;
        case 0x73e8dcu: goto label_73e8dc;
        case 0x73e8e0u: goto label_73e8e0;
        case 0x73e8e4u: goto label_73e8e4;
        case 0x73e8e8u: goto label_73e8e8;
        case 0x73e8ecu: goto label_73e8ec;
        case 0x73e8f0u: goto label_73e8f0;
        case 0x73e8f4u: goto label_73e8f4;
        case 0x73e8f8u: goto label_73e8f8;
        case 0x73e8fcu: goto label_73e8fc;
        case 0x73e900u: goto label_73e900;
        case 0x73e904u: goto label_73e904;
        case 0x73e908u: goto label_73e908;
        case 0x73e90cu: goto label_73e90c;
        case 0x73e910u: goto label_73e910;
        case 0x73e914u: goto label_73e914;
        case 0x73e918u: goto label_73e918;
        case 0x73e91cu: goto label_73e91c;
        case 0x73e920u: goto label_73e920;
        case 0x73e924u: goto label_73e924;
        case 0x73e928u: goto label_73e928;
        case 0x73e92cu: goto label_73e92c;
        case 0x73e930u: goto label_73e930;
        case 0x73e934u: goto label_73e934;
        case 0x73e938u: goto label_73e938;
        case 0x73e93cu: goto label_73e93c;
        case 0x73e940u: goto label_73e940;
        case 0x73e944u: goto label_73e944;
        case 0x73e948u: goto label_73e948;
        case 0x73e94cu: goto label_73e94c;
        case 0x73e950u: goto label_73e950;
        case 0x73e954u: goto label_73e954;
        case 0x73e958u: goto label_73e958;
        case 0x73e95cu: goto label_73e95c;
        case 0x73e960u: goto label_73e960;
        case 0x73e964u: goto label_73e964;
        case 0x73e968u: goto label_73e968;
        case 0x73e96cu: goto label_73e96c;
        case 0x73e970u: goto label_73e970;
        case 0x73e974u: goto label_73e974;
        case 0x73e978u: goto label_73e978;
        case 0x73e97cu: goto label_73e97c;
        case 0x73e980u: goto label_73e980;
        case 0x73e984u: goto label_73e984;
        case 0x73e988u: goto label_73e988;
        case 0x73e98cu: goto label_73e98c;
        case 0x73e990u: goto label_73e990;
        case 0x73e994u: goto label_73e994;
        case 0x73e998u: goto label_73e998;
        case 0x73e99cu: goto label_73e99c;
        case 0x73e9a0u: goto label_73e9a0;
        case 0x73e9a4u: goto label_73e9a4;
        default: break;
    }

    ctx->pc = 0x73e5d8u;

label_73e5d8:
    // 0x73e5d8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x73e5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_73e5dc:
    // 0x73e5dc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x73e5dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_73e5e0:
    // 0x73e5e0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x73e5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_73e5e4:
    // 0x73e5e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x73e5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73e5e8:
    // 0x73e5e8: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x73e5e8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
label_73e5ec:
    // 0x73e5ec: 0x8eb55920  lw          $s5, 0x5920($s5)
    ctx->pc = 0x73e5ecu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 22816)));
label_73e5f0:
    // 0x73e5f0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x73e5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_73e5f4:
    // 0x73e5f4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x73e5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_73e5f8:
    // 0x73e5f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73e5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e5fc:
    // 0x73e5fc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x73e5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_73e600:
    // 0x73e600: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x73e600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e604:
    // 0x73e604: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x73e604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_73e608:
    // 0x73e608: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x73e608u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e60c:
    // 0x73e60c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x73e60cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
label_73e610:
    // 0x73e610: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x73e610u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_73e614:
    // 0x73e614: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x73e614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_73e618:
    // 0x73e618: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x73e618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_73e61c:
    // 0x73e61c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x73e61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_73e620:
    // 0x73e620: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x73e620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_73e624:
    // 0x73e624: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x73e624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_73e628:
    // 0x73e628: 0xc11b0c6  jal         func_46C318
label_73e62c:
    if (ctx->pc == 0x73E62Cu) {
        ctx->pc = 0x73E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E628u;
        // 0x73e62c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E630u;
        goto label_73e630;
    }
    ctx->pc = 0x73E628u;
    SET_GPR_U32(ctx, 31, 0x73E630u);
    ctx->pc = 0x73E62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E628u;
    // 0x73e62c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C318u, 0x73E628u, 0x73E630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E630u;
label_73e630:
    // 0x73e630: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_73e634:
    if (ctx->pc == 0x73E634u) {
        ctx->pc = 0x73E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E630u;
        // 0x73e634: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E638u;
        goto label_73e638;
    }
    ctx->pc = 0x73E630u;
    {
        const bool branch_taken_0x73e630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E630u;
        // 0x73e634: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e630) {
            ctx->pc = 0x73E640u;
            goto label_73e640;
        }
    }
    ctx->pc = 0x73E638u;
label_73e638:
    // 0x73e638: 0x1000000b  b           . + 4 + (0xB << 2)
label_73e63c:
    if (ctx->pc == 0x73E63Cu) {
        ctx->pc = 0x73E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E638u;
        // 0x73e63c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E640u;
        goto label_73e640;
    }
    ctx->pc = 0x73E638u;
    {
        const bool branch_taken_0x73e638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E638u;
        // 0x73e63c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e638) {
            ctx->pc = 0x73E668u;
            goto label_73e668;
        }
    }
    ctx->pc = 0x73E640u;
label_73e640:
    // 0x73e640: 0xc11b0c6  jal         func_46C318
label_73e644:
    if (ctx->pc == 0x73E644u) {
        ctx->pc = 0x73E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E640u;
        // 0x73e644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E648u;
        goto label_73e648;
    }
    ctx->pc = 0x73E640u;
    SET_GPR_U32(ctx, 31, 0x73E648u);
    ctx->pc = 0x73E644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E640u;
    // 0x73e644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C318u, 0x73E640u, 0x73E648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E648u;
label_73e648:
    // 0x73e648: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_73e64c:
    if (ctx->pc == 0x73E64Cu) {
        ctx->pc = 0x73E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E648u;
        // 0x73e64c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E650u;
        goto label_73e650;
    }
    ctx->pc = 0x73E648u;
    {
        const bool branch_taken_0x73e648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E648u;
        // 0x73e64c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e648) {
            ctx->pc = 0x73E658u;
            goto label_73e658;
        }
    }
    ctx->pc = 0x73E650u;
label_73e650:
    // 0x73e650: 0x10000005  b           . + 4 + (0x5 << 2)
label_73e654:
    if (ctx->pc == 0x73E654u) {
        ctx->pc = 0x73E654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E650u;
        // 0x73e654: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E658u;
        goto label_73e658;
    }
    ctx->pc = 0x73E650u;
    {
        const bool branch_taken_0x73e650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E650u;
        // 0x73e654: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e650) {
            ctx->pc = 0x73E668u;
            goto label_73e668;
        }
    }
    ctx->pc = 0x73E658u;
label_73e658:
    // 0x73e658: 0xc11b0c6  jal         func_46C318
label_73e65c:
    if (ctx->pc == 0x73E65Cu) {
        ctx->pc = 0x73E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E658u;
        // 0x73e65c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E660u;
        goto label_73e660;
    }
    ctx->pc = 0x73E658u;
    SET_GPR_U32(ctx, 31, 0x73E660u);
    ctx->pc = 0x73E65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E658u;
    // 0x73e65c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C318u, 0x73E658u, 0x73E660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E660u;
label_73e660:
    // 0x73e660: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73e660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73e664:
    // 0x73e664: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x73e664u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_73e668:
    // 0x73e668: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x73e668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_73e66c:
    // 0x73e66c: 0x128200c1  beq         $s4, $v0, . + 4 + (0xC1 << 2)
label_73e670:
    if (ctx->pc == 0x73E670u) {
        ctx->pc = 0x73E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E66Cu;
        // 0x73e670: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E674u;
        goto label_73e674;
    }
    ctx->pc = 0x73E66Cu;
    {
        const bool branch_taken_0x73e66c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x73E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E66Cu;
        // 0x73e670: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e66c) {
            ctx->pc = 0x73E974u;
            goto label_73e974;
        }
    }
    ctx->pc = 0x73E674u;
label_73e674:
    // 0x73e674: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x73e674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_73e678:
    // 0x73e678: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x73e678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_73e67c:
    // 0x73e67c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x73e67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73e680:
    // 0x73e680: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x73e680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_73e684:
    // 0x73e684: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x73e684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_73e688:
    // 0x73e688: 0xc11b0aa  jal         func_46C2A8
label_73e68c:
    if (ctx->pc == 0x73E68Cu) {
        ctx->pc = 0x73E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E688u;
        // 0x73e68c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E690u;
        goto label_73e690;
    }
    ctx->pc = 0x73E688u;
    SET_GPR_U32(ctx, 31, 0x73E690u);
    ctx->pc = 0x73E68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E688u;
    // 0x73e68c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C2A8u, 0x73E688u, 0x73E690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E690u;
label_73e690:
    // 0x73e690: 0xc1caf66  jal         func_72BD98
label_73e694:
    if (ctx->pc == 0x73E694u) {
        ctx->pc = 0x73E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E690u;
        // 0x73e694: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E698u;
        goto label_73e698;
    }
    ctx->pc = 0x73E690u;
    SET_GPR_U32(ctx, 31, 0x73E698u);
    ctx->pc = 0x73E694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E690u;
    // 0x73e694: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x73E690u, 0x73E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E698u;
label_73e698:
    // 0x73e698: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x73e698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_73e69c:
    // 0x73e69c: 0xc1caf66  jal         func_72BD98
label_73e6a0:
    if (ctx->pc == 0x73E6A0u) {
        ctx->pc = 0x73E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E69Cu;
        // 0x73e6a0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E6A4u;
        goto label_73e6a4;
    }
    ctx->pc = 0x73E69Cu;
    SET_GPR_U32(ctx, 31, 0x73E6A4u);
    ctx->pc = 0x73E6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E69Cu;
    // 0x73e6a0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x73E69Cu, 0x73E6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E6A4u;
label_73e6a4:
    // 0x73e6a4: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x73e6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_73e6a8:
    // 0x73e6a8: 0xc1caf84  jal         func_72BE10
label_73e6ac:
    if (ctx->pc == 0x73E6ACu) {
        ctx->pc = 0x73E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6A8u;
        // 0x73e6ac: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E6B0u;
        goto label_73e6b0;
    }
    ctx->pc = 0x73E6A8u;
    SET_GPR_U32(ctx, 31, 0x73E6B0u);
    ctx->pc = 0x73E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E6A8u;
    // 0x73e6ac: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x73E6A8u, 0x73E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E6B0u;
label_73e6b0:
    // 0x73e6b0: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x73e6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_73e6b4:
    // 0x73e6b4: 0xc1caf84  jal         func_72BE10
label_73e6b8:
    if (ctx->pc == 0x73E6B8u) {
        ctx->pc = 0x73E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6B4u;
        // 0x73e6b8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E6BCu;
        goto label_73e6bc;
    }
    ctx->pc = 0x73E6B4u;
    SET_GPR_U32(ctx, 31, 0x73E6BCu);
    ctx->pc = 0x73E6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E6B4u;
    // 0x73e6b8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x73E6B4u, 0x73E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E6BCu;
label_73e6bc:
    // 0x73e6bc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x73e6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_73e6c0:
    // 0x73e6c0: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x73e6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_73e6c4:
    // 0x73e6c4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x73e6c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73e6c8:
    // 0x73e6c8: 0x24a592c0  addiu       $a1, $a1, -0x6D40
    ctx->pc = 0x73e6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939328));
label_73e6cc:
    // 0x73e6cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73e6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e6d0:
    // 0x73e6d0: 0xc1ff91c  jal         func_7FE470
label_73e6d4:
    if (ctx->pc == 0x73E6D4u) {
        ctx->pc = 0x73E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6D0u;
        // 0x73e6d4: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E6D8u;
        goto label_73e6d8;
    }
    ctx->pc = 0x73E6D0u;
    SET_GPR_U32(ctx, 31, 0x73E6D8u);
    ctx->pc = 0x73E6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E6D0u;
    // 0x73e6d4: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73E6D0u, 0x73E6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E6D8u;
label_73e6d8:
    // 0x73e6d8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x73e6d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_73e6dc:
    // 0x73e6dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73e6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73e6e0:
    // 0x73e6e0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_73e6e4:
    if (ctx->pc == 0x73E6E4u) {
        ctx->pc = 0x73E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6E0u;
        // 0x73e6e4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E6E8u;
        goto label_73e6e8;
    }
    ctx->pc = 0x73E6E0u;
    {
        const bool branch_taken_0x73e6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6E0u;
        // 0x73e6e4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e6e0) {
            ctx->pc = 0x73E710u;
            goto label_73e710;
        }
    }
    ctx->pc = 0x73E6E8u;
label_73e6e8:
    // 0x73e6e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_73e6ec:
    if (ctx->pc == 0x73E6ECu) {
        ctx->pc = 0x73E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6E8u;
        // 0x73e6ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E6F0u;
        goto label_73e6f0;
    }
    ctx->pc = 0x73E6E8u;
    {
        const bool branch_taken_0x73e6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6E8u;
        // 0x73e6ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e6e8) {
            ctx->pc = 0x73E700u;
            goto label_73e700;
        }
    }
    ctx->pc = 0x73E6F0u;
label_73e6f0:
    // 0x73e6f0: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
label_73e6f4:
    if (ctx->pc == 0x73E6F4u) {
        ctx->pc = 0x73E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6F0u;
        // 0x73e6f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E6F8u;
        goto label_73e6f8;
    }
    ctx->pc = 0x73E6F0u;
    {
        const bool branch_taken_0x73e6f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E6F0u;
        // 0x73e6f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e6f0) {
            ctx->pc = 0x73E7F4u;
            goto label_73e7f4;
        }
    }
    ctx->pc = 0x73E6F8u;
label_73e6f8:
    // 0x73e6f8: 0x1000005e  b           . + 4 + (0x5E << 2)
label_73e6fc:
    if (ctx->pc == 0x73E6FCu) {
        ctx->pc = 0x73E700u;
        goto label_73e700;
    }
    ctx->pc = 0x73E6F8u;
    {
        const bool branch_taken_0x73e6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73e6f8) {
            ctx->pc = 0x73E874u;
            goto label_73e874;
        }
    }
    ctx->pc = 0x73E700u;
label_73e700:
    // 0x73e700: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
label_73e704:
    if (ctx->pc == 0x73E704u) {
        ctx->pc = 0x73E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E700u;
        // 0x73e704: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E708u;
        goto label_73e708;
    }
    ctx->pc = 0x73E700u;
    {
        const bool branch_taken_0x73e700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E700u;
        // 0x73e704: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e700) {
            ctx->pc = 0x73E7ECu;
            goto label_73e7ec;
        }
    }
    ctx->pc = 0x73E708u;
label_73e708:
    // 0x73e708: 0x1000005a  b           . + 4 + (0x5A << 2)
label_73e70c:
    if (ctx->pc == 0x73E70Cu) {
        ctx->pc = 0x73E710u;
        goto label_73e710;
    }
    ctx->pc = 0x73E708u;
    {
        const bool branch_taken_0x73e708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73e708) {
            ctx->pc = 0x73E874u;
            goto label_73e874;
        }
    }
    ctx->pc = 0x73E710u;
label_73e710:
    // 0x73e710: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73e710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73e714:
    // 0x73e714: 0x1682001e  bne         $s4, $v0, . + 4 + (0x1E << 2)
label_73e718:
    if (ctx->pc == 0x73E718u) {
        ctx->pc = 0x73E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E714u;
        // 0x73e718: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E71Cu;
        goto label_73e71c;
    }
    ctx->pc = 0x73E714u;
    {
        const bool branch_taken_0x73e714 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x73E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E714u;
        // 0x73e718: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e714) {
            ctx->pc = 0x73E790u;
            goto label_73e790;
        }
    }
    ctx->pc = 0x73E71Cu;
label_73e71c:
    // 0x73e71c: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x73e71cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_73e720:
    // 0x73e720: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
label_73e724:
    if (ctx->pc == 0x73E724u) {
        ctx->pc = 0x73E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E720u;
        // 0x73e724: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E728u;
        goto label_73e728;
    }
    ctx->pc = 0x73E720u;
    {
        const bool branch_taken_0x73e720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E720u;
        // 0x73e724: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e720) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E728u;
label_73e728:
    // 0x73e728: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73e728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_73e72c:
    // 0x73e72c: 0x2442a5f0  addiu       $v0, $v0, -0x5A10
    ctx->pc = 0x73e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944240));
label_73e730:
    // 0x73e730: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73e730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73e734:
    // 0x73e734: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73e734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73e738:
    // 0x73e738: 0x800008  jr          $a0
label_73e73c:
    if (ctx->pc == 0x73E73Cu) {
        ctx->pc = 0x73E740u;
        goto label_73e740;
    }
    ctx->pc = 0x73E738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73E740u: goto label_73e740;
            case 0x73E748u: goto label_73e748;
            case 0x73E750u: goto label_73e750;
            case 0x73E758u: goto label_73e758;
            case 0x73E760u: goto label_73e760;
            case 0x73E768u: goto label_73e768;
            case 0x73E770u: goto label_73e770;
            case 0x73E778u: goto label_73e778;
            case 0x73E780u: goto label_73e780;
            case 0x73E788u: goto label_73e788;
            case 0x73E870u: goto label_73e870;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E738u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73E740u;
label_73e740:
    // 0x73e740: 0x1000004b  b           . + 4 + (0x4B << 2)
label_73e744:
    if (ctx->pc == 0x73E744u) {
        ctx->pc = 0x73E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E740u;
        // 0x73e744: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E748u;
        goto label_73e748;
    }
    ctx->pc = 0x73E740u;
    {
        const bool branch_taken_0x73e740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E740u;
        // 0x73e744: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e740) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E748u;
label_73e748:
    // 0x73e748: 0x10000049  b           . + 4 + (0x49 << 2)
label_73e74c:
    if (ctx->pc == 0x73E74Cu) {
        ctx->pc = 0x73E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E748u;
        // 0x73e74c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E750u;
        goto label_73e750;
    }
    ctx->pc = 0x73E748u;
    {
        const bool branch_taken_0x73e748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E748u;
        // 0x73e74c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e748) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E750u;
label_73e750:
    // 0x73e750: 0x10000047  b           . + 4 + (0x47 << 2)
label_73e754:
    if (ctx->pc == 0x73E754u) {
        ctx->pc = 0x73E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E750u;
        // 0x73e754: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E758u;
        goto label_73e758;
    }
    ctx->pc = 0x73E750u;
    {
        const bool branch_taken_0x73e750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E750u;
        // 0x73e754: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e750) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E758u;
label_73e758:
    // 0x73e758: 0x10000045  b           . + 4 + (0x45 << 2)
label_73e75c:
    if (ctx->pc == 0x73E75Cu) {
        ctx->pc = 0x73E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E758u;
        // 0x73e75c: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E760u;
        goto label_73e760;
    }
    ctx->pc = 0x73E758u;
    {
        const bool branch_taken_0x73e758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E758u;
        // 0x73e75c: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e758) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E760u;
label_73e760:
    // 0x73e760: 0x10000043  b           . + 4 + (0x43 << 2)
label_73e764:
    if (ctx->pc == 0x73E764u) {
        ctx->pc = 0x73E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E760u;
        // 0x73e764: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E768u;
        goto label_73e768;
    }
    ctx->pc = 0x73E760u;
    {
        const bool branch_taken_0x73e760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E760u;
        // 0x73e764: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e760) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E768u;
label_73e768:
    // 0x73e768: 0x10000041  b           . + 4 + (0x41 << 2)
label_73e76c:
    if (ctx->pc == 0x73E76Cu) {
        ctx->pc = 0x73E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E768u;
        // 0x73e76c: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E770u;
        goto label_73e770;
    }
    ctx->pc = 0x73E768u;
    {
        const bool branch_taken_0x73e768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E768u;
        // 0x73e76c: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e768) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E770u;
label_73e770:
    // 0x73e770: 0x1000003f  b           . + 4 + (0x3F << 2)
label_73e774:
    if (ctx->pc == 0x73E774u) {
        ctx->pc = 0x73E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E770u;
        // 0x73e774: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E778u;
        goto label_73e778;
    }
    ctx->pc = 0x73E770u;
    {
        const bool branch_taken_0x73e770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E770u;
        // 0x73e774: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e770) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E778u;
label_73e778:
    // 0x73e778: 0x1000003d  b           . + 4 + (0x3D << 2)
label_73e77c:
    if (ctx->pc == 0x73E77Cu) {
        ctx->pc = 0x73E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E778u;
        // 0x73e77c: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E780u;
        goto label_73e780;
    }
    ctx->pc = 0x73E778u;
    {
        const bool branch_taken_0x73e778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E778u;
        // 0x73e77c: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e778) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E780u;
label_73e780:
    // 0x73e780: 0x1000003b  b           . + 4 + (0x3B << 2)
label_73e784:
    if (ctx->pc == 0x73E784u) {
        ctx->pc = 0x73E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E780u;
        // 0x73e784: 0x34118000  ori         $s1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E788u;
        goto label_73e788;
    }
    ctx->pc = 0x73E780u;
    {
        const bool branch_taken_0x73e780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E780u;
        // 0x73e784: 0x34118000  ori         $s1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e780) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E788u;
label_73e788:
    // 0x73e788: 0x10000039  b           . + 4 + (0x39 << 2)
label_73e78c:
    if (ctx->pc == 0x73E78Cu) {
        ctx->pc = 0x73E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E788u;
        // 0x73e78c: 0x24114000  addiu       $s1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E790u;
        goto label_73e790;
    }
    ctx->pc = 0x73E788u;
    {
        const bool branch_taken_0x73e788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E788u;
        // 0x73e78c: 0x24114000  addiu       $s1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e788) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E790u;
label_73e790:
    // 0x73e790: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x73e790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_73e794:
    // 0x73e794: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_73e798:
    if (ctx->pc == 0x73E798u) {
        ctx->pc = 0x73E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E794u;
        // 0x73e798: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E79Cu;
        goto label_73e79c;
    }
    ctx->pc = 0x73E794u;
    {
        const bool branch_taken_0x73e794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E794u;
        // 0x73e798: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e794) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E79Cu;
label_73e79c:
    // 0x73e79c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73e79cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_73e7a0:
    // 0x73e7a0: 0x2442a640  addiu       $v0, $v0, -0x59C0
    ctx->pc = 0x73e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944320));
label_73e7a4:
    // 0x73e7a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73e7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73e7a8:
    // 0x73e7a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73e7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73e7ac:
    // 0x73e7ac: 0x800008  jr          $a0
label_73e7b0:
    if (ctx->pc == 0x73E7B0u) {
        ctx->pc = 0x73E7B4u;
        goto label_73e7b4;
    }
    ctx->pc = 0x73E7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73E7B4u: goto label_73e7b4;
            case 0x73E7BCu: goto label_73e7bc;
            case 0x73E7C4u: goto label_73e7c4;
            case 0x73E7CCu: goto label_73e7cc;
            case 0x73E7D4u: goto label_73e7d4;
            case 0x73E7DCu: goto label_73e7dc;
            case 0x73E7E4u: goto label_73e7e4;
            case 0x73E870u: goto label_73e870;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E7ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73E7B4u;
label_73e7b4:
    // 0x73e7b4: 0x1000002e  b           . + 4 + (0x2E << 2)
label_73e7b8:
    if (ctx->pc == 0x73E7B8u) {
        ctx->pc = 0x73E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7B4u;
        // 0x73e7b8: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E7BCu;
        goto label_73e7bc;
    }
    ctx->pc = 0x73E7B4u;
    {
        const bool branch_taken_0x73e7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7B4u;
        // 0x73e7b8: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7b4) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E7BCu;
label_73e7bc:
    // 0x73e7bc: 0x1000002c  b           . + 4 + (0x2C << 2)
label_73e7c0:
    if (ctx->pc == 0x73E7C0u) {
        ctx->pc = 0x73E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7BCu;
        // 0x73e7c0: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E7C4u;
        goto label_73e7c4;
    }
    ctx->pc = 0x73E7BCu;
    {
        const bool branch_taken_0x73e7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7BCu;
        // 0x73e7c0: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7bc) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E7C4u;
label_73e7c4:
    // 0x73e7c4: 0x1000002a  b           . + 4 + (0x2A << 2)
label_73e7c8:
    if (ctx->pc == 0x73E7C8u) {
        ctx->pc = 0x73E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7C4u;
        // 0x73e7c8: 0x3c110008  lui         $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E7CCu;
        goto label_73e7cc;
    }
    ctx->pc = 0x73E7C4u;
    {
        const bool branch_taken_0x73e7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7C4u;
        // 0x73e7c8: 0x3c110008  lui         $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7c4) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E7CCu;
label_73e7cc:
    // 0x73e7cc: 0x10000028  b           . + 4 + (0x28 << 2)
label_73e7d0:
    if (ctx->pc == 0x73E7D0u) {
        ctx->pc = 0x73E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7CCu;
        // 0x73e7d0: 0x3c110010  lui         $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E7D4u;
        goto label_73e7d4;
    }
    ctx->pc = 0x73E7CCu;
    {
        const bool branch_taken_0x73e7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7CCu;
        // 0x73e7d0: 0x3c110010  lui         $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7cc) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E7D4u;
label_73e7d4:
    // 0x73e7d4: 0x10000026  b           . + 4 + (0x26 << 2)
label_73e7d8:
    if (ctx->pc == 0x73E7D8u) {
        ctx->pc = 0x73E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7D4u;
        // 0x73e7d8: 0x3c110020  lui         $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E7DCu;
        goto label_73e7dc;
    }
    ctx->pc = 0x73E7D4u;
    {
        const bool branch_taken_0x73e7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7D4u;
        // 0x73e7d8: 0x3c110020  lui         $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7d4) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E7DCu;
label_73e7dc:
    // 0x73e7dc: 0x10000024  b           . + 4 + (0x24 << 2)
label_73e7e0:
    if (ctx->pc == 0x73E7E0u) {
        ctx->pc = 0x73E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7DCu;
        // 0x73e7e0: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E7E4u;
        goto label_73e7e4;
    }
    ctx->pc = 0x73E7DCu;
    {
        const bool branch_taken_0x73e7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7DCu;
        // 0x73e7e0: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7dc) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E7E4u;
label_73e7e4:
    // 0x73e7e4: 0x10000022  b           . + 4 + (0x22 << 2)
label_73e7e8:
    if (ctx->pc == 0x73E7E8u) {
        ctx->pc = 0x73E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7E4u;
        // 0x73e7e8: 0x3c110080  lui         $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E7ECu;
        goto label_73e7ec;
    }
    ctx->pc = 0x73E7E4u;
    {
        const bool branch_taken_0x73e7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7E4u;
        // 0x73e7e8: 0x3c110080  lui         $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7e4) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E7ECu;
label_73e7ec:
    // 0x73e7ec: 0x10000020  b           . + 4 + (0x20 << 2)
label_73e7f0:
    if (ctx->pc == 0x73E7F0u) {
        ctx->pc = 0x73E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7ECu;
        // 0x73e7f0: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E7F4u;
        goto label_73e7f4;
    }
    ctx->pc = 0x73E7ECu;
    {
        const bool branch_taken_0x73e7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7ECu;
        // 0x73e7f0: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7ec) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E7F4u;
label_73e7f4:
    // 0x73e7f4: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x73e7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_73e7f8:
    // 0x73e7f8: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x73e7f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_73e7fc:
    // 0x73e7fc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_73e800:
    if (ctx->pc == 0x73E800u) {
        ctx->pc = 0x73E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7FCu;
        // 0x73e800: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E804u;
        goto label_73e804;
    }
    ctx->pc = 0x73E7FCu;
    {
        const bool branch_taken_0x73e7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E7FCu;
        // 0x73e800: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e7fc) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E804u;
label_73e804:
    // 0x73e804: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73e804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_73e808:
    // 0x73e808: 0x2442a690  addiu       $v0, $v0, -0x5970
    ctx->pc = 0x73e808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944400));
label_73e80c:
    // 0x73e80c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73e810:
    // 0x73e810: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73e810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73e814:
    // 0x73e814: 0x800008  jr          $a0
label_73e818:
    if (ctx->pc == 0x73E818u) {
        ctx->pc = 0x73E81Cu;
        goto label_73e81c;
    }
    ctx->pc = 0x73E814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73E81Cu: goto label_73e81c;
            case 0x73E824u: goto label_73e824;
            case 0x73E82Cu: goto label_73e82c;
            case 0x73E834u: goto label_73e834;
            case 0x73E83Cu: goto label_73e83c;
            case 0x73E844u: goto label_73e844;
            case 0x73E84Cu: goto label_73e84c;
            case 0x73E854u: goto label_73e854;
            case 0x73E85Cu: goto label_73e85c;
            case 0x73E864u: goto label_73e864;
            case 0x73E86Cu: goto label_73e86c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E814u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73E81Cu;
label_73e81c:
    // 0x73e81c: 0x10000014  b           . + 4 + (0x14 << 2)
label_73e820:
    if (ctx->pc == 0x73E820u) {
        ctx->pc = 0x73E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E81Cu;
        // 0x73e820: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E824u;
        goto label_73e824;
    }
    ctx->pc = 0x73E81Cu;
    {
        const bool branch_taken_0x73e81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E81Cu;
        // 0x73e820: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e81c) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E824u;
label_73e824:
    // 0x73e824: 0x10000012  b           . + 4 + (0x12 << 2)
label_73e828:
    if (ctx->pc == 0x73E828u) {
        ctx->pc = 0x73E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E824u;
        // 0x73e828: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E82Cu;
        goto label_73e82c;
    }
    ctx->pc = 0x73E824u;
    {
        const bool branch_taken_0x73e824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E824u;
        // 0x73e828: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e824) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E82Cu;
label_73e82c:
    // 0x73e82c: 0x10000010  b           . + 4 + (0x10 << 2)
label_73e830:
    if (ctx->pc == 0x73E830u) {
        ctx->pc = 0x73E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E82Cu;
        // 0x73e830: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E834u;
        goto label_73e834;
    }
    ctx->pc = 0x73E82Cu;
    {
        const bool branch_taken_0x73e82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E82Cu;
        // 0x73e830: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e82c) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E834u;
label_73e834:
    // 0x73e834: 0x1000000e  b           . + 4 + (0xE << 2)
label_73e838:
    if (ctx->pc == 0x73E838u) {
        ctx->pc = 0x73E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E834u;
        // 0x73e838: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E83Cu;
        goto label_73e83c;
    }
    ctx->pc = 0x73E834u;
    {
        const bool branch_taken_0x73e834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E834u;
        // 0x73e838: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e834) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E83Cu;
label_73e83c:
    // 0x73e83c: 0x1000000c  b           . + 4 + (0xC << 2)
label_73e840:
    if (ctx->pc == 0x73E840u) {
        ctx->pc = 0x73E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E83Cu;
        // 0x73e840: 0x24120010  addiu       $s2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E844u;
        goto label_73e844;
    }
    ctx->pc = 0x73E83Cu;
    {
        const bool branch_taken_0x73e83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E83Cu;
        // 0x73e840: 0x24120010  addiu       $s2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e83c) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E844u;
label_73e844:
    // 0x73e844: 0x1000000a  b           . + 4 + (0xA << 2)
label_73e848:
    if (ctx->pc == 0x73E848u) {
        ctx->pc = 0x73E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E844u;
        // 0x73e848: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E84Cu;
        goto label_73e84c;
    }
    ctx->pc = 0x73E844u;
    {
        const bool branch_taken_0x73e844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E844u;
        // 0x73e848: 0x24120020  addiu       $s2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e844) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E84Cu;
label_73e84c:
    // 0x73e84c: 0x10000008  b           . + 4 + (0x8 << 2)
label_73e850:
    if (ctx->pc == 0x73E850u) {
        ctx->pc = 0x73E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E84Cu;
        // 0x73e850: 0x24120040  addiu       $s2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E854u;
        goto label_73e854;
    }
    ctx->pc = 0x73E84Cu;
    {
        const bool branch_taken_0x73e84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E84Cu;
        // 0x73e850: 0x24120040  addiu       $s2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e84c) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E854u;
label_73e854:
    // 0x73e854: 0x10000006  b           . + 4 + (0x6 << 2)
label_73e858:
    if (ctx->pc == 0x73E858u) {
        ctx->pc = 0x73E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E854u;
        // 0x73e858: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E85Cu;
        goto label_73e85c;
    }
    ctx->pc = 0x73E854u;
    {
        const bool branch_taken_0x73e854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E854u;
        // 0x73e858: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e854) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E85Cu;
label_73e85c:
    // 0x73e85c: 0x10000004  b           . + 4 + (0x4 << 2)
label_73e860:
    if (ctx->pc == 0x73E860u) {
        ctx->pc = 0x73E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E85Cu;
        // 0x73e860: 0x24120100  addiu       $s2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E864u;
        goto label_73e864;
    }
    ctx->pc = 0x73E85Cu;
    {
        const bool branch_taken_0x73e85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E85Cu;
        // 0x73e860: 0x24120100  addiu       $s2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e85c) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E864u;
label_73e864:
    // 0x73e864: 0x10000002  b           . + 4 + (0x2 << 2)
label_73e868:
    if (ctx->pc == 0x73E868u) {
        ctx->pc = 0x73E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E864u;
        // 0x73e868: 0x24120200  addiu       $s2, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E86Cu;
        goto label_73e86c;
    }
    ctx->pc = 0x73E864u;
    {
        const bool branch_taken_0x73e864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E864u;
        // 0x73e868: 0x24120200  addiu       $s2, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e864) {
            ctx->pc = 0x73E870u;
            goto label_73e870;
        }
    }
    ctx->pc = 0x73E86Cu;
label_73e86c:
    // 0x73e86c: 0x24120400  addiu       $s2, $zero, 0x400
    ctx->pc = 0x73e86cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_73e870:
    // 0x73e870: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73e870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73e874:
    // 0x73e874: 0x16820027  bne         $s4, $v0, . + 4 + (0x27 << 2)
label_73e878:
    if (ctx->pc == 0x73E878u) {
        ctx->pc = 0x73E87Cu;
        goto label_73e87c;
    }
    ctx->pc = 0x73E874u;
    {
        const bool branch_taken_0x73e874 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x73e874) {
            ctx->pc = 0x73E914u;
            goto label_73e914;
        }
    }
    ctx->pc = 0x73E87Cu;
label_73e87c:
    // 0x73e87c: 0xc1cae76  jal         func_72B9D8
label_73e880:
    if (ctx->pc == 0x73E880u) {
        ctx->pc = 0x73E884u;
        goto label_73e884;
    }
    ctx->pc = 0x73E87Cu;
    SET_GPR_U32(ctx, 31, 0x73E884u);
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x73E87Cu, 0x73E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E884u;
label_73e884:
    // 0x73e884: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x73e884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_73e888:
    // 0x73e888: 0xc1c8b24  jal         func_722C90
label_73e88c:
    if (ctx->pc == 0x73E88Cu) {
        ctx->pc = 0x73E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E888u;
        // 0x73e88c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E890u;
        goto label_73e890;
    }
    ctx->pc = 0x73E888u;
    SET_GPR_U32(ctx, 31, 0x73E890u);
    ctx->pc = 0x73E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E888u;
    // 0x73e88c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73E888u, 0x73E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E890u;
label_73e890:
    // 0x73e890: 0xc15146e  jal         func_5451B8
label_73e894:
    if (ctx->pc == 0x73E894u) {
        ctx->pc = 0x73E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E890u;
        // 0x73e894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E898u;
        goto label_73e898;
    }
    ctx->pc = 0x73E890u;
    SET_GPR_U32(ctx, 31, 0x73E898u);
    ctx->pc = 0x73E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E890u;
    // 0x73e894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x73E890u, 0x73E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E898u;
label_73e898:
    // 0x73e898: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x73e898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_73e89c:
    // 0x73e89c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_73e8a0:
    if (ctx->pc == 0x73E8A0u) {
        ctx->pc = 0x73E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E89Cu;
        // 0x73e8a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E8A4u;
        goto label_73e8a4;
    }
    ctx->pc = 0x73E89Cu;
    {
        const bool branch_taken_0x73e89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x73E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E89Cu;
        // 0x73e8a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e89c) {
            ctx->pc = 0x73E8A8u;
            goto label_73e8a8;
        }
    }
    ctx->pc = 0x73E8A4u;
label_73e8a4:
    // 0x73e8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73e8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e8a8:
    // 0x73e8a8: 0xc1c8b24  jal         func_722C90
label_73e8ac:
    if (ctx->pc == 0x73E8ACu) {
        ctx->pc = 0x73E8B0u;
        goto label_73e8b0;
    }
    ctx->pc = 0x73E8A8u;
    SET_GPR_U32(ctx, 31, 0x73E8B0u);
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73E8A8u, 0x73E8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E8B0u;
label_73e8b0:
    // 0x73e8b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73e8b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73e8b4:
    // 0x73e8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73e8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e8b8:
    // 0x73e8b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73e8b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e8bc:
    // 0x73e8bc: 0xc1e84ae  jal         func_7A12B8
label_73e8c0:
    if (ctx->pc == 0x73E8C0u) {
        ctx->pc = 0x73E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E8BCu;
        // 0x73e8c0: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E8C4u;
        goto label_73e8c4;
    }
    ctx->pc = 0x73E8BCu;
    SET_GPR_U32(ctx, 31, 0x73E8C4u);
    ctx->pc = 0x73E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E8BCu;
    // 0x73e8c0: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73E8BCu, 0x73E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E8C4u;
label_73e8c4:
    // 0x73e8c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73e8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73e8c8:
    // 0x73e8c8: 0x3c0c0089  lui         $t4, 0x89
    ctx->pc = 0x73e8c8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)137 << 16));
label_73e8cc:
    // 0x73e8cc: 0x8d8cc570  lw          $t4, -0x3A90($t4)
    ctx->pc = 0x73e8ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294952304)));
label_73e8d0:
    // 0x73e8d0: 0x8fab0044  lw          $t3, 0x44($sp)
    ctx->pc = 0x73e8d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_73e8d4:
    // 0x73e8d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73e8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73e8d8:
    // 0x73e8d8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73e8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73e8dc:
    // 0x73e8dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x73e8dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73e8e0:
    // 0x73e8e0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x73e8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_73e8e4:
    // 0x73e8e4: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x73e8e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_73e8e8:
    // 0x73e8e8: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x73e8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
label_73e8ec:
    // 0x73e8ec: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x73e8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_73e8f0:
    // 0x73e8f0: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x73e8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
label_73e8f4:
    // 0x73e8f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x73e8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e8f8:
    // 0x73e8f8: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x73e8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
label_73e8fc:
    // 0x73e8fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x73e8fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e900:
    // 0x73e900: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x73e900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
label_73e904:
    // 0x73e904: 0x180f809  jalr        $t4
label_73e908:
    if (ctx->pc == 0x73E908u) {
        ctx->pc = 0x73E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E904u;
        // 0x73e908: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E90Cu;
        goto label_73e90c;
    }
    ctx->pc = 0x73E904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x73E90Cu);
        ctx->pc = 0x73E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E904u;
        // 0x73e908: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E904u, 0x73E90Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73E90Cu;
label_73e90c:
    // 0x73e90c: 0x10000016  b           . + 4 + (0x16 << 2)
label_73e910:
    if (ctx->pc == 0x73E910u) {
        ctx->pc = 0x73E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E90Cu;
        // 0x73e910: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E914u;
        goto label_73e914;
    }
    ctx->pc = 0x73E90Cu;
    {
        const bool branch_taken_0x73e90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E90Cu;
        // 0x73e910: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e90c) {
            ctx->pc = 0x73E968u;
            goto label_73e968;
        }
    }
    ctx->pc = 0x73E914u;
label_73e914:
    // 0x73e914: 0xc1c7474  jal         func_71D1D0
label_73e918:
    if (ctx->pc == 0x73E918u) {
        ctx->pc = 0x73E91Cu;
        goto label_73e91c;
    }
    ctx->pc = 0x73E914u;
    SET_GPR_U32(ctx, 31, 0x73E91Cu);
    ctx->pc = 0x71D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1D0u, 0x73E914u, 0x73E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E91Cu;
label_73e91c:
    // 0x73e91c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_73e920:
    if (ctx->pc == 0x73E920u) {
        ctx->pc = 0x73E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E91Cu;
        // 0x73e920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E924u;
        goto label_73e924;
    }
    ctx->pc = 0x73E91Cu;
    {
        const bool branch_taken_0x73e91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E91Cu;
        // 0x73e920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e91c) {
            ctx->pc = 0x73E964u;
            goto label_73e964;
        }
    }
    ctx->pc = 0x73E924u;
label_73e924:
    // 0x73e924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73e924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e928:
    // 0x73e928: 0xc1e84ae  jal         func_7A12B8
label_73e92c:
    if (ctx->pc == 0x73E92Cu) {
        ctx->pc = 0x73E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E928u;
        // 0x73e92c: 0x24060132  addiu       $a2, $zero, 0x132 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E930u;
        goto label_73e930;
    }
    ctx->pc = 0x73E928u;
    SET_GPR_U32(ctx, 31, 0x73E930u);
    ctx->pc = 0x73E92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E928u;
    // 0x73e92c: 0x24060132  addiu       $a2, $zero, 0x132 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73E928u, 0x73E930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E930u;
label_73e930:
    // 0x73e930: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73e930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73e934:
    // 0x73e934: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73e934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73e938:
    // 0x73e938: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73e938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73e93c:
    // 0x73e93c: 0x8fa90044  lw          $t1, 0x44($sp)
    ctx->pc = 0x73e93cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_73e940:
    // 0x73e940: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x73e940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73e944:
    // 0x73e944: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x73e944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73e948:
    // 0x73e948: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x73e948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_73e94c:
    // 0x73e94c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x73e94cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_73e950:
    // 0x73e950: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x73e950u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_73e954:
    // 0x73e954: 0x60f809  jalr        $v1
label_73e958:
    if (ctx->pc == 0x73E958u) {
        ctx->pc = 0x73E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E954u;
        // 0x73e958: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E95Cu;
        goto label_73e95c;
    }
    ctx->pc = 0x73E954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73E95Cu);
        ctx->pc = 0x73E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E954u;
        // 0x73e958: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E954u, 0x73E95Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73E95Cu;
label_73e95c:
    // 0x73e95c: 0xc1c7476  jal         func_71D1D8
label_73e960:
    if (ctx->pc == 0x73E960u) {
        ctx->pc = 0x73E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E95Cu;
        // 0x73e960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E964u;
        goto label_73e964;
    }
    ctx->pc = 0x73E95Cu;
    SET_GPR_U32(ctx, 31, 0x73E964u);
    ctx->pc = 0x73E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E95Cu;
    // 0x73e960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1D8u, 0x73E95Cu, 0x73E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E964u;
label_73e964:
    // 0x73e964: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x73e964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73e968:
    // 0x73e968: 0xc11b0b6  jal         func_46C2D8
label_73e96c:
    if (ctx->pc == 0x73E96Cu) {
        ctx->pc = 0x73E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E968u;
        // 0x73e96c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E970u;
        goto label_73e970;
    }
    ctx->pc = 0x73E968u;
    SET_GPR_U32(ctx, 31, 0x73E970u);
    ctx->pc = 0x73E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E968u;
    // 0x73e96c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C2D8u, 0x73E968u, 0x73E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E970u;
label_73e970:
    // 0x73e970: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x73e970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73e974:
    // 0x73e974: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x73e974u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73e978:
    // 0x73e978: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x73e978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_73e97c:
    // 0x73e97c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x73e97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_73e980:
    // 0x73e980: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x73e980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_73e984:
    // 0x73e984: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x73e984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_73e988:
    // 0x73e988: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x73e988u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_73e98c:
    // 0x73e98c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x73e98cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_73e990:
    // 0x73e990: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x73e990u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_73e994:
    // 0x73e994: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x73e994u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_73e998:
    // 0x73e998: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x73e998u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_73e99c:
    // 0x73e99c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x73e99cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_73e9a0:
    // 0x73e9a0: 0x3e00008  jr          $ra
label_73e9a4:
    if (ctx->pc == 0x73E9A4u) {
        ctx->pc = 0x73E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E9A0u;
        // 0x73e9a4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E9A8u;
        goto label_fallthrough_0x73e9a0;
    }
    ctx->pc = 0x73E9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E9A0u;
        // 0x73e9a4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x73e9a0:
    ctx->pc = 0x73E9A8u;
}
