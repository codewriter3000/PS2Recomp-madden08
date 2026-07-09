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

// Function: sub_006F7AA8
// Address: 0x6f7aa8 - 0x6f7ac0
void sub_006F7AA8_0x6f7aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F7AA8_0x6f7aa8");
#endif

    ctx->pc = 0x6f7aa8u;

    // 0x6f7aa8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6f7aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f7aac: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7AACu;
        // 0x6f7ab0: 0xaf82c788  sw          $v0, -0x3878($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7AB4u;
    // 0x6f7ab4: 0x0  nop
    ctx->pc = 0x6f7ab4u;
    // NOP
    // 0x6f7ab8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6f7ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f7abc: 0x0  nop
    ctx->pc = 0x6f7abcu;
    // NOP
}
