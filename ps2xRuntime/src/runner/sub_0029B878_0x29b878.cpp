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

// Function: sub_0029B878
// Address: 0x29b878 - 0x29b8a0
void sub_0029B878_0x29b878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B878_0x29b878");
#endif

    ctx->pc = 0x29b878u;

    // 0x29b878: 0x2403090c  addiu       $v1, $zero, 0x90C
    ctx->pc = 0x29b878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29b87c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29b87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29b880: 0x8c422f08  lw          $v0, 0x2F08($v0)
    ctx->pc = 0x29b880u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b884: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x29b884u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x29b888: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x29b888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x29b88c: 0xac242f0c  sw          $a0, 0x2F0C($at)
    ctx->pc = 0x29b88cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912F0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F0Cu, _value); } while (0);
    // 0x29b890: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29b890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29b894: 0x3e00008  jr          $ra
    ctx->pc = 0x29B894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B894u;
        // 0x29b898: 0x8c6200cc  lw          $v0, 0xCC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B89Cu;
    // 0x29b89c: 0x0  nop
    ctx->pc = 0x29b89cu;
    // NOP
}
