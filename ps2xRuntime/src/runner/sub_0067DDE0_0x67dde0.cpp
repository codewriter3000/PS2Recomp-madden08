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

// Function: sub_0067DDE0
// Address: 0x67dde0 - 0x67de00
void sub_0067DDE0_0x67dde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067DDE0_0x67dde0");
#endif

    ctx->pc = 0x67dde0u;

    // 0x67dde0: 0x24030094  addiu       $v1, $zero, 0x94
    ctx->pc = 0x67dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67dde4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67dde8: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67ddec: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x67ddecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x67ddf0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x67ddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x67ddf4: 0x3e00008  jr          $ra
    ctx->pc = 0x67DDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DDF4u;
        // 0x67ddf8: 0xa0450005  sb          $a1, 0x5($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DDFCu;
    // 0x67ddfc: 0x0  nop
    ctx->pc = 0x67ddfcu;
    // NOP
}
