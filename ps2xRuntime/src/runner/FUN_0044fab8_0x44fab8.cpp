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

// Function: FUN_0044fab8
// Address: 0x44fab8 - 0x44faf0
void FUN_0044fab8_0x44fab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044fab8_0x44fab8");
#endif

    switch (ctx->pc) {
        case 0x44fab8u: goto label_44fab8;
        case 0x44fabcu: goto label_44fabc;
        case 0x44fac0u: goto label_44fac0;
        case 0x44fac4u: goto label_44fac4;
        case 0x44fac8u: goto label_44fac8;
        case 0x44faccu: goto label_44facc;
        case 0x44fad0u: goto label_44fad0;
        case 0x44fad4u: goto label_44fad4;
        case 0x44fad8u: goto label_44fad8;
        case 0x44fadcu: goto label_44fadc;
        case 0x44fae0u: goto label_44fae0;
        case 0x44fae4u: goto label_44fae4;
        case 0x44fae8u: goto label_44fae8;
        case 0x44faecu: goto label_44faec;
        default: break;
    }

    ctx->pc = 0x44fab8u;

label_44fab8:
    // 0x44fab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44fab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44fabc:
    // 0x44fabc: 0x8f861458  lw          $a2, 0x1458($gp)
    ctx->pc = 0x44fabcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5208)));
label_44fac0:
    // 0x44fac0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_44fac4:
    if (ctx->pc == 0x44FAC4u) {
        ctx->pc = 0x44FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FAC0u;
        // 0x44fac4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FAC8u;
        goto label_44fac8;
    }
    ctx->pc = 0x44FAC0u;
    {
        const bool branch_taken_0x44fac0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FAC0u;
        // 0x44fac4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fac0) {
            ctx->pc = 0x44FAE0u;
            goto label_44fae0;
        }
    }
    ctx->pc = 0x44FAC8u;
label_44fac8:
    // 0x44fac8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x44fac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44facc:
    // 0x44facc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x44faccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44fad0:
    // 0x44fad0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x44fad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_44fad4:
    // 0x44fad4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x44fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_44fad8:
    // 0x44fad8: 0x60f809  jalr        $v1
label_44fadc:
    if (ctx->pc == 0x44FADCu) {
        ctx->pc = 0x44FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FAD8u;
        // 0x44fadc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FAE0u;
        goto label_44fae0;
    }
    ctx->pc = 0x44FAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44FAE0u);
        ctx->pc = 0x44FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FAD8u;
        // 0x44fadc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FAD8u, 0x44FAE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FAE0u;
label_44fae0:
    // 0x44fae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fae4:
    // 0x44fae4: 0xaf801458  sw          $zero, 0x1458($gp)
    ctx->pc = 0x44fae4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 5208), GPR_U32(ctx, 0));
label_44fae8:
    // 0x44fae8: 0x3e00008  jr          $ra
label_44faec:
    if (ctx->pc == 0x44FAECu) {
        ctx->pc = 0x44FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FAE8u;
        // 0x44faec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FAF0u;
        goto label_fallthrough_0x44fae8;
    }
    ctx->pc = 0x44FAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FAE8u;
        // 0x44faec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44fae8:
    ctx->pc = 0x44FAF0u;
}
