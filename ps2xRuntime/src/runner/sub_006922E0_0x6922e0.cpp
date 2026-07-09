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

// Function: sub_006922E0
// Address: 0x6922e0 - 0x6922f8
void sub_006922E0_0x6922e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006922E0_0x6922e0");
#endif

    ctx->pc = 0x6922e0u;

    // 0x6922e0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6922e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6922e4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6922e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6922e8: 0xaf82b03c  sw          $v0, -0x4FC4($gp)
    ctx->pc = 0x6922e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946876), GPR_U32(ctx, 2));
    // 0x6922ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6922ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6922F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6922ECu;
        // 0x6922f0: 0xaf83b040  sw          $v1, -0x4FC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946880), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6922ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6922F4u;
    // 0x6922f4: 0x0  nop
    ctx->pc = 0x6922f4u;
    // NOP
}
