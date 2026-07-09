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

// Function: FUN_00666a20
// Address: 0x666a20 - 0x666a38
void FUN_00666a20_0x666a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666a20_0x666a20");
#endif

    ctx->pc = 0x666a20u;

    // 0x666a20: 0x38a50096  xori        $a1, $a1, 0x96
    ctx->pc = 0x666a20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)150);
    // 0x666a24: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x666a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x666a28: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x666a28u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x666a2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x666a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666a30: 0x3e00008  jr          $ra
    ctx->pc = 0x666A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666A30u;
        // 0x666a34: 0xa0652d8a  sb          $a1, 0x2D8A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 11658), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666A38u;
}
