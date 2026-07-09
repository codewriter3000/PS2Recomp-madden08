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

// Function: sub_00435930
// Address: 0x435930 - 0x435948
void sub_00435930_0x435930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435930_0x435930");
#endif

    ctx->pc = 0x435930u;

    // 0x435930: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435934: 0x244286a0  addiu       $v0, $v0, -0x7960
    ctx->pc = 0x435934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936224));
    // 0x435938: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x435938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43593c: 0x3e00008  jr          $ra
    ctx->pc = 0x43593Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43593Cu;
        // 0x435940: 0xa045008c  sb          $a1, 0x8C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 140), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43593Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435944u;
    // 0x435944: 0x0  nop
    ctx->pc = 0x435944u;
    // NOP
}
