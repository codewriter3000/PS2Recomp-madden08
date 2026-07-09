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

// Function: FUN_002d43b8
// Address: 0x2d43b8 - 0x2d4470
void FUN_002d43b8_0x2d43b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d43b8_0x2d43b8");
#endif

    switch (ctx->pc) {
        case 0x2d4400u: goto label_2d4400;
        case 0x2d440cu: goto label_2d440c;
        case 0x2d4428u: goto label_2d4428;
        default: break;
    }

    ctx->pc = 0x2d43b8u;

    // 0x2d43b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d43b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2d43bc: 0x8f8208a8  lw          $v0, 0x8A8($gp)
    ctx->pc = 0x2d43bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2216)));
    // 0x2d43c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d43c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2d43c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2d43c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2d43c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d43c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d43cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d43ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d43d0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2d43d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d43d4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2d43d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2d43d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2d43d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d43dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d43dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2d43e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2d43e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d43e4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2d43e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2d43e8: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2D43E8u;
    {
        const bool branch_taken_0x2d43e8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D43E8u;
        // 0x2d43ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d43e8) {
            ctx->pc = 0x2D4448u;
            goto label_2d4448;
        }
    }
    ctx->pc = 0x2D43F0u;
    // 0x2d43f0: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x2d43f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d43f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d43f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d43f8: 0x8f8508a4  lw          $a1, 0x8A4($gp)
    ctx->pc = 0x2d43f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d43fc: 0x0  nop
    ctx->pc = 0x2d43fcu;
    // NOP
label_2d4400:
    // 0x2d4400: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2d4400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4404: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2D4404u;
    SET_GPR_U32(ctx, 31, 0x2D440Cu);
    ctx->pc = 0x2D4408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4404u;
    // 0x2d4408: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2D4404u, 0x2D440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D440Cu;
label_2d440c:
    // 0x2d440c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D440Cu;
    {
        const bool branch_taken_0x2d440c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d440c) {
            ctx->pc = 0x2D4410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D440Cu;
            // 0x2d4410: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4430u;
            goto label_2d4430;
        }
    }
    ctx->pc = 0x2D4414u;
    // 0x2d4414: 0x8f8508a4  lw          $a1, 0x8A4($gp)
    ctx->pc = 0x2d4414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d4418: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d4418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d441c: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x2d441cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x2d4420: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2D4420u;
    SET_GPR_U32(ctx, 31, 0x2D4428u);
    ctx->pc = 0x2D4424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4420u;
    // 0x2d4424: 0x24a50011  addiu       $a1, $a1, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2D4420u, 0x2D4428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4428u;
label_2d4428:
    // 0x2d4428: 0x202900a  movz        $s2, $s0, $v0
    ctx->pc = 0x2d4428u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
    // 0x2d442c: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x2d442cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_2d4430:
    // 0x2d4430: 0x16550005  bne         $s2, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4430u;
    {
        const bool branch_taken_0x2d4430 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x2D4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4430u;
        // 0x2d4434: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4430) {
            ctx->pc = 0x2D4448u;
            goto label_2d4448;
        }
    }
    ctx->pc = 0x2D4438u;
    // 0x2d4438: 0x8f8208a8  lw          $v0, 0x8A8($gp)
    ctx->pc = 0x2d4438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2216)));
    // 0x2d443c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2d443cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d4440: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2D4440u;
    {
        const bool branch_taken_0x2d4440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4440) {
            ctx->pc = 0x2D4444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4440u;
            // 0x2d4444: 0x8f8508a4  lw          $a1, 0x8A4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d4400;
        }
    }
    ctx->pc = 0x2D4448u;
label_2d4448:
    // 0x2d4448: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2d4448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d444c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d444cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d4450: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d4450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d4454: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d4454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d4458: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d4458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d445c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2d445cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d4460: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2d4460u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d4464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d4464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d4468: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4468u;
        // 0x2d446c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4470u;
}
