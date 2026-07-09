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

// Function: FUN_00524f00
// Address: 0x524f00 - 0x524f28
void FUN_00524f00_0x524f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524f00_0x524f00");
#endif

    ctx->pc = 0x524f00u;

    // 0x524f00: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x524f00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x524f04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x524F04u;
    {
        const bool branch_taken_0x524f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524F04u;
        // 0x524f08: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524f04) {
            ctx->pc = 0x524F20u;
            goto label_524f20;
        }
    }
    ctx->pc = 0x524F0Cu;
    // 0x524f0c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x524f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x524f10: 0x8f838d48  lw          $v1, -0x72B8($gp)
    ctx->pc = 0x524f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524f14: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x524f14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x524f18: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x524f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x524f1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x524f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_524f20:
    // 0x524f20: 0x3e00008  jr          $ra
    ctx->pc = 0x524F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524F20u;
        // 0x524f24: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524F28u;
}
