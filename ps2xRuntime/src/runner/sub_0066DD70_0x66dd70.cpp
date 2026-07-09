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

// Function: sub_0066DD70
// Address: 0x66dd70 - 0x66ddb8
void sub_0066DD70_0x66dd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DD70_0x66dd70");
#endif

    switch (ctx->pc) {
        case 0x66dd88u: goto label_66dd88;
        case 0x66dda8u: goto label_66dda8;
        default: break;
    }

    ctx->pc = 0x66dd70u;

    // 0x66dd70: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x66dd70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x66dd74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66dd74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66dd78: 0x8f85a488  lw          $a1, -0x5B78($gp)
    ctx->pc = 0x66dd78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943880)));
    // 0x66dd7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66dd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66dd80: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66DD80u;
    SET_GPR_U32(ctx, 31, 0x66DD88u);
    ctx->pc = 0x66DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DD80u;
    // 0x66dd84: 0x34844552  ori         $a0, $a0, 0x4552 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17746);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66DD80u, 0x66DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DD88u;
label_66dd88:
    // 0x66dd88: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66DD88u;
    {
        const bool branch_taken_0x66dd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DD88u;
        // 0x66dd8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66dd88) {
            ctx->pc = 0x66DDACu;
            goto label_66ddac;
        }
    }
    ctx->pc = 0x66DD90u;
    // 0x66dd90: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x66dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x66dd94: 0x8f85a48c  lw          $a1, -0x5B74($gp)
    ctx->pc = 0x66dd94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943884)));
    // 0x66dd98: 0x8f86a490  lw          $a2, -0x5B70($gp)
    ctx->pc = 0x66dd98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943888)));
    // 0x66dd9c: 0x34844552  ori         $a0, $a0, 0x4552
    ctx->pc = 0x66dd9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17746);
    // 0x66dda0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66DDA0u;
    SET_GPR_U32(ctx, 31, 0x66DDA8u);
    ctx->pc = 0x66DDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DDA0u;
    // 0x66dda4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66DDA0u, 0x66DDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DDA8u;
label_66dda8:
    // 0x66dda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66ddac:
    // 0x66ddac: 0x3e00008  jr          $ra
    ctx->pc = 0x66DDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DDACu;
        // 0x66ddb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DDB4u;
    // 0x66ddb4: 0x0  nop
    ctx->pc = 0x66ddb4u;
    // NOP
}
