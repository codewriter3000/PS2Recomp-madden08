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

// Function: FUN_0032a310
// Address: 0x32a310 - 0x32a350
void FUN_0032a310_0x32a310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a310_0x32a310");
#endif

    ctx->pc = 0x32a310u;

    // 0x32a310: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x32a310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x32a314: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x32a314u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973148u));
    // 0x32a318: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x32a318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x32a31c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x32a31cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x973150u));
    // 0x32a320: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x32a320u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x32a324: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x32a324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x32a328: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x32a328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x32a32c: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x32a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x32a330: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x32A330u;
    {
        const bool branch_taken_0x32a330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a330) {
            ctx->pc = 0x32A334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A330u;
            // 0x32a334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A348u;
            goto label_32a348;
        }
    }
    ctx->pc = 0x32A338u;
    // 0x32a338: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32a338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32a33c: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x32a33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x32a340: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32A340u;
    {
        const bool branch_taken_0x32a340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a340) {
            ctx->pc = 0x32A344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A340u;
            // 0x32a344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A348u;
            goto label_32a348;
        }
    }
    ctx->pc = 0x32A348u;
label_32a348:
    // 0x32a348: 0x3e00008  jr          $ra
    ctx->pc = 0x32A348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A350u;
}
