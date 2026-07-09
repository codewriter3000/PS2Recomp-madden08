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

// Function: FUN_003ada38
// Address: 0x3ada38 - 0x3ada74
void FUN_003ada38_0x3ada38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ada38_0x3ada38");
#endif

    switch (ctx->pc) {
        case 0x3ada50u: goto label_3ada50;
        case 0x3ada60u: goto label_3ada60;
        case 0x3ada68u: goto label_3ada68;
        default: break;
    }

    ctx->pc = 0x3ada38u;

    // 0x3ada38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ada38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ada3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ada3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3ada40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3ADA40u;
    {
        const bool branch_taken_0x3ada40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA40u;
        // 0x3ada44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ada40) {
            ctx->pc = 0x3ADA60u;
            goto label_3ada60;
        }
    }
    ctx->pc = 0x3ADA48u;
    // 0x3ada48: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3ADA48u;
    SET_GPR_U32(ctx, 31, 0x3ADA50u);
    ctx->pc = 0x3ADA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADA48u;
    // 0x3ada4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3ADA48u, 0x3ADA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA50u;
label_3ada50:
    // 0x3ada50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ada50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ada54: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ada54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
    // 0x3ada58: 0xc0eb736  jal         func_3ADCD8
    ctx->pc = 0x3ADA58u;
    SET_GPR_U32(ctx, 31, 0x3ADA60u);
    ctx->pc = 0x3ADA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADA58u;
    // 0x3ada5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADCD8u, 0x3ADA58u, 0x3ADA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA60u;
label_3ada60:
    // 0x3ada60: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3ADA60u;
    SET_GPR_U32(ctx, 31, 0x3ADA68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3ADA60u, 0x3ADA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA68u;
label_3ada68:
    // 0x3ada68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ada68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ada6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3ADA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA6Cu;
        // 0x3ada70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADA74u;
}
