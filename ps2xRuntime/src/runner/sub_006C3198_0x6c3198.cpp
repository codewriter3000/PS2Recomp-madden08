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

// Function: sub_006C3198
// Address: 0x6c3198 - 0x6c31b0
void sub_006C3198_0x6c3198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C3198_0x6c3198");
#endif

    ctx->pc = 0x6c3198u;

    // 0x6c3198: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x6c3198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x6c319c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x6c319cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x6c31a0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6c31a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6c31a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C31A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C31A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C31A4u;
        // 0x6c31a8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C31A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C31ACu;
    // 0x6c31ac: 0x0  nop
    ctx->pc = 0x6c31acu;
    // NOP
}
