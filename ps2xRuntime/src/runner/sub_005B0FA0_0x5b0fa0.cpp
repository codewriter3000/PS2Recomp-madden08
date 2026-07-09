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

// Function: sub_005B0FA0
// Address: 0x5b0fa0 - 0x5b0fb8
void sub_005B0FA0_0x5b0fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0FA0_0x5b0fa0");
#endif

    ctx->pc = 0x5b0fa0u;

    // 0x5b0fa0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b0fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b0fa4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x5b0fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5b0fa8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b0fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b0fac: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0FACu;
        // 0x5b0fb0: 0xac860094  sw          $a2, 0x94($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0FB4u;
    // 0x5b0fb4: 0x0  nop
    ctx->pc = 0x5b0fb4u;
    // NOP
}
