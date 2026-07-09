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

// Function: FUN_0081a2d8
// Address: 0x81a2d8 - 0x81a394
void FUN_0081a2d8_0x81a2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a2d8_0x81a2d8");
#endif

    switch (ctx->pc) {
        case 0x81a338u: goto label_81a338;
        case 0x81a344u: goto label_81a344;
        case 0x81a364u: goto label_81a364;
        case 0x81a374u: goto label_81a374;
        default: break;
    }

    ctx->pc = 0x81a2d8u;

    // 0x81a2d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81a2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81a2dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x81a2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x81a2e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x81a2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x81a2e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81a2e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a2e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x81a2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x81a2ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x81a2ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a2f0: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x81A2F0u;
    {
        const bool branch_taken_0x81a2f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A2F0u;
        // 0x81a2f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a2f0) {
            ctx->pc = 0x81A354u;
            goto label_81a354;
        }
    }
    ctx->pc = 0x81A2F8u;
    // 0x81a2f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x81a2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81a2fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x81a2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x81a300: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x81a300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x81a304: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x81a304u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x81a308: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x81a308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x81a30c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x81a30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x81a310: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x81a310u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x81a314: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x81a314u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x81a318: 0xa72826  xor         $a1, $a1, $a3
    ctx->pc = 0x81a318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 7));
    // 0x81a31c: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x81a31cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x81a320: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x81a320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x81a324: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x81a324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
    // 0x81a328: 0x2258825  or          $s1, $s1, $a1
    ctx->pc = 0x81a328u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 5));
    // 0x81a32c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x81a32cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x81a330: 0xc2069bc  jal         func_81A6F0
    ctx->pc = 0x81A330u;
    SET_GPR_U32(ctx, 31, 0x81A338u);
    ctx->pc = 0x81A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A330u;
    // 0x81a334: 0x2238825  or          $s1, $s1, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A6F0u, 0x81A330u, 0x81A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A338u;
label_81a338:
    // 0x81a338: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x81a338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x81a33c: 0xc2069bc  jal         func_81A6F0
    ctx->pc = 0x81A33Cu;
    SET_GPR_U32(ctx, 31, 0x81A344u);
    ctx->pc = 0x81A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A33Cu;
    // 0x81a340: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A6F0u, 0x81A33Cu, 0x81A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A344u;
label_81a344:
    // 0x81a344: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x81a344u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x81a348: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x81a348u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x81a34c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x81A34Cu;
    {
        const bool branch_taken_0x81a34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A34Cu;
        // 0x81a350: 0x2308825  or          $s1, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a34c) {
            ctx->pc = 0x81A378u;
            goto label_81a378;
        }
    }
    ctx->pc = 0x81A354u;
label_81a354:
    // 0x81a354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81a354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a358: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x81a358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x81a35c: 0xc206886  jal         func_81A218
    ctx->pc = 0x81A35Cu;
    SET_GPR_U32(ctx, 31, 0x81A364u);
    ctx->pc = 0x81A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A35Cu;
    // 0x81a360: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x81A35Cu, 0x81A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A364u;
label_81a364:
    // 0x81a364: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x81a364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x81a368: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x81a368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a36c: 0xc206886  jal         func_81A218
    ctx->pc = 0x81A36Cu;
    SET_GPR_U32(ctx, 31, 0x81A374u);
    ctx->pc = 0x81A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A36Cu;
    // 0x81a370: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x81A36Cu, 0x81A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A374u;
label_81a374:
    // 0x81a374: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x81a374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_81a378:
    // 0x81a378: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x81a378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a37c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x81a37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81a380: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x81a380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a384: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x81a384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a38c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A38Cu;
        // 0x81a390: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A394u;
}
