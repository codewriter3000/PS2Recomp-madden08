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

// Function: FUN_0039c1c0
// Address: 0x39c1c0 - 0x39c200
void FUN_0039c1c0_0x39c1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c1c0_0x39c1c0");
#endif

    switch (ctx->pc) {
        case 0x39c1dcu: goto label_39c1dc;
        case 0x39c1e4u: goto label_39c1e4;
        case 0x39c1f4u: goto label_39c1f4;
        default: break;
    }

    ctx->pc = 0x39c1c0u;

    // 0x39c1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c1c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c1c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39C1C8u;
    {
        const bool branch_taken_0x39c1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1C8u;
        // 0x39c1cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c1c8) {
            ctx->pc = 0x39C1ECu;
            goto label_39c1ec;
        }
    }
    ctx->pc = 0x39C1D0u;
    // 0x39c1d0: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39c1d4: 0xc0e19ea  jal         func_3867A8
    ctx->pc = 0x39C1D4u;
    SET_GPR_U32(ctx, 31, 0x39C1DCu);
    ctx->pc = 0x39C1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C1D4u;
    // 0x39c1d8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867A8u, 0x39C1D4u, 0x39C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1DCu;
label_39c1dc:
    // 0x39c1dc: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39C1DCu;
    SET_GPR_U32(ctx, 31, 0x39C1E4u);
    ctx->pc = 0x39C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C1DCu;
    // 0x39c1e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39C1DCu, 0x39C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1E4u;
label_39c1e4:
    // 0x39c1e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39C1E4u;
    {
        const bool branch_taken_0x39c1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1E4u;
        // 0x39c1e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c1e4) {
            ctx->pc = 0x39C1F8u;
            goto label_39c1f8;
        }
    }
    ctx->pc = 0x39C1ECu;
label_39c1ec:
    // 0x39c1ec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C1ECu;
    SET_GPR_U32(ctx, 31, 0x39C1F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C1ECu, 0x39C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1F4u;
label_39c1f4:
    // 0x39c1f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c1f8:
    // 0x39c1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x39C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1F8u;
        // 0x39c1fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C200u;
}
