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

// Function: FUN_007a7e60
// Address: 0x7a7e60 - 0x7a7e88
void FUN_007a7e60_0x7a7e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7e60_0x7a7e60");
#endif

    ctx->pc = 0x7a7e60u;

    // 0x7a7e60: 0x9782589c  lhu         $v0, 0x589C($gp)
    ctx->pc = 0x7a7e60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a7e64: 0x978358a0  lhu         $v1, 0x58A0($gp)
    ctx->pc = 0x7a7e64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22688)));
    // 0x7a7e68: 0x8f8558b0  lw          $a1, 0x58B0($gp)
    ctx->pc = 0x7a7e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7e6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a7e70: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a7e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a7e74: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7a7e74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a7e78: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x7a7e78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x7a7e7c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7a7e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7a7e80: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7E80u;
        // 0x7a7e84: 0x90820012  lbu         $v0, 0x12($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7E88u;
}
