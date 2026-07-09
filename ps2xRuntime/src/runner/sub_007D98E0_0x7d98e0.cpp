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

// Function: sub_007D98E0
// Address: 0x7d98e0 - 0x7d9920
void sub_007D98E0_0x7d98e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D98E0_0x7d98e0");
#endif

    ctx->pc = 0x7d98e0u;

    // 0x7d98e0: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D98E0u;
    {
        const bool branch_taken_0x7d98e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d98e0) {
            ctx->pc = 0x7D98E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D98E0u;
            // 0x7d98e4: 0x85001b  divu        $zero, $a0, $a1 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D98F0u;
            goto label_7d98f0;
        }
    }
    ctx->pc = 0x7D98E8u;
    // 0x7d98e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7D98E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D98ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D98E8u;
        // 0x7d98ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D98E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D98F0u;
label_7d98f0:
    // 0x7d98f0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D98F0u;
    {
        const bool branch_taken_0x7d98f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d98f0) {
            ctx->pc = 0x7D98F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D98F0u;
            // 0x7d98f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D98F8u;
            goto label_7d98f8;
        }
    }
    ctx->pc = 0x7D98F8u;
label_7d98f8:
    // 0x7d98f8: 0x1010  mfhi        $v0
    ctx->pc = 0x7d98f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x7d98fc: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x7d98fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7d9900: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7d9900u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7d9904: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9904u;
        // 0x7d9908: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D990Cu;
    // 0x7d990c: 0x0  nop
    ctx->pc = 0x7d990cu;
    // NOP
    // 0x7d9910: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7d9910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7d9914: 0x0  nop
    ctx->pc = 0x7d9914u;
    // NOP
    // 0x7d9918: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7d9918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7d991c: 0x0  nop
    ctx->pc = 0x7d991cu;
    // NOP
}
