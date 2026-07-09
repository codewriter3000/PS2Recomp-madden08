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

// Function: FUN_007cae20
// Address: 0x7cae20 - 0x7cae58
void FUN_007cae20_0x7cae20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cae20_0x7cae20");
#endif

    ctx->pc = 0x7cae20u;

    // 0x7cae20: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7cae20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7cae24: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x7cae24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7cae28: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7cae28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7cae2c: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x7cae2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7cae30: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7cae30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7cae34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CAE34u;
    {
        const bool branch_taken_0x7cae34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAE34u;
        // 0x7cae38: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cae34) {
            ctx->pc = 0x7CAE44u;
            goto label_7cae44;
        }
    }
    ctx->pc = 0x7CAE3Cu;
    // 0x7cae3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAE3Cu;
        // 0x7cae40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAE44u;
label_7cae44:
    // 0x7cae44: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7cae44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7cae48: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x7cae48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7cae4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7cae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7cae50: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAE50u;
        // 0x7cae54: 0x90620001  lbu         $v0, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAE58u;
}
