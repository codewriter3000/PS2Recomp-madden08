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

// Function: FUN_003b1740
// Address: 0x3b1740 - 0x3b177c
void FUN_003b1740_0x3b1740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1740_0x3b1740");
#endif

    switch (ctx->pc) {
        case 0x3b1758u: goto label_3b1758;
        case 0x3b1760u: goto label_3b1760;
        case 0x3b1770u: goto label_3b1770;
        default: break;
    }

    ctx->pc = 0x3b1740u;

    // 0x3b1740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1744: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1748: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1748u;
    {
        const bool branch_taken_0x3b1748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1748u;
        // 0x3b174c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1748) {
            ctx->pc = 0x3B1768u;
            goto label_3b1768;
        }
    }
    ctx->pc = 0x3B1750u;
    // 0x3b1750: 0xc0ec4e4  jal         func_3B1390
    ctx->pc = 0x3B1750u;
    SET_GPR_U32(ctx, 31, 0x3B1758u);
    ctx->pc = 0x3B1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1750u;
    // 0x3b1754: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1390u, 0x3B1750u, 0x3B1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1758u;
label_3b1758:
    // 0x3b1758: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B1758u;
    SET_GPR_U32(ctx, 31, 0x3B1760u);
    ctx->pc = 0x3B175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1758u;
    // 0x3b175c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B1758u, 0x3B1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1760u;
label_3b1760:
    // 0x3b1760: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1760u;
    {
        const bool branch_taken_0x3b1760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1760u;
        // 0x3b1764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1760) {
            ctx->pc = 0x3B1774u;
            goto label_3b1774;
        }
    }
    ctx->pc = 0x3B1768u;
label_3b1768:
    // 0x3b1768: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1768u;
    SET_GPR_U32(ctx, 31, 0x3B1770u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1768u, 0x3B1770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1770u;
label_3b1770:
    // 0x3b1770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1774:
    // 0x3b1774: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1774u;
        // 0x3b1778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B177Cu;
}
