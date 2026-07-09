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

// Function: FUN_003b1510
// Address: 0x3b1510 - 0x3b153c
void FUN_003b1510_0x3b1510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1510_0x3b1510");
#endif

    switch (ctx->pc) {
        case 0x3b1528u: goto label_3b1528;
        case 0x3b1530u: goto label_3b1530;
        default: break;
    }

    ctx->pc = 0x3b1510u;

    // 0x3b1510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1514: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1518: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1518u;
    {
        const bool branch_taken_0x3b1518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1518u;
        // 0x3b151c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1518) {
            ctx->pc = 0x3B1528u;
            goto label_3b1528;
        }
    }
    ctx->pc = 0x3B1520u;
    // 0x3b1520: 0xc0ec4ae  jal         func_3B12B8
    ctx->pc = 0x3B1520u;
    SET_GPR_U32(ctx, 31, 0x3B1528u);
    ctx->pc = 0x3B1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1520u;
    // 0x3b1524: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B12B8u, 0x3B1520u, 0x3B1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1528u;
label_3b1528:
    // 0x3b1528: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1528u;
    SET_GPR_U32(ctx, 31, 0x3B1530u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1528u, 0x3B1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1530u;
label_3b1530:
    // 0x3b1530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1534: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1534u;
        // 0x3b1538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B153Cu;
}
