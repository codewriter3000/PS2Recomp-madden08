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

// Function: FUN_003b1700
// Address: 0x3b1700 - 0x3b173c
void FUN_003b1700_0x3b1700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1700_0x3b1700");
#endif

    switch (ctx->pc) {
        case 0x3b1718u: goto label_3b1718;
        case 0x3b1720u: goto label_3b1720;
        case 0x3b1730u: goto label_3b1730;
        default: break;
    }

    ctx->pc = 0x3b1700u;

    // 0x3b1700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1704: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1708: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1708u;
    {
        const bool branch_taken_0x3b1708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1708u;
        // 0x3b170c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1708) {
            ctx->pc = 0x3B1728u;
            goto label_3b1728;
        }
    }
    ctx->pc = 0x3B1710u;
    // 0x3b1710: 0xc0ec4de  jal         func_3B1378
    ctx->pc = 0x3B1710u;
    SET_GPR_U32(ctx, 31, 0x3B1718u);
    ctx->pc = 0x3B1714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1710u;
    // 0x3b1714: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1378u, 0x3B1710u, 0x3B1718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1718u;
label_3b1718:
    // 0x3b1718: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B1718u;
    SET_GPR_U32(ctx, 31, 0x3B1720u);
    ctx->pc = 0x3B171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1718u;
    // 0x3b171c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B1718u, 0x3B1720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1720u;
label_3b1720:
    // 0x3b1720: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1720u;
    {
        const bool branch_taken_0x3b1720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1720u;
        // 0x3b1724: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1720) {
            ctx->pc = 0x3B1734u;
            goto label_3b1734;
        }
    }
    ctx->pc = 0x3B1728u;
label_3b1728:
    // 0x3b1728: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1728u;
    SET_GPR_U32(ctx, 31, 0x3B1730u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1728u, 0x3B1730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1730u;
label_3b1730:
    // 0x3b1730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1734:
    // 0x3b1734: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1734u;
        // 0x3b1738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B173Cu;
}
