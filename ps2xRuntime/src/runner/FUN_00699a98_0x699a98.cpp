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

// Function: FUN_00699a98
// Address: 0x699a98 - 0x699ae0
void FUN_00699a98_0x699a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699a98_0x699a98");
#endif

    switch (ctx->pc) {
        case 0x699aa8u: goto label_699aa8;
        case 0x699ab8u: goto label_699ab8;
        case 0x699ac0u: goto label_699ac0;
        case 0x699ad4u: goto label_699ad4;
        default: break;
    }

    ctx->pc = 0x699a98u;

    // 0x699a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x699a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x699a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699aa0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x699AA0u;
    SET_GPR_U32(ctx, 31, 0x699AA8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x699AA0u, 0x699AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699AA8u;
label_699aa8:
    // 0x699aa8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x699AA8u;
    {
        const bool branch_taken_0x699aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699AA8u;
        // 0x699aac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699aa8) {
            ctx->pc = 0x699AD8u;
            goto label_699ad8;
        }
    }
    ctx->pc = 0x699AB0u;
    // 0x699ab0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x699AB0u;
    SET_GPR_U32(ctx, 31, 0x699AB8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x699AB0u, 0x699AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699AB8u;
label_699ab8:
    // 0x699ab8: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x699AB8u;
    SET_GPR_U32(ctx, 31, 0x699AC0u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x699AB8u, 0x699AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699AC0u;
label_699ac0:
    // 0x699ac0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x699ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x699ac4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x699ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x699ac8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x699ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x699acc: 0xc11e48e  jal         func_479238
    ctx->pc = 0x699ACCu;
    SET_GPR_U32(ctx, 31, 0x699AD4u);
    ctx->pc = 0x699AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699ACCu;
    // 0x699ad0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x699ACCu, 0x699AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699AD4u;
label_699ad4:
    // 0x699ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_699ad8:
    // 0x699ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x699AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699AD8u;
        // 0x699adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699AE0u;
}
