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

// Function: FUN_0024b9c0
// Address: 0x24b9c0 - 0x24b9e0
void FUN_0024b9c0_0x24b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024b9c0_0x24b9c0");
#endif

    ctx->pc = 0x24b9c0u;

    // 0x24b9c0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24b9c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x24b9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24b9c8: 0x24421a68  addiu       $v0, $v0, 0x1A68
    ctx->pc = 0x24b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6760));
    // 0x24b9cc: 0x9783e498  lhu         $v1, -0x1B68($gp)
    ctx->pc = 0x24b9ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960280)));
    // 0x24b9d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24b9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24b9d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24b9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x24B9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B9D8u;
        // 0x24b9dc: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B9E0u;
}
