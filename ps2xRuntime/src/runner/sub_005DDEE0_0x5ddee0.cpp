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

// Function: sub_005DDEE0
// Address: 0x5ddee0 - 0x5ddf00
void sub_005DDEE0_0x5ddee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DDEE0_0x5ddee0");
#endif

    ctx->pc = 0x5ddee0u;

    // 0x5ddee0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5ddee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ddee4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5ddee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5ddee8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5ddee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ddeec: 0x24635a58  addiu       $v1, $v1, 0x5A58
    ctx->pc = 0x5ddeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23128));
    // 0x5ddef0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ddef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ddef4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DDEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DDEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDEF4u;
        // 0x5ddef8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDEFCu;
    // 0x5ddefc: 0x0  nop
    ctx->pc = 0x5ddefcu;
    // NOP
}
