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

// Function: FUN_00559190
// Address: 0x559190 - 0x5591b0
void FUN_00559190_0x559190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00559190_0x559190");
#endif

    ctx->pc = 0x559190u;

    // 0x559190: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559194: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x559194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x559198: 0xa0640118  sb          $a0, 0x118($v1)
    ctx->pc = 0x559198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 280), (uint8_t)GPR_U32(ctx, 4));
    // 0x55919c: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x5591a0: 0xa0440119  sb          $a0, 0x119($v0)
    ctx->pc = 0x5591a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 281), (uint8_t)GPR_U32(ctx, 4));
    // 0x5591a4: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x5591a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x5591a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5591A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5591ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5591A8u;
        // 0x5591ac: 0xa064011a  sb          $a0, 0x11A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 282), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5591A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5591B0u;
}
