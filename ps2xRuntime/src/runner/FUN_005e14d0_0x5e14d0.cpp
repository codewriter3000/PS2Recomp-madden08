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

// Function: FUN_005e14d0
// Address: 0x5e14d0 - 0x5e14e8
void FUN_005e14d0_0x5e14d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e14d0_0x5e14d0");
#endif

    ctx->pc = 0x5e14d0u;

    // 0x5e14d0: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e14d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e14d4: 0x906400e0  lbu         $a0, 0xE0($v1)
    ctx->pc = 0x5e14d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x5e14d8: 0x90620048  lbu         $v0, 0x48($v1)
    ctx->pc = 0x5e14d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x5e14dc: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x5e14dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x5e14e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E14E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E14E0u;
        // 0x5e14e4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E14E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E14E8u;
}
