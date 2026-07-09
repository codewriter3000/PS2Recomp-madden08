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

// Function: sub_005D9728
// Address: 0x5d9728 - 0x5d9750
void sub_005D9728_0x5d9728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D9728_0x5d9728");
#endif

    ctx->pc = 0x5d9728u;

    // 0x5d9728: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d9728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d972c: 0x8c422858  lw          $v0, 0x2858($v0)
    ctx->pc = 0x5d972cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912858u));
    // 0x5d9730: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x5d9730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9734: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5d9734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5d9738: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x5d9738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d973c: 0x2463e5e0  addiu       $v1, $v1, -0x1A20
    ctx->pc = 0x5d973cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960608));
    // 0x5d9740: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d9740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d9744: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9744u;
        // 0x5d9748: 0x8c620280  lw          $v0, 0x280($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 640)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D974Cu;
    // 0x5d974c: 0x0  nop
    ctx->pc = 0x5d974cu;
    // NOP
}
