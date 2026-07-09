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

// Function: FUN_003a3688
// Address: 0x3a3688 - 0x3a36cc
void FUN_003a3688_0x3a3688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3688_0x3a3688");
#endif

    switch (ctx->pc) {
        case 0x3a36a8u: goto label_3a36a8;
        case 0x3a36b0u: goto label_3a36b0;
        case 0x3a36c0u: goto label_3a36c0;
        default: break;
    }

    ctx->pc = 0x3a3688u;

    // 0x3a3688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a368c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a368cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3690: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A3690u;
    {
        const bool branch_taken_0x3a3690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3690u;
        // 0x3a3694: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3690) {
            ctx->pc = 0x3A36B8u;
            goto label_3a36b8;
        }
    }
    ctx->pc = 0x3A3698u;
    // 0x3a3698: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a369c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a369cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3a36a0: 0xc0e4ace  jal         func_392B38
    ctx->pc = 0x3A36A0u;
    SET_GPR_U32(ctx, 31, 0x3A36A8u);
    ctx->pc = 0x3A36A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A36A0u;
    // 0x3a36a4: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392B38u, 0x3A36A0u, 0x3A36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36A8u;
label_3a36a8:
    // 0x3a36a8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A36A8u;
    SET_GPR_U32(ctx, 31, 0x3A36B0u);
    ctx->pc = 0x3A36ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A36A8u;
    // 0x3a36ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A36A8u, 0x3A36B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36B0u;
label_3a36b0:
    // 0x3a36b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A36B0u;
    {
        const bool branch_taken_0x3a36b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A36B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36B0u;
        // 0x3a36b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a36b0) {
            ctx->pc = 0x3A36C4u;
            goto label_3a36c4;
        }
    }
    ctx->pc = 0x3A36B8u;
label_3a36b8:
    // 0x3a36b8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A36B8u;
    SET_GPR_U32(ctx, 31, 0x3A36C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A36B8u, 0x3A36C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36C0u;
label_3a36c0:
    // 0x3a36c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a36c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a36c4:
    // 0x3a36c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A36C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36C4u;
        // 0x3a36c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A36C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A36CCu;
}
