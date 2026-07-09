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

// Function: sub_002BBAC8
// Address: 0x2bbac8 - 0x2bbae8
void sub_002BBAC8_0x2bbac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BBAC8_0x2bbac8");
#endif

    ctx->pc = 0x2bbac8u;

    // 0x2bbac8: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x2bbac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2bbacc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BBACCu;
    {
        const bool branch_taken_0x2bbacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBACCu;
        // 0x2bbad0: 0x28820013  slti        $v0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbacc) {
            ctx->pc = 0x2BBADCu;
            goto label_2bbadc;
        }
    }
    ctx->pc = 0x2BBAD4u;
    // 0x2bbad4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBAD4u;
        // 0x2bbad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBADCu;
label_2bbadc:
    // 0x2bbadc: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBAE4u;
    // 0x2bbae4: 0x0  nop
    ctx->pc = 0x2bbae4u;
    // NOP
}
