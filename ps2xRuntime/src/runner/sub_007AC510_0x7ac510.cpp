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

// Function: sub_007AC510
// Address: 0x7ac510 - 0x7ac540
void sub_007AC510_0x7ac510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AC510_0x7ac510");
#endif

    ctx->pc = 0x7ac510u;

    // 0x7ac510: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7ac510u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7ac514: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AC514u;
    {
        const bool branch_taken_0x7ac514 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC514u;
        // 0x7ac518: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac514) {
            ctx->pc = 0x7AC530u;
            goto label_7ac530;
        }
    }
    ctx->pc = 0x7AC51Cu;
    // 0x7ac51c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x7ac51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7ac520: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x7ac520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ac524: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x7ac524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x7ac528: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC528u;
        // 0x7ac52c: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC530u;
label_7ac530:
    // 0x7ac530: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC530u;
        // 0x7ac534: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC538u;
    // 0x7ac538: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7ac538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7ac53c: 0x0  nop
    ctx->pc = 0x7ac53cu;
    // NOP
}
