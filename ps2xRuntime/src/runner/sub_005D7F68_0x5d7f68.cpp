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

// Function: sub_005D7F68
// Address: 0x5d7f68 - 0x5d7f90
void sub_005D7F68_0x5d7f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7F68_0x5d7f68");
#endif

    ctx->pc = 0x5d7f68u;

    // 0x5d7f68: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d7f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d7f6c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d7f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7f70: 0x24050290  addiu       $a1, $zero, 0x290
    ctx->pc = 0x5d7f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7f74: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d7f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d7f78: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5d7f78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d7f7c: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d7f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d7f80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d7f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d7f84: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7F84u;
        // 0x5d7f88: 0xa064028e  sb          $a0, 0x28E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 654), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7F8Cu;
    // 0x5d7f8c: 0x0  nop
    ctx->pc = 0x5d7f8cu;
    // NOP
}
