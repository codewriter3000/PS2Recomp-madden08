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

// Function: FUN_003aa4e0
// Address: 0x3aa4e0 - 0x3aa500
void FUN_003aa4e0_0x3aa4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aa4e0_0x3aa4e0");
#endif

    ctx->pc = 0x3aa4e0u;

    // 0x3aa4e0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa4e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3aa4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3aa4e8: 0x24420c70  addiu       $v0, $v0, 0xC70
    ctx->pc = 0x3aa4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3184));
    // 0x3aa4ec: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x3aa4ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x3aa4f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3aa4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3aa4f4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3aa4f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA4F8u;
        // 0x3aa4fc: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA500u;
}
