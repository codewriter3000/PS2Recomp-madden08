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

// Function: sub_0032F310
// Address: 0x32f310 - 0x32f330
void sub_0032F310_0x32f310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032F310_0x32f310");
#endif

    ctx->pc = 0x32f310u;

    // 0x32f310: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x32f310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x32f314: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x32f314u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x32f318: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x32f318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x32f31c: 0x3e00008  jr          $ra
    ctx->pc = 0x32F31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F31Cu;
        // 0x32f320: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F324u;
    // 0x32f324: 0x0  nop
    ctx->pc = 0x32f324u;
    // NOP
    // 0x32f328: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32f328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32f32c: 0x0  nop
    ctx->pc = 0x32f32cu;
    // NOP
}
