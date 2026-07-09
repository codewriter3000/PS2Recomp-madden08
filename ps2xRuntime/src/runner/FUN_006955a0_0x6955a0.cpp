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

// Function: FUN_006955a0
// Address: 0x6955a0 - 0x6955b8
void FUN_006955a0_0x6955a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006955a0_0x6955a0");
#endif

    ctx->pc = 0x6955a0u;

    // 0x6955a0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6955a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6955a4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6955a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6955a8: 0x24633120  addiu       $v1, $v1, 0x3120
    ctx->pc = 0x6955a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
    // 0x6955ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6955acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6955b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6955B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6955B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6955B0u;
        // 0x6955b4: 0x9062071a  lbu         $v0, 0x71A($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1818)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6955B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6955B8u;
}
