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

// Function: FUN_00242798
// Address: 0x242798 - 0x2428c0
void FUN_00242798_0x242798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00242798_0x242798");
#endif

    switch (ctx->pc) {
        case 0x2427dcu: goto label_2427dc;
        case 0x242830u: goto label_242830;
        case 0x242864u: goto label_242864;
        case 0x242880u: goto label_242880;
        case 0x2428a0u: goto label_2428a0;
        default: break;
    }

    ctx->pc = 0x242798u;

    // 0x242798: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x242798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24279c: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x24279cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2427a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2427a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2427a4: 0x829818  mult        $s3, $a0, $v0
    ctx->pc = 0x2427a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x2427a8: 0x8f83e10c  lw          $v1, -0x1EF4($gp)
    ctx->pc = 0x2427a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x2427ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2427acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2427b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2427b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2427b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2427b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2427b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2427b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2427bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2427bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2427c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2427c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2427c4: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2427c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2427c8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2427c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2427cc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2427ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2427d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2427d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2427d4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x2427D4u;
    SET_GPR_U32(ctx, 31, 0x2427DCu);
    ctx->pc = 0x2427D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2427D4u;
    // 0x2427d8: 0x8c640048  lw          $a0, 0x48($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x2427D4u, 0x2427DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2427DCu;
label_2427dc:
    // 0x2427dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2427dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2427e0: 0x12030015  beq         $s0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2427E0u;
    {
        const bool branch_taken_0x2427e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2427E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427E0u;
        // 0x2427e4: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2427e0) {
            ctx->pc = 0x242838u;
            goto label_242838;
        }
    }
    ctx->pc = 0x2427E8u;
    // 0x2427e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2427E8u;
    {
        const bool branch_taken_0x2427e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2427ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427E8u;
        // 0x2427ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2427e8) {
            ctx->pc = 0x242800u;
            goto label_242800;
        }
    }
    ctx->pc = 0x2427F0u;
    // 0x2427f0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2427F0u;
    {
        const bool branch_taken_0x2427f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2427F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427F0u;
        // 0x2427f4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2427f0) {
            ctx->pc = 0x242818u;
            goto label_242818;
        }
    }
    ctx->pc = 0x2427F8u;
    // 0x2427f8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2427F8u;
    {
        const bool branch_taken_0x2427f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2427FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2427F8u;
        // 0x2427fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2427f8) {
            ctx->pc = 0x2428A8u;
            goto label_2428a8;
        }
    }
    ctx->pc = 0x242800u;
label_242800:
    // 0x242800: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x242800u;
    {
        const bool branch_taken_0x242800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x242804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242800u;
        // 0x242804: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242800) {
            ctx->pc = 0x24286Cu;
            goto label_24286c;
        }
    }
    ctx->pc = 0x242808u;
    // 0x242808: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x242808u;
    {
        const bool branch_taken_0x242808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x24280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242808u;
        // 0x24280c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242808) {
            ctx->pc = 0x242888u;
            goto label_242888;
        }
    }
    ctx->pc = 0x242810u;
    // 0x242810: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x242810u;
    {
        const bool branch_taken_0x242810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242810u;
        // 0x242814: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242810) {
            ctx->pc = 0x2428A8u;
            goto label_2428a8;
        }
    }
    ctx->pc = 0x242818u;
label_242818:
    // 0x242818: 0x8f85e10c  lw          $a1, -0x1EF4($gp)
    ctx->pc = 0x242818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x24281c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24281cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242820: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x242820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242824: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x242824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x242828: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x242828u;
    SET_GPR_U32(ctx, 31, 0x242830u);
    ctx->pc = 0x24282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242828u;
    // 0x24282c: 0x24a50032  addiu       $a1, $a1, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x242828u, 0x242830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242830u;
label_242830:
    // 0x242830: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x242830u;
    {
        const bool branch_taken_0x242830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242830u;
        // 0x242834: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242830) {
            ctx->pc = 0x2428A4u;
            goto label_2428a4;
        }
    }
    ctx->pc = 0x242838u;
label_242838:
    // 0x242838: 0x8f82e10c  lw          $v0, -0x1EF4($gp)
    ctx->pc = 0x242838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x24283c: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x24283cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x242840: 0x24a54b98  addiu       $a1, $a1, 0x4B98
    ctx->pc = 0x242840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19352));
    // 0x242844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x242844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242848: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x242848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x24284c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24284cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242850: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x242850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x242854: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x242854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x242858: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x242858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x24285c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24285Cu;
    SET_GPR_U32(ctx, 31, 0x242864u);
    ctx->pc = 0x242860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24285Cu;
    // 0x242860: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24285Cu, 0x242864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242864u;
label_242864:
    // 0x242864: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x242864u;
    {
        const bool branch_taken_0x242864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242864u;
        // 0x242868: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242864) {
            ctx->pc = 0x2428A4u;
            goto label_2428a4;
        }
    }
    ctx->pc = 0x24286Cu;
label_24286c:
    // 0x24286c: 0x8f85e10c  lw          $a1, -0x1EF4($gp)
    ctx->pc = 0x24286cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x242870: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x242870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242874: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x242874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242878: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x242878u;
    SET_GPR_U32(ctx, 31, 0x242880u);
    ctx->pc = 0x24287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242878u;
    // 0x24287c: 0xb32821  addu        $a1, $a1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x242878u, 0x242880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242880u;
label_242880:
    // 0x242880: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x242880u;
    {
        const bool branch_taken_0x242880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242880u;
        // 0x242884: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242880) {
            ctx->pc = 0x2428A4u;
            goto label_2428a4;
        }
    }
    ctx->pc = 0x242888u;
label_242888:
    // 0x242888: 0x8f85e10c  lw          $a1, -0x1EF4($gp)
    ctx->pc = 0x242888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x24288c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24288cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242890: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x242890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242894: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x242894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x242898: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x242898u;
    SET_GPR_U32(ctx, 31, 0x2428A0u);
    ctx->pc = 0x24289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242898u;
    // 0x24289c: 0x24a50019  addiu       $a1, $a1, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x242898u, 0x2428A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2428A0u;
label_2428a0:
    // 0x2428a0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2428a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2428a4:
    // 0x2428a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2428a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2428a8:
    // 0x2428a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2428a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2428ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2428acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2428b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2428b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2428b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2428b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2428b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2428B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2428BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428B8u;
        // 0x2428bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2428B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2428C0u;
}
