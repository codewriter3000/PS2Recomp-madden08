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

// Function: FUN_003a36d0
// Address: 0x3a36d0 - 0x3a3714
void FUN_003a36d0_0x3a36d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a36d0_0x3a36d0");
#endif

    switch (ctx->pc) {
        case 0x3a36f0u: goto label_3a36f0;
        case 0x3a36f8u: goto label_3a36f8;
        case 0x3a3708u: goto label_3a3708;
        default: break;
    }

    ctx->pc = 0x3a36d0u;

    // 0x3a36d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a36d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a36d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a36d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a36d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A36D8u;
    {
        const bool branch_taken_0x3a36d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36D8u;
        // 0x3a36dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a36d8) {
            ctx->pc = 0x3A3700u;
            goto label_3a3700;
        }
    }
    ctx->pc = 0x3A36E0u;
    // 0x3a36e0: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a36e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a36e4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a36e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3a36e8: 0xc0e4aec  jal         func_392BB0
    ctx->pc = 0x3A36E8u;
    SET_GPR_U32(ctx, 31, 0x3A36F0u);
    ctx->pc = 0x3A36ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A36E8u;
    // 0x3a36ec: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392BB0u, 0x3A36E8u, 0x3A36F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36F0u;
label_3a36f0:
    // 0x3a36f0: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A36F0u;
    SET_GPR_U32(ctx, 31, 0x3A36F8u);
    ctx->pc = 0x3A36F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A36F0u;
    // 0x3a36f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A36F0u, 0x3A36F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A36F8u;
label_3a36f8:
    // 0x3a36f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A36F8u;
    {
        const bool branch_taken_0x3a36f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A36F8u;
        // 0x3a36fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a36f8) {
            ctx->pc = 0x3A370Cu;
            goto label_3a370c;
        }
    }
    ctx->pc = 0x3A3700u;
label_3a3700:
    // 0x3a3700: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3700u;
    SET_GPR_U32(ctx, 31, 0x3A3708u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3700u, 0x3A3708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3708u;
label_3a3708:
    // 0x3a3708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a370c:
    // 0x3a370c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A370Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A370Cu;
        // 0x3a3710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A370Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3714u;
}
