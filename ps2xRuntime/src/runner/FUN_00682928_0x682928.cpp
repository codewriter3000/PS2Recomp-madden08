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

// Function: FUN_00682928
// Address: 0x682928 - 0x682948
void FUN_00682928_0x682928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682928_0x682928");
#endif

    ctx->pc = 0x682928u;

    // 0x682928: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x682928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68292c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x68292cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x682930: 0x24429cc0  addiu       $v0, $v0, -0x6340
    ctx->pc = 0x682930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941888));
    // 0x682934: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x682934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x682938: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x682938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x68293c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x68293cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682940: 0x3e00008  jr          $ra
    ctx->pc = 0x682940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682940u;
        // 0x682944: 0xaf83a64c  sw          $v1, -0x59B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944332), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682948u;
}
