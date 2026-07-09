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

// Function: sub_006C31C0
// Address: 0x6c31c0 - 0x6c31d8
void sub_006C31C0_0x6c31c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C31C0_0x6c31c0");
#endif

    ctx->pc = 0x6c31c0u;

    // 0x6c31c0: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x6c31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6c31c4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x6c31c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6c31c8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6c31c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6c31cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C31CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C31D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C31CCu;
        // 0x6c31d0: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C31CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C31D4u;
    // 0x6c31d4: 0x0  nop
    ctx->pc = 0x6c31d4u;
    // NOP
}
