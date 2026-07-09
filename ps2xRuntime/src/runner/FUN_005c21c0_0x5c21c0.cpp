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

// Function: FUN_005c21c0
// Address: 0x5c21c0 - 0x5c21d8
void FUN_005c21c0_0x5c21c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c21c0_0x5c21c0");
#endif

    ctx->pc = 0x5c21c0u;

    // 0x5c21c0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5c21c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5c21c4: 0x2463e3d0  addiu       $v1, $v1, -0x1C30
    ctx->pc = 0x5c21c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960080));
    // 0x5c21c8: 0x946201b6  lhu         $v0, 0x1B6($v1)
    ctx->pc = 0x5c21c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x92E586u));
    // 0x5c21cc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x5c21ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x5c21d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C21D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C21D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C21D0u;
        // 0x5c21d4: 0xa46201b6  sh          $v0, 0x1B6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 438), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C21D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C21D8u;
}
