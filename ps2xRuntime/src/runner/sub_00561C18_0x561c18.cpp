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

// Function: sub_00561C18
// Address: 0x561c18 - 0x561c38
void sub_00561C18_0x561c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561C18_0x561c18");
#endif

    ctx->pc = 0x561c18u;

    // 0x561c18: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561c1c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561C1Cu;
    {
        const bool branch_taken_0x561c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561c1c) {
            ctx->pc = 0x561C2Cu;
            goto label_561c2c;
        }
    }
    ctx->pc = 0x561C24u;
    // 0x561c24: 0x3e00008  jr          $ra
    ctx->pc = 0x561C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561C24u;
        // 0x561c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561C2Cu;
label_561c2c:
    // 0x561c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x561C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561C2Cu;
        // 0x561c30: 0x8c420144  lw          $v0, 0x144($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561C34u;
    // 0x561c34: 0x0  nop
    ctx->pc = 0x561c34u;
    // NOP
}
