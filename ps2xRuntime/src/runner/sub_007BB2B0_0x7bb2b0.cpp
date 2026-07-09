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

// Function: sub_007BB2B0
// Address: 0x7bb2b0 - 0x7bb2d0
void sub_007BB2B0_0x7bb2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB2B0_0x7bb2b0");
#endif

    ctx->pc = 0x7bb2b0u;

    // 0x7bb2b0: 0x93821b80  lbu         $v0, 0x1B80($gp)
    ctx->pc = 0x7bb2b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7040)));
    // 0x7bb2b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BB2B4u;
    {
        const bool branch_taken_0x7bb2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bb2b4) {
            ctx->pc = 0x7BB2C4u;
            goto label_7bb2c4;
        }
    }
    ctx->pc = 0x7BB2BCu;
    // 0x7bb2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB2BCu;
        // 0x7bb2c0: 0x8c82006c  lw          $v0, 0x6C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB2C4u;
label_7bb2c4:
    // 0x7bb2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB2C4u;
        // 0x7bb2c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB2CCu;
    // 0x7bb2cc: 0x0  nop
    ctx->pc = 0x7bb2ccu;
    // NOP
}
