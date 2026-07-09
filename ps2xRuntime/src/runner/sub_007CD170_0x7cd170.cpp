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

// Function: sub_007CD170
// Address: 0x7cd170 - 0x7cd218
void sub_007CD170_0x7cd170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD170_0x7cd170");
#endif

    switch (ctx->pc) {
        case 0x7cd188u: goto label_7cd188;
        case 0x7cd190u: goto label_7cd190;
        case 0x7cd1b0u: goto label_7cd1b0;
        case 0x7cd1e8u: goto label_7cd1e8;
        default: break;
    }

    ctx->pc = 0x7cd170u;

    // 0x7cd170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7cd170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7cd174: 0x8f82596c  lw          $v0, 0x596C($gp)
    ctx->pc = 0x7cd174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22892)));
    // 0x7cd178: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7cd178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7cd17c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd180: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CD180u;
    {
        const bool branch_taken_0x7cd180 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7CD184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD180u;
        // 0x7cd184: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd180) {
            ctx->pc = 0x7CD1A8u;
            goto label_7cd1a8;
        }
    }
    ctx->pc = 0x7CD188u;
label_7cd188:
    // 0x7cd188: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x7CD188u;
    SET_GPR_U32(ctx, 31, 0x7CD190u);
    ctx->pc = 0x7CD18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD188u;
    // 0x7cd18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x7CD188u, 0x7CD190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD190u;
label_7cd190:
    // 0x7cd190: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7cd190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7cd194: 0x8f82596c  lw          $v0, 0x596C($gp)
    ctx->pc = 0x7cd194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22892)));
    // 0x7cd198: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x7cd198u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7cd19c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7cd19cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7cd1a0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7CD1A0u;
    {
        const bool branch_taken_0x7cd1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cd1a0) {
            ctx->pc = 0x7CD188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cd188;
        }
    }
    ctx->pc = 0x7CD1A8u;
label_7cd1a8:
    // 0x7cd1a8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CD1A8u;
    SET_GPR_U32(ctx, 31, 0x7CD1B0u);
    ctx->pc = 0x7CD1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD1A8u;
    // 0x7cd1ac: 0x8f845968  lw          $a0, 0x5968($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CD1A8u, 0x7CD1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD1B0u;
label_7cd1b0:
    // 0x7cd1b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7cd1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD1B8u;
        // 0x7cd1bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD1C0u;
    // 0x7cd1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cd1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cd1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd1c8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x7cd1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7cd1cc: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7cd1ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7cd1d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7cd1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7cd1d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7cd1d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7cd1d8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CD1D8u;
    {
        const bool branch_taken_0x7cd1d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CD1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD1D8u;
        // 0x7cd1dc: 0xa0820002  sb          $v0, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd1d8) {
            ctx->pc = 0x7CD1E8u;
            goto label_7cd1e8;
        }
    }
    ctx->pc = 0x7CD1E0u;
    // 0x7cd1e0: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x7CD1E0u;
    SET_GPR_U32(ctx, 31, 0x7CD1E8u);
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x7CD1E0u, 0x7CD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD1E8u;
label_7cd1e8:
    // 0x7cd1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cd1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cd1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD1F0u;
        // 0x7cd1f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD1F8u;
    // 0x7cd1f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7cd1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7cd1fc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7cd1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7cd200: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CD200u;
    {
        const bool branch_taken_0x7cd200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD200u;
        // 0x7cd204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd200) {
            ctx->pc = 0x7CD210u;
            goto label_7cd210;
        }
    }
    ctx->pc = 0x7CD208u;
    // 0x7cd208: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD208u;
        // 0x7cd20c: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD210u;
label_7cd210:
    // 0x7cd210: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD210u;
        // 0x7cd214: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD218u;
}
