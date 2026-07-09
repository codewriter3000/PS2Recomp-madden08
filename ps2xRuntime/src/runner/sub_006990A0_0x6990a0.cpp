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

// Function: sub_006990A0
// Address: 0x6990a0 - 0x6990b8
void sub_006990A0_0x6990a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006990A0_0x6990a0");
#endif

    ctx->pc = 0x6990a0u;

    // 0x6990a0: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x6990a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x6990a4: 0xa380b1cc  sb          $zero, -0x4E34($gp)
    ctx->pc = 0x6990a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947276), (uint8_t)GPR_U32(ctx, 0));
    // 0x6990a8: 0xaf82b1d0  sw          $v0, -0x4E30($gp)
    ctx->pc = 0x6990a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947280), GPR_U32(ctx, 2));
    // 0x6990ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6990ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6990B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6990ACu;
        // 0x6990b0: 0xa380b1cd  sb          $zero, -0x4E33($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947277), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6990ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6990B4u;
    // 0x6990b4: 0x0  nop
    ctx->pc = 0x6990b4u;
    // NOP
}
