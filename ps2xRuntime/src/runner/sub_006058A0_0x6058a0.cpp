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

// Function: sub_006058A0
// Address: 0x6058a0 - 0x6058c8
void sub_006058A0_0x6058a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006058A0_0x6058a0");
#endif

    ctx->pc = 0x6058a0u;

    // 0x6058a0: 0x24840400  addiu       $a0, $a0, 0x400
    ctx->pc = 0x6058a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x6058a4: 0x90820054  lbu         $v0, 0x54($a0)
    ctx->pc = 0x6058a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x6058a8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x6058a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x6058ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6058ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6058B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6058ACu;
        // 0x6058b0: 0xa0820054  sb          $v0, 0x54($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6058ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6058B4u;
    // 0x6058b4: 0x0  nop
    ctx->pc = 0x6058b4u;
    // NOP
    // 0x6058b8: 0xa0820054  sb          $v0, 0x54($a0)
    ctx->pc = 0x6058b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x6058bc: 0x0  nop
    ctx->pc = 0x6058bcu;
    // NOP
    // 0x6058c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6058c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6058c4: 0x0  nop
    ctx->pc = 0x6058c4u;
    // NOP
}
