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

// Function: sub_00248AB0
// Address: 0x248ab0 - 0x248ae8
void sub_00248AB0_0x248ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248AB0_0x248ab0");
#endif

    switch (ctx->pc) {
        case 0x248ad8u: goto label_248ad8;
        default: break;
    }

    ctx->pc = 0x248ab0u;

    // 0x248ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248ab4: 0x8f84e32c  lw          $a0, -0x1CD4($gp)
    ctx->pc = 0x248ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x248ab8: 0x8f85e330  lw          $a1, -0x1CD0($gp)
    ctx->pc = 0x248ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    // 0x248abc: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x248abcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x248ac0: 0x8f86e334  lw          $a2, -0x1CCC($gp)
    ctx->pc = 0x248ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x248ac4: 0x8f87e340  lw          $a3, -0x1CC0($gp)
    ctx->pc = 0x248ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
    // 0x248ac8: 0x8f88e350  lw          $t0, -0x1CB0($gp)
    ctx->pc = 0x248ac8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x248acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x248ad0: 0xc07344c  jal         func_1CD130
    ctx->pc = 0x248AD0u;
    SET_GPR_U32(ctx, 31, 0x248AD8u);
    ctx->pc = 0x248AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248AD0u;
    // 0x248ad4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD130u, 0x248AD0u, 0x248AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248AD8u;
label_248ad8:
    // 0x248ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248adc: 0x3e00008  jr          $ra
    ctx->pc = 0x248ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248ADCu;
        // 0x248ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248AE4u;
    // 0x248ae4: 0x0  nop
    ctx->pc = 0x248ae4u;
    // NOP
}
