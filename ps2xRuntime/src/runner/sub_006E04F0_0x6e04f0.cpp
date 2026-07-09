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

// Function: sub_006E04F0
// Address: 0x6e04f0 - 0x6e0508
void sub_006E04F0_0x6e04f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E04F0_0x6e04f0");
#endif

    ctx->pc = 0x6e04f0u;

    // 0x6e04f0: 0x2484075e  addiu       $a0, $a0, 0x75E
    ctx->pc = 0x6e04f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1886));
    // 0x6e04f4: 0x24020965  addiu       $v0, $zero, 0x965
    ctx->pc = 0x6e04f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2405));
    // 0x6e04f8: 0x2c830966  sltiu       $v1, $a0, 0x966
    ctx->pc = 0x6e04f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2406) ? 1 : 0);
    // 0x6e04fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E04FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E04FCu;
        // 0x6e0500: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E04FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0504u;
    // 0x6e0504: 0x0  nop
    ctx->pc = 0x6e0504u;
    // NOP
}
