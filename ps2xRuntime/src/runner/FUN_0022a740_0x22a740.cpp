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

// Function: FUN_0022a740
// Address: 0x22a740 - 0x22a768
void FUN_0022a740_0x22a740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a740_0x22a740");
#endif

    ctx->pc = 0x22a740u;

    // 0x22a740: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22a740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22a744: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x22a744u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x22a748: 0x24420438  addiu       $v0, $v0, 0x438
    ctx->pc = 0x22a748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1080));
    // 0x22a74c: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x22a74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x22a750: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x22a750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22a754: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x22a754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x22a758: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x22a758u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x22a75c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x22a75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22a760: 0x3e00008  jr          $ra
    ctx->pc = 0x22A760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A760u;
        // 0x22a764: 0xace40000  sw          $a0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A768u;
}
