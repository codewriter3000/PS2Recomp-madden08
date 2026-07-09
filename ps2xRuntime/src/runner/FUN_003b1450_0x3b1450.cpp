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

// Function: FUN_003b1450
// Address: 0x3b1450 - 0x3b147c
void FUN_003b1450_0x3b1450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1450_0x3b1450");
#endif

    switch (ctx->pc) {
        case 0x3b1468u: goto label_3b1468;
        case 0x3b1470u: goto label_3b1470;
        default: break;
    }

    ctx->pc = 0x3b1450u;

    // 0x3b1450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1454: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1458: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1458u;
    {
        const bool branch_taken_0x3b1458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1458u;
        // 0x3b145c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1458) {
            ctx->pc = 0x3B1468u;
            goto label_3b1468;
        }
    }
    ctx->pc = 0x3B1460u;
    // 0x3b1460: 0xc0ec462  jal         func_3B1188
    ctx->pc = 0x3B1460u;
    SET_GPR_U32(ctx, 31, 0x3B1468u);
    ctx->pc = 0x3B1464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1460u;
    // 0x3b1464: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1188u, 0x3B1460u, 0x3B1468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1468u;
label_3b1468:
    // 0x3b1468: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1468u;
    SET_GPR_U32(ctx, 31, 0x3B1470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1468u, 0x3B1470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1470u;
label_3b1470:
    // 0x3b1470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1474: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1474u;
        // 0x3b1478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B147Cu;
}
