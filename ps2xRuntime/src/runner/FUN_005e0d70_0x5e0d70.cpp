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

// Function: FUN_005e0d70
// Address: 0x5e0d70 - 0x5e0d88
void FUN_005e0d70_0x5e0d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0d70_0x5e0d70");
#endif

    ctx->pc = 0x5e0d70u;

    // 0x5e0d70: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e0d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0d74: 0x90640049  lbu         $a0, 0x49($v1)
    ctx->pc = 0x5e0d74u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 73)));
    // 0x5e0d78: 0x9062004a  lbu         $v0, 0x4A($v1)
    ctx->pc = 0x5e0d78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 74)));
    // 0x5e0d7c: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x5e0d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x5e0d80: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0D80u;
        // 0x5e0d84: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0D88u;
}
