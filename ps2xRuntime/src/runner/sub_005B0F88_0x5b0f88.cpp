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

// Function: sub_005B0F88
// Address: 0x5b0f88 - 0x5b0fa0
void sub_005B0F88_0x5b0f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0F88_0x5b0f88");
#endif

    ctx->pc = 0x5b0f88u;

    // 0x5b0f88: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b0f88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b0f8c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x5b0f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5b0f90: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b0f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b0f94: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0F94u;
        // 0x5b0f98: 0x8c82008c  lw          $v0, 0x8C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0F9Cu;
    // 0x5b0f9c: 0x0  nop
    ctx->pc = 0x5b0f9cu;
    // NOP
}
