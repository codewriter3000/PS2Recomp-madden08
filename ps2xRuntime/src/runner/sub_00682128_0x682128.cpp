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

// Function: sub_00682128
// Address: 0x682128 - 0x682148
void sub_00682128_0x682128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682128_0x682128");
#endif

    ctx->pc = 0x682128u;

    // 0x682128: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x682128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x68212c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68212Cu;
    {
        const bool branch_taken_0x68212c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68212c) {
            ctx->pc = 0x68213Cu;
            goto label_68213c;
        }
    }
    ctx->pc = 0x682134u;
    // 0x682134: 0x3e00008  jr          $ra
    ctx->pc = 0x682134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682134u;
        // 0x682138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68213Cu;
label_68213c:
    // 0x68213c: 0x3e00008  jr          $ra
    ctx->pc = 0x68213Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68213Cu;
        // 0x682140: 0x90420066  lbu         $v0, 0x66($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68213Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682144u;
    // 0x682144: 0x0  nop
    ctx->pc = 0x682144u;
    // NOP
}
