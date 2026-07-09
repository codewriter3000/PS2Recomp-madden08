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

// Function: sub_004B2288
// Address: 0x4b2288 - 0x4b22b8
void sub_004B2288_0x4b2288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B2288_0x4b2288");
#endif

    ctx->pc = 0x4b2288u;

    // 0x4b2288: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4b2288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4b228c: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x4b228cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2290: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x4b2290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4b2294: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x4b2294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4b2298: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x4b2298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x4b229c: 0x2484a0b8  addiu       $a0, $a0, -0x5F48
    ctx->pc = 0x4b229cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942904));
    // 0x4b22a0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x4b22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x4b22a4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4b22a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b22a8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x4b22a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4b22ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4B22ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B22ACu;
        // 0x4b22b0: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B22ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B22B4u;
    // 0x4b22b4: 0x0  nop
    ctx->pc = 0x4b22b4u;
    // NOP
}
