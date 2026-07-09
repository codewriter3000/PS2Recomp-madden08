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

// Function: sub_004A6D20
// Address: 0x4a6d20 - 0x4a6d50
void sub_004A6D20_0x4a6d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A6D20_0x4a6d20");
#endif

    ctx->pc = 0x4a6d20u;

    // 0x4a6d20: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4a6d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a6d24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a6d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a6d28: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a6d28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6d2c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x4a6d2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4a6d30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4a6d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4a6d34: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x4a6d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4a6d38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A6D38u;
    {
        const bool branch_taken_0x4a6d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6D38u;
        // 0x4a6d3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6d38) {
            ctx->pc = 0x4A6D44u;
            goto label_4a6d44;
        }
    }
    ctx->pc = 0x4A6D40u;
    // 0x4a6d40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4a6d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4a6d44:
    // 0x4a6d44: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6D44u;
        // 0x4a6d48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6D4Cu;
    // 0x4a6d4c: 0x0  nop
    ctx->pc = 0x4a6d4cu;
    // NOP
}
