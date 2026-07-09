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

// Function: FUN_0076a0e0
// Address: 0x76a0e0 - 0x76a0f8
void FUN_0076a0e0_0x76a0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076a0e0_0x76a0e0");
#endif

    ctx->pc = 0x76a0e0u;

    // 0x76a0e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76a0e4: 0xfc800008  sd          $zero, 0x8($a0)
    ctx->pc = 0x76a0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 0));
    // 0x76a0e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x76a0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x76a0ec: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x76a0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x76a0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x76A0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A0F0u;
        // 0x76a0f4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A0F8u;
}
