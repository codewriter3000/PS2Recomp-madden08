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

// Function: FUN_004897b8
// Address: 0x4897b8 - 0x4897ec
void FUN_004897b8_0x4897b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004897b8_0x4897b8");
#endif

    switch (ctx->pc) {
        case 0x4897c8u: goto label_4897c8;
        case 0x4897d4u: goto label_4897d4;
        case 0x4897dcu: goto label_4897dc;
        default: break;
    }

    ctx->pc = 0x4897b8u;

    // 0x4897b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4897b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4897bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4897bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4897c0: 0xc124448  jal         func_491120
    ctx->pc = 0x4897C0u;
    SET_GPR_U32(ctx, 31, 0x4897C8u);
    ctx->pc = 0x491120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491120u, 0x4897C0u, 0x4897C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4897C8u;
label_4897c8:
    // 0x4897c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4897c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4897cc: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4897CCu;
    SET_GPR_U32(ctx, 31, 0x4897D4u);
    ctx->pc = 0x4897D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4897CCu;
    // 0x4897d0: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4897CCu, 0x4897D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4897D4u;
label_4897d4:
    // 0x4897d4: 0xc1242da  jal         func_490B68
    ctx->pc = 0x4897D4u;
    SET_GPR_U32(ctx, 31, 0x4897DCu);
    ctx->pc = 0x4897D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4897D4u;
    // 0x4897d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490B68u, 0x4897D4u, 0x4897DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4897DCu;
label_4897dc:
    // 0x4897dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4897dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4897e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4897e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4897e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4897E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4897E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4897E4u;
        // 0x4897e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4897E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4897ECu;
}
