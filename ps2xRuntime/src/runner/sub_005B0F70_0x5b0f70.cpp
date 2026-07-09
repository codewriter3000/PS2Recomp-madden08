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

// Function: sub_005B0F70
// Address: 0x5b0f70 - 0x5b0f88
void sub_005B0F70_0x5b0f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0F70_0x5b0f70");
#endif

    ctx->pc = 0x5b0f70u;

    // 0x5b0f70: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b0f70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b0f74: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x5b0f74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5b0f78: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b0f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b0f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0F7Cu;
        // 0x5b0f80: 0xac86008c  sw          $a2, 0x8C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0F84u;
    // 0x5b0f84: 0x0  nop
    ctx->pc = 0x5b0f84u;
    // NOP
}
