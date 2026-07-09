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

// Function: sub_0043DAA0
// Address: 0x43daa0 - 0x43dac8
void sub_0043DAA0_0x43daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043DAA0_0x43daa0");
#endif

    ctx->pc = 0x43daa0u;

    // 0x43daa0: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43daa4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43daa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43daa8: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x43daa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43daac: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x43daacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dab0: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x43dab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x43dab4: 0x8ca2008c  lw          $v0, 0x8C($a1)
    ctx->pc = 0x43dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
    // 0x43dab8: 0x3e00008  jr          $ra
    ctx->pc = 0x43DAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DAB8u;
        // 0x43dabc: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DAC0u;
    // 0x43dac0: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x43dac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    // 0x43dac4: 0x0  nop
    ctx->pc = 0x43dac4u;
    // NOP
}
