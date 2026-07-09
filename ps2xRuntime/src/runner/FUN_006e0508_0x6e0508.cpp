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

// Function: FUN_006e0508
// Address: 0x6e0508 - 0x6e0538
void FUN_006e0508_0x6e0508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e0508_0x6e0508");
#endif

    ctx->pc = 0x6e0508u;

    // 0x6e0508: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6e0508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e050c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E050Cu;
    {
        const bool branch_taken_0x6e050c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E050Cu;
        // 0x6e0510: 0x24040966  addiu       $a0, $zero, 0x966 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2406));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e050c) {
            ctx->pc = 0x6E0528u;
            goto label_6e0528;
        }
    }
    ctx->pc = 0x6E0514u;
    // 0x6e0514: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6e0514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6e0518: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6e0518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6e051c: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x6e051cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6e0520: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x6e0520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6e0524: 0x24440967  addiu       $a0, $v0, 0x967
    ctx->pc = 0x6e0524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2407));
label_6e0528:
    // 0x6e0528: 0x2c8309a9  sltiu       $v1, $a0, 0x9A9
    ctx->pc = 0x6e0528u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2473) ? 1 : 0);
    // 0x6e052c: 0x240209a8  addiu       $v0, $zero, 0x9A8
    ctx->pc = 0x6e052cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2472));
    // 0x6e0530: 0x3e00008  jr          $ra
    ctx->pc = 0x6E0530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0530u;
        // 0x6e0534: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0538u;
}
