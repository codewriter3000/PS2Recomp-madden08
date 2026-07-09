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

// Function: FUN_003b1680
// Address: 0x3b1680 - 0x3b16bc
void FUN_003b1680_0x3b1680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1680_0x3b1680");
#endif

    switch (ctx->pc) {
        case 0x3b1698u: goto label_3b1698;
        case 0x3b16a0u: goto label_3b16a0;
        case 0x3b16b0u: goto label_3b16b0;
        default: break;
    }

    ctx->pc = 0x3b1680u;

    // 0x3b1680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1684: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1688: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1688u;
    {
        const bool branch_taken_0x3b1688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1688u;
        // 0x3b168c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1688) {
            ctx->pc = 0x3B16A8u;
            goto label_3b16a8;
        }
    }
    ctx->pc = 0x3B1690u;
    // 0x3b1690: 0xc0ec4b6  jal         func_3B12D8
    ctx->pc = 0x3B1690u;
    SET_GPR_U32(ctx, 31, 0x3B1698u);
    ctx->pc = 0x3B1694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1690u;
    // 0x3b1694: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B12D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B12D8u, 0x3B1690u, 0x3B1698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1698u;
label_3b1698:
    // 0x3b1698: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B1698u;
    SET_GPR_U32(ctx, 31, 0x3B16A0u);
    ctx->pc = 0x3B169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1698u;
    // 0x3b169c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B1698u, 0x3B16A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16A0u;
label_3b16a0:
    // 0x3b16a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B16A0u;
    {
        const bool branch_taken_0x3b16a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B16A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16A0u;
        // 0x3b16a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b16a0) {
            ctx->pc = 0x3B16B4u;
            goto label_3b16b4;
        }
    }
    ctx->pc = 0x3B16A8u;
label_3b16a8:
    // 0x3b16a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B16A8u;
    SET_GPR_U32(ctx, 31, 0x3B16B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B16A8u, 0x3B16B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16B0u;
label_3b16b0:
    // 0x3b16b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b16b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b16b4:
    // 0x3b16b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B16B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B16B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16B4u;
        // 0x3b16b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B16B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B16BCu;
}
