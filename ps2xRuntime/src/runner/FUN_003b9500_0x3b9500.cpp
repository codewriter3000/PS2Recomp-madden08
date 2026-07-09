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

// Function: FUN_003b9500
// Address: 0x3b9500 - 0x3b953c
void FUN_003b9500_0x3b9500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9500_0x3b9500");
#endif

    switch (ctx->pc) {
        case 0x3b9518u: goto label_3b9518;
        case 0x3b9520u: goto label_3b9520;
        case 0x3b9530u: goto label_3b9530;
        default: break;
    }

    ctx->pc = 0x3b9500u;

    // 0x3b9500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9504: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9508: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B9508u;
    {
        const bool branch_taken_0x3b9508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9508u;
        // 0x3b950c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9508) {
            ctx->pc = 0x3B9528u;
            goto label_3b9528;
        }
    }
    ctx->pc = 0x3B9510u;
    // 0x3b9510: 0xc0ee4a2  jal         func_3B9288
    ctx->pc = 0x3B9510u;
    SET_GPR_U32(ctx, 31, 0x3B9518u);
    ctx->pc = 0x3B9514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9510u;
    // 0x3b9514: 0x8f844840  lw          $a0, 0x4840($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9288u, 0x3B9510u, 0x3B9518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9518u;
label_3b9518:
    // 0x3b9518: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B9518u;
    SET_GPR_U32(ctx, 31, 0x3B9520u);
    ctx->pc = 0x3B951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9518u;
    // 0x3b951c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B9518u, 0x3B9520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9520u;
label_3b9520:
    // 0x3b9520: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9520u;
    {
        const bool branch_taken_0x3b9520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9520u;
        // 0x3b9524: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9520) {
            ctx->pc = 0x3B9534u;
            goto label_3b9534;
        }
    }
    ctx->pc = 0x3B9528u;
label_3b9528:
    // 0x3b9528: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9528u;
    SET_GPR_U32(ctx, 31, 0x3B9530u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9528u, 0x3B9530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9530u;
label_3b9530:
    // 0x3b9530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9534:
    // 0x3b9534: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9534u;
        // 0x3b9538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B953Cu;
}
