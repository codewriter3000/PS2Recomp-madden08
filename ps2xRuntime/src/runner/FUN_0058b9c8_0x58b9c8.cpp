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

// Function: FUN_0058b9c8
// Address: 0x58b9c8 - 0x58ba00
void FUN_0058b9c8_0x58b9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058b9c8_0x58b9c8");
#endif

    ctx->pc = 0x58b9c8u;

    // 0x58b9c8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x58b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x58b9cc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x58b9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x58b9d0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x58b9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x58b9d4: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x58b9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x58b9d8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x58b9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x58b9dc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x58b9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x58b9e0: 0xa0670001  sb          $a3, 0x1($v1)
    ctx->pc = 0x58b9e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x58b9e4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x58b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x58b9e8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x58b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x58b9ec: 0xa0480002  sb          $t0, 0x2($v0)
    ctx->pc = 0x58b9ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x58b9f0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x58b9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x58b9f4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x58b9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x58b9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x58B9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B9F8u;
        // 0x58b9fc: 0xa0a90003  sb          $t1, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BA00u;
}
