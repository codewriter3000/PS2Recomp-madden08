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

// Function: sub_007E0058
// Address: 0x7e0058 - 0x7e0080
void sub_007E0058_0x7e0058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0058_0x7e0058");
#endif

    ctx->pc = 0x7e0058u;

    // 0x7e0058: 0x8f821ea4  lw          $v0, 0x1EA4($gp)
    ctx->pc = 0x7e0058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7844)));
    // 0x7e005c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E005Cu;
    {
        const bool branch_taken_0x7e005c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e005c) {
            ctx->pc = 0x7E006Cu;
            goto label_7e006c;
        }
    }
    ctx->pc = 0x7E0064u;
    // 0x7e0064: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0064u;
        // 0x7e0068: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E006Cu;
label_7e006c:
    // 0x7e006c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E006Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E006Cu;
        // 0x7e0070: 0x8c420020  lw          $v0, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E006Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0074u;
    // 0x7e0074: 0x0  nop
    ctx->pc = 0x7e0074u;
    // NOP
    // 0x7e0078: 0x0  nop
    ctx->pc = 0x7e0078u;
    // NOP
    // 0x7e007c: 0x0  nop
    ctx->pc = 0x7e007cu;
    // NOP
}
