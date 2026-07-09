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

// Function: sub_0071A720
// Address: 0x71a720 - 0x71a848
void sub_0071A720_0x71a720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071A720_0x71a720");
#endif

    switch (ctx->pc) {
        case 0x71a720u: goto label_71a720;
        case 0x71a724u: goto label_71a724;
        case 0x71a728u: goto label_71a728;
        case 0x71a72cu: goto label_71a72c;
        case 0x71a730u: goto label_71a730;
        case 0x71a734u: goto label_71a734;
        case 0x71a738u: goto label_71a738;
        case 0x71a73cu: goto label_71a73c;
        case 0x71a740u: goto label_71a740;
        case 0x71a744u: goto label_71a744;
        case 0x71a748u: goto label_71a748;
        case 0x71a74cu: goto label_71a74c;
        case 0x71a750u: goto label_71a750;
        case 0x71a754u: goto label_71a754;
        case 0x71a758u: goto label_71a758;
        case 0x71a75cu: goto label_71a75c;
        case 0x71a760u: goto label_71a760;
        case 0x71a764u: goto label_71a764;
        case 0x71a768u: goto label_71a768;
        case 0x71a76cu: goto label_71a76c;
        case 0x71a770u: goto label_71a770;
        case 0x71a774u: goto label_71a774;
        case 0x71a778u: goto label_71a778;
        case 0x71a77cu: goto label_71a77c;
        case 0x71a780u: goto label_71a780;
        case 0x71a784u: goto label_71a784;
        case 0x71a788u: goto label_71a788;
        case 0x71a78cu: goto label_71a78c;
        case 0x71a790u: goto label_71a790;
        case 0x71a794u: goto label_71a794;
        case 0x71a798u: goto label_71a798;
        case 0x71a79cu: goto label_71a79c;
        case 0x71a7a0u: goto label_71a7a0;
        case 0x71a7a4u: goto label_71a7a4;
        case 0x71a7a8u: goto label_71a7a8;
        case 0x71a7acu: goto label_71a7ac;
        case 0x71a7b0u: goto label_71a7b0;
        case 0x71a7b4u: goto label_71a7b4;
        case 0x71a7b8u: goto label_71a7b8;
        case 0x71a7bcu: goto label_71a7bc;
        case 0x71a7c0u: goto label_71a7c0;
        case 0x71a7c4u: goto label_71a7c4;
        case 0x71a7c8u: goto label_71a7c8;
        case 0x71a7ccu: goto label_71a7cc;
        case 0x71a7d0u: goto label_71a7d0;
        case 0x71a7d4u: goto label_71a7d4;
        case 0x71a7d8u: goto label_71a7d8;
        case 0x71a7dcu: goto label_71a7dc;
        case 0x71a7e0u: goto label_71a7e0;
        case 0x71a7e4u: goto label_71a7e4;
        case 0x71a7e8u: goto label_71a7e8;
        case 0x71a7ecu: goto label_71a7ec;
        case 0x71a7f0u: goto label_71a7f0;
        case 0x71a7f4u: goto label_71a7f4;
        case 0x71a7f8u: goto label_71a7f8;
        case 0x71a7fcu: goto label_71a7fc;
        case 0x71a800u: goto label_71a800;
        case 0x71a804u: goto label_71a804;
        case 0x71a808u: goto label_71a808;
        case 0x71a80cu: goto label_71a80c;
        case 0x71a810u: goto label_71a810;
        case 0x71a814u: goto label_71a814;
        case 0x71a818u: goto label_71a818;
        case 0x71a81cu: goto label_71a81c;
        case 0x71a820u: goto label_71a820;
        case 0x71a824u: goto label_71a824;
        case 0x71a828u: goto label_71a828;
        case 0x71a82cu: goto label_71a82c;
        case 0x71a830u: goto label_71a830;
        case 0x71a834u: goto label_71a834;
        case 0x71a838u: goto label_71a838;
        case 0x71a83cu: goto label_71a83c;
        case 0x71a840u: goto label_71a840;
        case 0x71a844u: goto label_71a844;
        default: break;
    }

    ctx->pc = 0x71a720u;

label_71a720:
    // 0x71a720: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x71a720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_71a724:
    // 0x71a724: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x71a724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_71a728:
    // 0x71a728: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x71a728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_71a72c:
    // 0x71a72c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x71a72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_71a730:
    // 0x71a730: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x71a730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_71a734:
    // 0x71a734: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x71a734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_71a738:
    // 0x71a738: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x71a738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_71a73c:
    // 0x71a73c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71a73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_71a740:
    // 0x71a740: 0xc1cada6  jal         func_72B698
label_71a744:
    if (ctx->pc == 0x71A744u) {
        ctx->pc = 0x71A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A740u;
        // 0x71a744: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A748u;
        goto label_71a748;
    }
    ctx->pc = 0x71A740u;
    SET_GPR_U32(ctx, 31, 0x71A748u);
    ctx->pc = 0x71A744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A740u;
    // 0x71a744: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B698u, 0x71A740u, 0x71A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A748u;
label_71a748:
    // 0x71a748: 0xc1caace  jal         func_72AB38
label_71a74c:
    if (ctx->pc == 0x71A74Cu) {
        ctx->pc = 0x71A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A748u;
        // 0x71a74c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A750u;
        goto label_71a750;
    }
    ctx->pc = 0x71A748u;
    SET_GPR_U32(ctx, 31, 0x71A750u);
    ctx->pc = 0x71A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A748u;
    // 0x71a74c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x71A748u, 0x71A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A750u;
label_71a750:
    // 0x71a750: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x71a750u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a754:
    // 0x71a754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71a754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a758:
    // 0x71a758: 0xc1c6768  jal         func_719DA0
label_71a75c:
    if (ctx->pc == 0x71A75Cu) {
        ctx->pc = 0x71A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A758u;
        // 0x71a75c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A760u;
        goto label_71a760;
    }
    ctx->pc = 0x71A758u;
    SET_GPR_U32(ctx, 31, 0x71A760u);
    ctx->pc = 0x71A75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A758u;
    // 0x71a75c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719DA0u, 0x71A758u, 0x71A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A760u;
label_71a760:
    // 0x71a760: 0x34530100  ori         $s3, $v0, 0x100
    ctx->pc = 0x71a760u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_71a764:
    // 0x71a764: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71a764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71a768:
    // 0x71a768: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x71a768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_71a76c:
    // 0x71a76c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71a770:
    if (ctx->pc == 0x71A770u) {
        ctx->pc = 0x71A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A76Cu;
        // 0x71a770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A774u;
        goto label_71a774;
    }
    ctx->pc = 0x71A76Cu;
    {
        const bool branch_taken_0x71a76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A76Cu;
        // 0x71a770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a76c) {
            ctx->pc = 0x71A784u;
            goto label_71a784;
        }
    }
    ctx->pc = 0x71A774u;
label_71a774:
    // 0x71a774: 0xc1040b4  jal         func_4102D0
label_71a778:
    if (ctx->pc == 0x71A778u) {
        ctx->pc = 0x71A77Cu;
        goto label_71a77c;
    }
    ctx->pc = 0x71A774u;
    SET_GPR_U32(ctx, 31, 0x71A77Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x71A774u, 0x71A77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A77Cu;
label_71a77c:
    // 0x71a77c: 0x10000002  b           . + 4 + (0x2 << 2)
label_71a780:
    if (ctx->pc == 0x71A780u) {
        ctx->pc = 0x71A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A77Cu;
        // 0x71a780: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A784u;
        goto label_71a784;
    }
    ctx->pc = 0x71A77Cu;
    {
        const bool branch_taken_0x71a77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A77Cu;
        // 0x71a780: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a77c) {
            ctx->pc = 0x71A788u;
            goto label_71a788;
        }
    }
    ctx->pc = 0x71A784u;
label_71a784:
    // 0x71a784: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71a784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71a788:
    // 0x71a788: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
label_71a78c:
    if (ctx->pc == 0x71A78Cu) {
        ctx->pc = 0x71A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A788u;
        // 0x71a78c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A790u;
        goto label_71a790;
    }
    ctx->pc = 0x71A788u;
    {
        const bool branch_taken_0x71a788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A788u;
        // 0x71a78c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a788) {
            ctx->pc = 0x71A824u;
            goto label_71a824;
        }
    }
    ctx->pc = 0x71A790u;
label_71a790:
    // 0x71a790: 0xc1cb1f2  jal         func_72C7C8
label_71a794:
    if (ctx->pc == 0x71A794u) {
        ctx->pc = 0x71A798u;
        goto label_71a798;
    }
    ctx->pc = 0x71A790u;
    SET_GPR_U32(ctx, 31, 0x71A798u);
    ctx->pc = 0x72C7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C7C8u, 0x71A790u, 0x71A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A798u;
label_71a798:
    // 0x71a798: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_71a79c:
    if (ctx->pc == 0x71A79Cu) {
        ctx->pc = 0x71A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A798u;
        // 0x71a79c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A7A0u;
        goto label_71a7a0;
    }
    ctx->pc = 0x71A798u;
    {
        const bool branch_taken_0x71a798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A798u;
        // 0x71a79c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a798) {
            ctx->pc = 0x71A7ACu;
            goto label_71a7ac;
        }
    }
    ctx->pc = 0x71A7A0u;
label_71a7a0:
    // 0x71a7a0: 0xc1c67bc  jal         func_719EF0
label_71a7a4:
    if (ctx->pc == 0x71A7A4u) {
        ctx->pc = 0x71A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A7A0u;
        // 0x71a7a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A7A8u;
        goto label_71a7a8;
    }
    ctx->pc = 0x71A7A0u;
    SET_GPR_U32(ctx, 31, 0x71A7A8u);
    ctx->pc = 0x71A7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A7A0u;
    // 0x71a7a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719EF0u, 0x71A7A0u, 0x71A7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A7A8u;
label_71a7a8:
    // 0x71a7a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x71a7a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a7ac:
    // 0x71a7ac: 0xc1cae8e  jal         func_72BA38
label_71a7b0:
    if (ctx->pc == 0x71A7B0u) {
        ctx->pc = 0x71A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A7ACu;
        // 0x71a7b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A7B4u;
        goto label_71a7b4;
    }
    ctx->pc = 0x71A7ACu;
    SET_GPR_U32(ctx, 31, 0x71A7B4u);
    ctx->pc = 0x71A7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A7ACu;
    // 0x71a7b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BA38u, 0x71A7ACu, 0x71A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A7B4u;
label_71a7b4:
    // 0x71a7b4: 0xc1cae76  jal         func_72B9D8
label_71a7b8:
    if (ctx->pc == 0x71A7B8u) {
        ctx->pc = 0x71A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A7B4u;
        // 0x71a7b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A7BCu;
        goto label_71a7bc;
    }
    ctx->pc = 0x71A7B4u;
    SET_GPR_U32(ctx, 31, 0x71A7BCu);
    ctx->pc = 0x71A7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A7B4u;
    // 0x71a7b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x71A7B4u, 0x71A7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A7BCu;
label_71a7bc:
    // 0x71a7bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71a7bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a7c0:
    // 0x71a7c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71a7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a7c4:
    // 0x71a7c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71a7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a7c8:
    // 0x71a7c8: 0xc1e84ae  jal         func_7A12B8
label_71a7cc:
    if (ctx->pc == 0x71A7CCu) {
        ctx->pc = 0x71A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A7C8u;
        // 0x71a7cc: 0x2406005d  addiu       $a2, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A7D0u;
        goto label_71a7d0;
    }
    ctx->pc = 0x71A7C8u;
    SET_GPR_U32(ctx, 31, 0x71A7D0u);
    ctx->pc = 0x71A7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A7C8u;
    // 0x71a7cc: 0x2406005d  addiu       $a2, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71A7C8u, 0x71A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A7D0u;
label_71a7d0:
    // 0x71a7d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71a7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71a7d4:
    // 0x71a7d4: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71a7d8:
    // 0x71a7d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x71a7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71a7dc:
    // 0x71a7dc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x71a7dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71a7e0:
    // 0x71a7e0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x71a7e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71a7e4:
    // 0x71a7e4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x71a7e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71a7e8:
    // 0x71a7e8: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x71a7e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71a7ec:
    // 0x71a7ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71a7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a7f0:
    // 0x71a7f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x71a7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71a7f4:
    // 0x71a7f4: 0x60f809  jalr        $v1
label_71a7f8:
    if (ctx->pc == 0x71A7F8u) {
        ctx->pc = 0x71A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A7F4u;
        // 0x71a7f8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A7FCu;
        goto label_71a7fc;
    }
    ctx->pc = 0x71A7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71A7FCu);
        ctx->pc = 0x71A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A7F4u;
        // 0x71a7f8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A7F4u, 0x71A7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71A7FCu;
label_71a7fc:
    // 0x71a7fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x71a7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71a800:
    // 0x71a800: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71a800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a804:
    // 0x71a804: 0xc1e84ae  jal         func_7A12B8
label_71a808:
    if (ctx->pc == 0x71A808u) {
        ctx->pc = 0x71A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A804u;
        // 0x71a808: 0x24064044  addiu       $a2, $zero, 0x4044 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16452));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A80Cu;
        goto label_71a80c;
    }
    ctx->pc = 0x71A804u;
    SET_GPR_U32(ctx, 31, 0x71A80Cu);
    ctx->pc = 0x71A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A804u;
    // 0x71a808: 0x24064044  addiu       $a2, $zero, 0x4044 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71A804u, 0x71A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A80Cu;
label_71a80c:
    // 0x71a80c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71a80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71a810:
    // 0x71a810: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71a810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71a814:
    // 0x71a814: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71a814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a818:
    // 0x71a818: 0x60f809  jalr        $v1
label_71a81c:
    if (ctx->pc == 0x71A81Cu) {
        ctx->pc = 0x71A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A818u;
        // 0x71a81c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A820u;
        goto label_71a820;
    }
    ctx->pc = 0x71A818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71A820u);
        ctx->pc = 0x71A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A818u;
        // 0x71a81c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A818u, 0x71A820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71A820u;
label_71a820:
    // 0x71a820: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x71a820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_71a824:
    // 0x71a824: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x71a824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_71a828:
    // 0x71a828: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x71a828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71a82c:
    // 0x71a82c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x71a82cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_71a830:
    // 0x71a830: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x71a830u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71a834:
    // 0x71a834: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x71a834u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_71a838:
    // 0x71a838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71a838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_71a83c:
    // 0x71a83c: 0x3e00008  jr          $ra
label_71a840:
    if (ctx->pc == 0x71A840u) {
        ctx->pc = 0x71A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A83Cu;
        // 0x71a840: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A844u;
        goto label_71a844;
    }
    ctx->pc = 0x71A83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A83Cu;
        // 0x71a840: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71A844u;
label_71a844:
    // 0x71a844: 0x0  nop
    ctx->pc = 0x71a844u;
    // NOP
}
