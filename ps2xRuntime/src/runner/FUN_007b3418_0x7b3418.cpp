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

// Function: FUN_007b3418
// Address: 0x7b3418 - 0x7b3440
void FUN_007b3418_0x7b3418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3418_0x7b3418");
#endif

    switch (ctx->pc) {
        case 0x7b3434u: goto label_7b3434;
        default: break;
    }

    ctx->pc = 0x7b3418u;

    // 0x7b3418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b3418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b341c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B341Cu;
    {
        const bool branch_taken_0x7b341c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B3420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B341Cu;
        // 0x7b3420: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b341c) {
            ctx->pc = 0x7B342Cu;
            goto label_7b342c;
        }
    }
    ctx->pc = 0x7B3424u;
    // 0x7b3424: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B3424u;
    {
        const bool branch_taken_0x7b3424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3424u;
        // 0x7b3428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3424) {
            ctx->pc = 0x7B3434u;
            goto label_7b3434;
        }
    }
    ctx->pc = 0x7B342Cu;
label_7b342c:
    // 0x7b342c: 0xc1ed1a6  jal         func_7B4698
    ctx->pc = 0x7B342Cu;
    SET_GPR_U32(ctx, 31, 0x7B3434u);
    ctx->pc = 0x7B3430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B342Cu;
    // 0x7b3430: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x7B342Cu, 0x7B3434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3434u;
label_7b3434:
    // 0x7b3434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3438: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3438u;
        // 0x7b343c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3440u;
}
