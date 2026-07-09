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

// Function: sub_00291168
// Address: 0x291168 - 0x291180
void sub_00291168_0x291168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00291168_0x291168");
#endif

    ctx->pc = 0x291168u;

    // 0x291168: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x291168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x29116c: 0x8c625bf4  lw          $v0, 0x5BF4($v1)
    ctx->pc = 0x29116cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885BF4u));
    // 0x291170: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x291170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x291174: 0x3e00008  jr          $ra
    ctx->pc = 0x291174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x291178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291174u;
        // 0x291178: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29117Cu;
    // 0x29117c: 0x0  nop
    ctx->pc = 0x29117cu;
    // NOP
}
