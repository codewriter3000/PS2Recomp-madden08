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

// Function: sub_0038B6F8
// Address: 0x38b6f8 - 0x38b728
void sub_0038B6F8_0x38b6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B6F8_0x38b6f8");
#endif

    switch (ctx->pc) {
        case 0x38b6f8u: goto label_38b6f8;
        case 0x38b6fcu: goto label_38b6fc;
        case 0x38b700u: goto label_38b700;
        case 0x38b704u: goto label_38b704;
        case 0x38b708u: goto label_38b708;
        case 0x38b70cu: goto label_38b70c;
        case 0x38b710u: goto label_38b710;
        case 0x38b714u: goto label_38b714;
        case 0x38b718u: goto label_38b718;
        case 0x38b71cu: goto label_38b71c;
        case 0x38b720u: goto label_38b720;
        case 0x38b724u: goto label_38b724;
        default: break;
    }

    ctx->pc = 0x38b6f8u;

label_38b6f8:
    // 0x38b6f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38b6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38b6fc:
    // 0x38b6fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b700:
    // 0x38b700: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x38b700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b704:
    // 0x38b704: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38b704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38b708:
    // 0x38b708: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x38b708u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38b70c:
    // 0x38b70c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x38b70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38b710:
    // 0x38b710: 0x40f809  jalr        $v0
label_38b714:
    if (ctx->pc == 0x38B714u) {
        ctx->pc = 0x38B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B710u;
        // 0x38b714: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B718u;
        goto label_38b718;
    }
    ctx->pc = 0x38B710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B718u);
        ctx->pc = 0x38B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B710u;
        // 0x38b714: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B710u, 0x38B718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B718u;
label_38b718:
    // 0x38b718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b71c:
    // 0x38b71c: 0x3e00008  jr          $ra
label_38b720:
    if (ctx->pc == 0x38B720u) {
        ctx->pc = 0x38B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B71Cu;
        // 0x38b720: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B724u;
        goto label_38b724;
    }
    ctx->pc = 0x38B71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B71Cu;
        // 0x38b720: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B724u;
label_38b724:
    // 0x38b724: 0x0  nop
    ctx->pc = 0x38b724u;
    // NOP
}
