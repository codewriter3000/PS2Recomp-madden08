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

// Function: FUN_0031a730
// Address: 0x31a730 - 0x31a890
void FUN_0031a730_0x31a730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a730_0x31a730");
#endif

    switch (ctx->pc) {
        case 0x31a730u: goto label_31a730;
        case 0x31a734u: goto label_31a734;
        case 0x31a738u: goto label_31a738;
        case 0x31a73cu: goto label_31a73c;
        case 0x31a740u: goto label_31a740;
        case 0x31a744u: goto label_31a744;
        case 0x31a748u: goto label_31a748;
        case 0x31a74cu: goto label_31a74c;
        case 0x31a750u: goto label_31a750;
        case 0x31a754u: goto label_31a754;
        case 0x31a758u: goto label_31a758;
        case 0x31a75cu: goto label_31a75c;
        case 0x31a760u: goto label_31a760;
        case 0x31a764u: goto label_31a764;
        case 0x31a768u: goto label_31a768;
        case 0x31a76cu: goto label_31a76c;
        case 0x31a770u: goto label_31a770;
        case 0x31a774u: goto label_31a774;
        case 0x31a778u: goto label_31a778;
        case 0x31a77cu: goto label_31a77c;
        case 0x31a780u: goto label_31a780;
        case 0x31a784u: goto label_31a784;
        case 0x31a788u: goto label_31a788;
        case 0x31a78cu: goto label_31a78c;
        case 0x31a790u: goto label_31a790;
        case 0x31a794u: goto label_31a794;
        case 0x31a798u: goto label_31a798;
        case 0x31a79cu: goto label_31a79c;
        case 0x31a7a0u: goto label_31a7a0;
        case 0x31a7a4u: goto label_31a7a4;
        case 0x31a7a8u: goto label_31a7a8;
        case 0x31a7acu: goto label_31a7ac;
        case 0x31a7b0u: goto label_31a7b0;
        case 0x31a7b4u: goto label_31a7b4;
        case 0x31a7b8u: goto label_31a7b8;
        case 0x31a7bcu: goto label_31a7bc;
        case 0x31a7c0u: goto label_31a7c0;
        case 0x31a7c4u: goto label_31a7c4;
        case 0x31a7c8u: goto label_31a7c8;
        case 0x31a7ccu: goto label_31a7cc;
        case 0x31a7d0u: goto label_31a7d0;
        case 0x31a7d4u: goto label_31a7d4;
        case 0x31a7d8u: goto label_31a7d8;
        case 0x31a7dcu: goto label_31a7dc;
        case 0x31a7e0u: goto label_31a7e0;
        case 0x31a7e4u: goto label_31a7e4;
        case 0x31a7e8u: goto label_31a7e8;
        case 0x31a7ecu: goto label_31a7ec;
        case 0x31a7f0u: goto label_31a7f0;
        case 0x31a7f4u: goto label_31a7f4;
        case 0x31a7f8u: goto label_31a7f8;
        case 0x31a7fcu: goto label_31a7fc;
        case 0x31a800u: goto label_31a800;
        case 0x31a804u: goto label_31a804;
        case 0x31a808u: goto label_31a808;
        case 0x31a80cu: goto label_31a80c;
        case 0x31a810u: goto label_31a810;
        case 0x31a814u: goto label_31a814;
        case 0x31a818u: goto label_31a818;
        case 0x31a81cu: goto label_31a81c;
        case 0x31a820u: goto label_31a820;
        case 0x31a824u: goto label_31a824;
        case 0x31a828u: goto label_31a828;
        case 0x31a82cu: goto label_31a82c;
        case 0x31a830u: goto label_31a830;
        case 0x31a834u: goto label_31a834;
        case 0x31a838u: goto label_31a838;
        case 0x31a83cu: goto label_31a83c;
        case 0x31a840u: goto label_31a840;
        case 0x31a844u: goto label_31a844;
        case 0x31a848u: goto label_31a848;
        case 0x31a84cu: goto label_31a84c;
        case 0x31a850u: goto label_31a850;
        case 0x31a854u: goto label_31a854;
        case 0x31a858u: goto label_31a858;
        case 0x31a85cu: goto label_31a85c;
        case 0x31a860u: goto label_31a860;
        case 0x31a864u: goto label_31a864;
        case 0x31a868u: goto label_31a868;
        case 0x31a86cu: goto label_31a86c;
        case 0x31a870u: goto label_31a870;
        case 0x31a874u: goto label_31a874;
        case 0x31a878u: goto label_31a878;
        case 0x31a87cu: goto label_31a87c;
        case 0x31a880u: goto label_31a880;
        case 0x31a884u: goto label_31a884;
        case 0x31a888u: goto label_31a888;
        case 0x31a88cu: goto label_31a88c;
        default: break;
    }

    ctx->pc = 0x31a730u;

label_31a730:
    // 0x31a730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31a730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31a734:
    // 0x31a734: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31a734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31a738:
    // 0x31a738: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31a738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31a73c:
    // 0x31a73c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31a73cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a740:
    // 0x31a740: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31a740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31a744:
    // 0x31a744: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x31a744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_31a748:
    // 0x31a748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31a748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31a74c:
    // 0x31a74c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31a74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31a750:
    // 0x31a750: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x31a750u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31a754:
    // 0x31a754: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
label_31a758:
    if (ctx->pc == 0x31A758u) {
        ctx->pc = 0x31A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A754u;
        // 0x31a758: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A75Cu;
        goto label_31a75c;
    }
    ctx->pc = 0x31A754u;
    {
        const bool branch_taken_0x31a754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A754u;
        // 0x31a758: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a754) {
            ctx->pc = 0x31A7B4u;
            goto label_31a7b4;
        }
    }
    ctx->pc = 0x31A75Cu;
label_31a75c:
    // 0x31a75c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x31a75cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31a760:
    // 0x31a760: 0x56110006  bnel        $s0, $s1, . + 4 + (0x6 << 2)
label_31a764:
    if (ctx->pc == 0x31A764u) {
        ctx->pc = 0x31A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A760u;
        // 0x31a764: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A768u;
        goto label_31a768;
    }
    ctx->pc = 0x31A760u;
    {
        const bool branch_taken_0x31a760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x31a760) {
            ctx->pc = 0x31A764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A760u;
            // 0x31a764: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A77Cu;
            goto label_31a77c;
        }
    }
    ctx->pc = 0x31A768u;
label_31a768:
    // 0x31a768: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x31a768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_31a76c:
    // 0x31a76c: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
label_31a770:
    if (ctx->pc == 0x31A770u) {
        ctx->pc = 0x31A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A76Cu;
        // 0x31a770: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A774u;
        goto label_31a774;
    }
    ctx->pc = 0x31A76Cu;
    {
        const bool branch_taken_0x31a76c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x31a76c) {
            ctx->pc = 0x31A770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A76Cu;
            // 0x31a770: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A77Cu;
            goto label_31a77c;
        }
    }
    ctx->pc = 0x31A774u;
label_31a774:
    // 0x31a774: 0x1000003f  b           . + 4 + (0x3F << 2)
label_31a778:
    if (ctx->pc == 0x31A778u) {
        ctx->pc = 0x31A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A774u;
        // 0x31a778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A77Cu;
        goto label_31a77c;
    }
    ctx->pc = 0x31A774u;
    {
        const bool branch_taken_0x31a774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A774u;
        // 0x31a778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a774) {
            ctx->pc = 0x31A874u;
            goto label_31a874;
        }
    }
    ctx->pc = 0x31A77Cu;
label_31a77c:
    // 0x31a77c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x31a77cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_31a780:
    // 0x31a780: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x31a780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_31a784:
    // 0x31a784: 0x40f809  jalr        $v0
label_31a788:
    if (ctx->pc == 0x31A788u) {
        ctx->pc = 0x31A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A784u;
        // 0x31a788: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A78Cu;
        goto label_31a78c;
    }
    ctx->pc = 0x31A784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31A78Cu);
        ctx->pc = 0x31A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A784u;
        // 0x31a788: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A784u, 0x31A78Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A78Cu;
label_31a78c:
    // 0x31a78c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_31a790:
    if (ctx->pc == 0x31A790u) {
        ctx->pc = 0x31A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A78Cu;
        // 0x31a790: 0x92420018  lbu         $v0, 0x18($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A794u;
        goto label_31a794;
    }
    ctx->pc = 0x31A78Cu;
    {
        const bool branch_taken_0x31a78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a78c) {
            ctx->pc = 0x31A790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A78Cu;
            // 0x31a790: 0x92420018  lbu         $v0, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A7B8u;
            goto label_31a7b8;
        }
    }
    ctx->pc = 0x31A794u;
label_31a794:
    // 0x31a794: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x31a794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31a798:
    // 0x31a798: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31a798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31a79c:
    // 0x31a79c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31a7a0:
    // 0x31a7a0: 0x40f809  jalr        $v0
label_31a7a4:
    if (ctx->pc == 0x31A7A4u) {
        ctx->pc = 0x31A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7A0u;
        // 0x31a7a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A7A8u;
        goto label_31a7a8;
    }
    ctx->pc = 0x31A7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31A7A8u);
        ctx->pc = 0x31A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7A0u;
        // 0x31a7a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A7A0u, 0x31A7A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A7A8u;
label_31a7a8:
    // 0x31a7a8: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x31a7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31a7ac:
    // 0x31a7ac: 0x1600ffec  bnez        $s0, . + 4 + (-0x14 << 2)
label_31a7b0:
    if (ctx->pc == 0x31A7B0u) {
        ctx->pc = 0x31A7B4u;
        goto label_31a7b4;
    }
    ctx->pc = 0x31A7ACu;
    {
        const bool branch_taken_0x31a7ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a7ac) {
            ctx->pc = 0x31A760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31a760;
        }
    }
    ctx->pc = 0x31A7B4u;
label_31a7b4:
    // 0x31a7b4: 0x92420018  lbu         $v0, 0x18($s2)
    ctx->pc = 0x31a7b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_31a7b8:
    // 0x31a7b8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_31a7bc:
    if (ctx->pc == 0x31A7BCu) {
        ctx->pc = 0x31A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7B8u;
        // 0x31a7bc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A7C0u;
        goto label_31a7c0;
    }
    ctx->pc = 0x31A7B8u;
    {
        const bool branch_taken_0x31a7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7B8u;
        // 0x31a7bc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a7b8) {
            ctx->pc = 0x31A870u;
            goto label_31a870;
        }
    }
    ctx->pc = 0x31A7C0u;
label_31a7c0:
    // 0x31a7c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31a7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31a7c4:
    // 0x31a7c4: 0xc0c81fc  jal         func_3207F0
label_31a7c8:
    if (ctx->pc == 0x31A7C8u) {
        ctx->pc = 0x31A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7C4u;
        // 0x31a7c8: 0x24a5bc20  addiu       $a1, $a1, -0x43E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A7CCu;
        goto label_31a7cc;
    }
    ctx->pc = 0x31A7C4u;
    SET_GPR_U32(ctx, 31, 0x31A7CCu);
    ctx->pc = 0x31A7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A7C4u;
    // 0x31a7c8: 0x24a5bc20  addiu       $a1, $a1, -0x43E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x31A7C4u, 0x31A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A7CCu;
label_31a7cc:
    // 0x31a7cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31a7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31a7d0:
    // 0x31a7d0: 0xc0c45ce  jal         func_311738
label_31a7d4:
    if (ctx->pc == 0x31A7D4u) {
        ctx->pc = 0x31A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7D0u;
        // 0x31a7d4: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A7D8u;
        goto label_31a7d8;
    }
    ctx->pc = 0x31A7D0u;
    SET_GPR_U32(ctx, 31, 0x31A7D8u);
    ctx->pc = 0x31A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A7D0u;
    // 0x31a7d4: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A7D0u, 0x31A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A7D8u;
label_31a7d8:
    // 0x31a7d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31a7d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31a7dc:
    // 0x31a7dc: 0x92420018  lbu         $v0, 0x18($s2)
    ctx->pc = 0x31a7dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_31a7e0:
    // 0x31a7e0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_31a7e4:
    if (ctx->pc == 0x31A7E4u) {
        ctx->pc = 0x31A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7E0u;
        // 0x31a7e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A7E8u;
        goto label_31a7e8;
    }
    ctx->pc = 0x31A7E0u;
    {
        const bool branch_taken_0x31a7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7E0u;
        // 0x31a7e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a7e0) {
            ctx->pc = 0x31A844u;
            goto label_31a844;
        }
    }
    ctx->pc = 0x31A7E8u;
label_31a7e8:
    // 0x31a7e8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31a7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31a7ec:
    // 0x31a7ec: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x31a7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_31a7f0:
    // 0x31a7f0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x31a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_31a7f4:
    // 0x31a7f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31a7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31a7f8:
    // 0x31a7f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31a7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31a7fc:
    // 0x31a7fc: 0x5491000d  bnel        $a0, $s1, . + 4 + (0xD << 2)
label_31a800:
    if (ctx->pc == 0x31A800u) {
        ctx->pc = 0x31A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7FCu;
        // 0x31a800: 0x92420018  lbu         $v0, 0x18($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A804u;
        goto label_31a804;
    }
    ctx->pc = 0x31A7FCu;
    {
        const bool branch_taken_0x31a7fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        if (branch_taken_0x31a7fc) {
            ctx->pc = 0x31A800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A7FCu;
            // 0x31a800: 0x92420018  lbu         $v0, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A834u;
            goto label_31a834;
        }
    }
    ctx->pc = 0x31A804u;
label_31a804:
    // 0x31a804: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31a804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31a808:
    // 0x31a808: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31a808u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31a80c:
    // 0x31a80c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31a810:
    // 0x31a810: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31a810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31a814:
    // 0x31a814: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
label_31a818:
    if (ctx->pc == 0x31A818u) {
        ctx->pc = 0x31A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A814u;
        // 0x31a818: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A81Cu;
        goto label_31a81c;
    }
    ctx->pc = 0x31A814u;
    {
        const bool branch_taken_0x31a814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A814u;
        // 0x31a818: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a814) {
            ctx->pc = 0x31A774u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31a774;
        }
    }
    ctx->pc = 0x31A81Cu;
label_31a81c:
    // 0x31a81c: 0x8ce32cd4  lw          $v1, 0x2CD4($a3)
    ctx->pc = 0x31a81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11476)));
label_31a820:
    // 0x31a820: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x31a820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31a824:
    // 0x31a824: 0x40f809  jalr        $v0
label_31a828:
    if (ctx->pc == 0x31A828u) {
        ctx->pc = 0x31A82Cu;
        goto label_31a82c;
    }
    ctx->pc = 0x31A824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31A82Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A824u, 0x31A82Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A82Cu;
label_31a82c:
    // 0x31a82c: 0x10000011  b           . + 4 + (0x11 << 2)
label_31a830:
    if (ctx->pc == 0x31A830u) {
        ctx->pc = 0x31A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A82Cu;
        // 0x31a830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A834u;
        goto label_31a834;
    }
    ctx->pc = 0x31A82Cu;
    {
        const bool branch_taken_0x31a82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A82Cu;
        // 0x31a830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a82c) {
            ctx->pc = 0x31A874u;
            goto label_31a874;
        }
    }
    ctx->pc = 0x31A834u;
label_31a834:
    // 0x31a834: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x31a834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_31a838:
    // 0x31a838: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x31a838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31a83c:
    // 0x31a83c: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
label_31a840:
    if (ctx->pc == 0x31A840u) {
        ctx->pc = 0x31A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A83Cu;
        // 0x31a840: 0x8cc2001c  lw          $v0, 0x1C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A844u;
        goto label_31a844;
    }
    ctx->pc = 0x31A83Cu;
    {
        const bool branch_taken_0x31a83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a83c) {
            ctx->pc = 0x31A840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A83Cu;
            // 0x31a840: 0x8cc2001c  lw          $v0, 0x1C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A7F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31a7f0;
        }
    }
    ctx->pc = 0x31A844u;
label_31a844:
    // 0x31a844: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31a844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31a848:
    // 0x31a848: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31a848u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31a84c:
    // 0x31a84c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31a850:
    // 0x31a850: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31a850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31a854:
    // 0x31a854: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31a858:
    if (ctx->pc == 0x31A858u) {
        ctx->pc = 0x31A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A854u;
        // 0x31a858: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A85Cu;
        goto label_31a85c;
    }
    ctx->pc = 0x31A854u;
    {
        const bool branch_taken_0x31a854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A854u;
        // 0x31a858: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a854) {
            ctx->pc = 0x31A870u;
            goto label_31a870;
        }
    }
    ctx->pc = 0x31A85Cu;
label_31a85c:
    // 0x31a85c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a860:
    // 0x31a860: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31a860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31a864:
    // 0x31a864: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31a864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31a868:
    // 0x31a868: 0xa0f809  jalr        $a1
label_31a86c:
    if (ctx->pc == 0x31A86Cu) {
        ctx->pc = 0x31A870u;
        goto label_31a870;
    }
    ctx->pc = 0x31A868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31A870u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A868u, 0x31A870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A870u;
label_31a870:
    // 0x31a870: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31a870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31a874:
    // 0x31a874: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31a874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31a878:
    // 0x31a878: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31a878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31a87c:
    // 0x31a87c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31a87cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31a880:
    // 0x31a880: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31a880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31a884:
    // 0x31a884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31a884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31a888:
    // 0x31a888: 0x3e00008  jr          $ra
label_31a88c:
    if (ctx->pc == 0x31A88Cu) {
        ctx->pc = 0x31A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A888u;
        // 0x31a88c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A890u;
        goto label_fallthrough_0x31a888;
    }
    ctx->pc = 0x31A888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A888u;
        // 0x31a88c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31a888:
    ctx->pc = 0x31A890u;
}
