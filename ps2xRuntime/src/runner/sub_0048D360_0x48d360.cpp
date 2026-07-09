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

// Function: sub_0048D360
// Address: 0x48d360 - 0x48d380
void sub_0048D360_0x48d360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048D360_0x48d360");
#endif

    ctx->pc = 0x48d360u;

    // 0x48d360: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x48d360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x48d364: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x48d364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x48d368: 0xa38289da  sb          $v0, -0x7626($gp)
    ctx->pc = 0x48d368u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937050), (uint8_t)GPR_U32(ctx, 2));
    // 0x48d36c: 0xa38389db  sb          $v1, -0x7625($gp)
    ctx->pc = 0x48d36cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937051), (uint8_t)GPR_U32(ctx, 3));
    // 0x48d370: 0xa38389d8  sb          $v1, -0x7628($gp)
    ctx->pc = 0x48d370u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 3));
    // 0x48d374: 0x3e00008  jr          $ra
    ctx->pc = 0x48D374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D374u;
        // 0x48d378: 0xa38389d9  sb          $v1, -0x7627($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937049), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D37Cu;
    // 0x48d37c: 0x0  nop
    ctx->pc = 0x48d37cu;
    // NOP
}
