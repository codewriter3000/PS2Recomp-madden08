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

// Function: FUN_003b8510
// Address: 0x3b8510 - 0x3b853c
void FUN_003b8510_0x3b8510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8510_0x3b8510");
#endif

    switch (ctx->pc) {
        case 0x3b8528u: goto label_3b8528;
        case 0x3b8530u: goto label_3b8530;
        default: break;
    }

    ctx->pc = 0x3b8510u;

    // 0x3b8510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8514: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8518: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8518u;
    {
        const bool branch_taken_0x3b8518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8518u;
        // 0x3b851c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8518) {
            ctx->pc = 0x3B8528u;
            goto label_3b8528;
        }
    }
    ctx->pc = 0x3B8520u;
    // 0x3b8520: 0xc0ee0da  jal         func_3B8368
    ctx->pc = 0x3B8520u;
    SET_GPR_U32(ctx, 31, 0x3B8528u);
    ctx->pc = 0x3B8524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8520u;
    // 0x3b8524: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8368u, 0x3B8520u, 0x3B8528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8528u;
label_3b8528:
    // 0x3b8528: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8528u;
    SET_GPR_U32(ctx, 31, 0x3B8530u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8528u, 0x3B8530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8530u;
label_3b8530:
    // 0x3b8530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8534: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8534u;
        // 0x3b8538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B853Cu;
}
