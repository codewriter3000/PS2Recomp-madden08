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

// Function: FUN_00457340
// Address: 0x457340 - 0x457368
void FUN_00457340_0x457340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457340_0x457340");
#endif

    ctx->pc = 0x457340u;

    // 0x457340: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x457340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x457344: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x457344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x457348: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x457348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45734c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x45734cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457350: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x457350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x457354: 0x24635608  addiu       $v1, $v1, 0x5608
    ctx->pc = 0x457354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22024));
    // 0x457358: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x457358u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x45735c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x45735cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x457360: 0x3e00008  jr          $ra
    ctx->pc = 0x457360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457360u;
        // 0x457364: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457368u;
}
