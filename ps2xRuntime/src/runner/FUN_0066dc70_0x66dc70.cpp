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

// Function: FUN_0066dc70
// Address: 0x66dc70 - 0x66dcc8
void FUN_0066dc70_0x66dc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066dc70_0x66dc70");
#endif

    switch (ctx->pc) {
        case 0x66dc84u: goto label_66dc84;
        case 0x66dc8cu: goto label_66dc8c;
        case 0x66dca8u: goto label_66dca8;
        default: break;
    }

    ctx->pc = 0x66dc70u;

    // 0x66dc70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66dc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66dc74: 0x8f84a478  lw          $a0, -0x5B88($gp)
    ctx->pc = 0x66dc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943864)));
    // 0x66dc78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66dc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66dc7c: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x66DC7Cu;
    SET_GPR_U32(ctx, 31, 0x66DC84u);
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x66DC7Cu, 0x66DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DC84u;
label_66dc84:
    // 0x66dc84: 0xc1fdd60  jal         func_7F7580
    ctx->pc = 0x66DC84u;
    SET_GPR_U32(ctx, 31, 0x66DC8Cu);
    ctx->pc = 0x66DC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DC84u;
    // 0x66dc88: 0x8f84a47c  lw          $a0, -0x5B84($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7580u, 0x66DC84u, 0x66DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DC8Cu;
label_66dc8c:
    // 0x66dc8c: 0x8f83a480  lw          $v1, -0x5B80($gp)
    ctx->pc = 0x66dc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943872)));
    // 0x66dc90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66dc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66dc94: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66DC94u;
    {
        const bool branch_taken_0x66dc94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x66dc94) {
            ctx->pc = 0x66DCA8u;
            goto label_66dca8;
        }
    }
    ctx->pc = 0x66DC9Cu;
    // 0x66dc9c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x66dc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x66dca0: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x66DCA0u;
    SET_GPR_U32(ctx, 31, 0x66DCA8u);
    ctx->pc = 0x66DCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DCA0u;
    // 0x66dca4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x66DCA0u, 0x66DCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DCA8u;
label_66dca8:
    // 0x66dca8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66dcac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dcacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66dcb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66dcb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66dcb4: 0xaf80a478  sw          $zero, -0x5B88($gp)
    ctx->pc = 0x66dcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943864), GPR_U32(ctx, 0));
    // 0x66dcb8: 0xaf80a480  sw          $zero, -0x5B80($gp)
    ctx->pc = 0x66dcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943872), GPR_U32(ctx, 0));
    // 0x66dcbc: 0xaf82a47c  sw          $v0, -0x5B84($gp)
    ctx->pc = 0x66dcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943868), GPR_U32(ctx, 2));
    // 0x66dcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x66DCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DCC0u;
        // 0x66dcc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DCC8u;
}
