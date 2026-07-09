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

// Function: FUN_004898b0
// Address: 0x4898b0 - 0x4898e4
void FUN_004898b0_0x4898b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004898b0_0x4898b0");
#endif

    switch (ctx->pc) {
        case 0x4898c0u: goto label_4898c0;
        case 0x4898ccu: goto label_4898cc;
        case 0x4898d4u: goto label_4898d4;
        default: break;
    }

    ctx->pc = 0x4898b0u;

    // 0x4898b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4898b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4898b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4898b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4898b8: 0xc153152  jal         func_54C548
    ctx->pc = 0x4898B8u;
    SET_GPR_U32(ctx, 31, 0x4898C0u);
    ctx->pc = 0x54C548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C548u, 0x4898B8u, 0x4898C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4898C0u;
label_4898c0:
    // 0x4898c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4898c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4898c4: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4898C4u;
    SET_GPR_U32(ctx, 31, 0x4898CCu);
    ctx->pc = 0x4898C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4898C4u;
    // 0x4898c8: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4898C4u, 0x4898CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4898CCu;
label_4898cc:
    // 0x4898cc: 0xc162dea  jal         func_58B7A8
    ctx->pc = 0x4898CCu;
    SET_GPR_U32(ctx, 31, 0x4898D4u);
    ctx->pc = 0x4898D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4898CCu;
    // 0x4898d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B7A8u, 0x4898CCu, 0x4898D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4898D4u;
label_4898d4:
    // 0x4898d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4898d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4898d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4898d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4898dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4898DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4898E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4898DCu;
        // 0x4898e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4898DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4898E4u;
}
