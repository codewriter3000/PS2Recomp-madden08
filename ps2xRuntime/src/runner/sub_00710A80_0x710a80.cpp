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

// Function: sub_00710A80
// Address: 0x710a80 - 0x710ad8
void sub_00710A80_0x710a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710A80_0x710a80");
#endif

    switch (ctx->pc) {
        case 0x710a90u: goto label_710a90;
        case 0x710a98u: goto label_710a98;
        case 0x710aa0u: goto label_710aa0;
        case 0x710aa8u: goto label_710aa8;
        case 0x710ab0u: goto label_710ab0;
        case 0x710abcu: goto label_710abc;
        default: break;
    }

    ctx->pc = 0x710a80u;

    // 0x710a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x710a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x710a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x710a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x710a88: 0xc1c8ace  jal         func_722B38
    ctx->pc = 0x710A88u;
    SET_GPR_U32(ctx, 31, 0x710A90u);
    ctx->pc = 0x722B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722B38u, 0x710A88u, 0x710A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A90u;
label_710a90:
    // 0x710a90: 0xc1ca7b6  jal         func_729ED8
    ctx->pc = 0x710A90u;
    SET_GPR_U32(ctx, 31, 0x710A98u);
    ctx->pc = 0x729ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729ED8u, 0x710A90u, 0x710A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A98u;
label_710a98:
    // 0x710a98: 0xc1c56ce  jal         func_715B38
    ctx->pc = 0x710A98u;
    SET_GPR_U32(ctx, 31, 0x710AA0u);
    ctx->pc = 0x715B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715B38u, 0x710A98u, 0x710AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710AA0u;
label_710aa0:
    // 0x710aa0: 0xc1c428c  jal         func_710A30
    ctx->pc = 0x710AA0u;
    SET_GPR_U32(ctx, 31, 0x710AA8u);
    ctx->pc = 0x710A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710A30u, 0x710AA0u, 0x710AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710AA8u;
label_710aa8:
    // 0x710aa8: 0xc1c4588  jal         func_711620
    ctx->pc = 0x710AA8u;
    SET_GPR_U32(ctx, 31, 0x710AB0u);
    ctx->pc = 0x711620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711620u, 0x710AA8u, 0x710AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710AB0u;
label_710ab0:
    // 0x710ab0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x710ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x710ab4: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x710AB4u;
    SET_GPR_U32(ctx, 31, 0x710ABCu);
    ctx->pc = 0x710AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710AB4u;
    // 0x710ab8: 0x8c44fa68  lw          $a0, -0x598($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x710AB4u, 0x710ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710ABCu;
label_710abc:
    // 0x710abc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x710abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710ac4: 0xa380cbd4  sb          $zero, -0x342C($gp)
    ctx->pc = 0x710ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953940), (uint8_t)GPR_U32(ctx, 0));
    // 0x710ac8: 0xa383cbcc  sb          $v1, -0x3434($gp)
    ctx->pc = 0x710ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 3));
    // 0x710acc: 0x3e00008  jr          $ra
    ctx->pc = 0x710ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710ACCu;
        // 0x710ad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710AD4u;
    // 0x710ad4: 0x0  nop
    ctx->pc = 0x710ad4u;
    // NOP
}
