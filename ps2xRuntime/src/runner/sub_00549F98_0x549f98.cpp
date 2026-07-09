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

// Function: sub_00549F98
// Address: 0x549f98 - 0x549fc0
void sub_00549F98_0x549f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549F98_0x549f98");
#endif

    ctx->pc = 0x549f98u;

    // 0x549f98: 0x8f838ed4  lw          $v1, -0x712C($gp)
    ctx->pc = 0x549f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938324)));
    // 0x549f9c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x549F9Cu;
    {
        const bool branch_taken_0x549f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x549FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549F9Cu;
        // 0x549fa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549f9c) {
            ctx->pc = 0x549FB4u;
            goto label_549fb4;
        }
    }
    ctx->pc = 0x549FA4u;
    // 0x549fa4: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x549fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x549fa8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x549fa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x549fac: 0x24421148  addiu       $v0, $v0, 0x1148
    ctx->pc = 0x549facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4424));
    // 0x549fb0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x549fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_549fb4:
    // 0x549fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x549FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549FBCu;
    // 0x549fbc: 0x0  nop
    ctx->pc = 0x549fbcu;
    // NOP
}
