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

// Function: FUN_003a5070
// Address: 0x3a5070 - 0x3a50b0
void FUN_003a5070_0x3a5070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5070_0x3a5070");
#endif

    switch (ctx->pc) {
        case 0x3a508cu: goto label_3a508c;
        case 0x3a5094u: goto label_3a5094;
        case 0x3a50a4u: goto label_3a50a4;
        default: break;
    }

    ctx->pc = 0x3a5070u;

    // 0x3a5070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a5074: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a5074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a5078: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A5078u;
    {
        const bool branch_taken_0x3a5078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5078u;
        // 0x3a507c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5078) {
            ctx->pc = 0x3A509Cu;
            goto label_3a509c;
        }
    }
    ctx->pc = 0x3A5080u;
    // 0x3a5080: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a5080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a5084: 0xc0e54a0  jal         func_395280
    ctx->pc = 0x3A5084u;
    SET_GPR_U32(ctx, 31, 0x3A508Cu);
    ctx->pc = 0x3A5088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5084u;
    // 0x3a5088: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395280u, 0x3A5084u, 0x3A508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A508Cu;
label_3a508c:
    // 0x3a508c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A508Cu;
    SET_GPR_U32(ctx, 31, 0x3A5094u);
    ctx->pc = 0x3A5090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A508Cu;
    // 0x3a5090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A508Cu, 0x3A5094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5094u;
label_3a5094:
    // 0x3a5094: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A5094u;
    {
        const bool branch_taken_0x3a5094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5094u;
        // 0x3a5098: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5094) {
            ctx->pc = 0x3A50A8u;
            goto label_3a50a8;
        }
    }
    ctx->pc = 0x3A509Cu;
label_3a509c:
    // 0x3a509c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A509Cu;
    SET_GPR_U32(ctx, 31, 0x3A50A4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A509Cu, 0x3A50A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50A4u;
label_3a50a4:
    // 0x3a50a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a50a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a50a8:
    // 0x3a50a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A50A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A50ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50A8u;
        // 0x3a50ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A50A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A50B0u;
}
