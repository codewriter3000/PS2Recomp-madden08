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

// Function: sub_006822D0
// Address: 0x6822d0 - 0x6822f0
void sub_006822D0_0x6822d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006822D0_0x6822d0");
#endif

    ctx->pc = 0x6822d0u;

    // 0x6822d0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6822d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6822d4: 0x244228f0  addiu       $v0, $v0, 0x28F0
    ctx->pc = 0x6822d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10480));
    // 0x6822d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6822d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6822dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6822dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6822e0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6822e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6822e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6822E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6822E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6822E4u;
        // 0x6822e8: 0x90620018  lbu         $v0, 0x18($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6822E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6822ECu;
    // 0x6822ec: 0x0  nop
    ctx->pc = 0x6822ecu;
    // NOP
}
