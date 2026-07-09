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

// Function: FUN_0037d5d0
// Address: 0x37d5d0 - 0x37d608
void FUN_0037d5d0_0x37d5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037d5d0_0x37d5d0");
#endif

    ctx->pc = 0x37d5d0u;

    // 0x37d5d0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x37d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x37d5d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x37d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x37d5d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x37d5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x37d5dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x37d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x37d5e0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x37d5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x37d5e4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x37d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x37d5e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x37d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x37d5ec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x37d5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x37d5f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x37d5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x37d5f4: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x37d5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x37d5f8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x37d5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x37d5fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x37d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x37d600: 0x3e00008  jr          $ra
    ctx->pc = 0x37D600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D600u;
        // 0x37d604: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D608u;
}
