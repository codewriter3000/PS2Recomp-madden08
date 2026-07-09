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

// Function: sub_007BFC38
// Address: 0x7bfc38 - 0x7bfc78
void sub_007BFC38_0x7bfc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BFC38_0x7bfc38");
#endif

    ctx->pc = 0x7bfc38u;

    // 0x7bfc38: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bfc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bfc3c: 0x8c447a2c  lw          $a0, 0x7A2C($v0)
    ctx->pc = 0x7bfc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x957A2Cu));
    // 0x7bfc40: 0x2c830030  sltiu       $v1, $a0, 0x30
    ctx->pc = 0x7bfc40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x7bfc44: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BFC44u;
    {
        const bool branch_taken_0x7bfc44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BFC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC44u;
        // 0x7bfc48: 0x2c820032  sltiu       $v0, $a0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfc44) {
            ctx->pc = 0x7BFC6Cu;
            goto label_7bfc6c;
        }
    }
    ctx->pc = 0x7BFC4Cu;
    // 0x7bfc4c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BFC4Cu;
    {
        const bool branch_taken_0x7bfc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC4Cu;
        // 0x7bfc50: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfc4c) {
            ctx->pc = 0x7BFC64u;
            goto label_7bfc64;
        }
    }
    ctx->pc = 0x7BFC54u;
    // 0x7bfc54: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BFC54u;
    {
        const bool branch_taken_0x7bfc54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC54u;
        // 0x7bfc58: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfc54) {
            ctx->pc = 0x7BFC6Cu;
            goto label_7bfc6c;
        }
    }
    ctx->pc = 0x7BFC5Cu;
    // 0x7bfc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFC64u;
label_7bfc64:
    // 0x7bfc64: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC64u;
        // 0x7bfc68: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFC6Cu;
label_7bfc6c:
    // 0x7bfc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC6Cu;
        // 0x7bfc70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFC74u;
    // 0x7bfc74: 0x0  nop
    ctx->pc = 0x7bfc74u;
    // NOP
}
