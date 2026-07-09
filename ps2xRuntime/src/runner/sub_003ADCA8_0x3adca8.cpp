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

// Function: sub_003ADCA8
// Address: 0x3adca8 - 0x3adcd8
void sub_003ADCA8_0x3adca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ADCA8_0x3adca8");
#endif

    switch (ctx->pc) {
        case 0x3adca8u: goto label_3adca8;
        case 0x3adcacu: goto label_3adcac;
        case 0x3adcb0u: goto label_3adcb0;
        case 0x3adcb4u: goto label_3adcb4;
        case 0x3adcb8u: goto label_3adcb8;
        case 0x3adcbcu: goto label_3adcbc;
        case 0x3adcc0u: goto label_3adcc0;
        case 0x3adcc4u: goto label_3adcc4;
        case 0x3adcc8u: goto label_3adcc8;
        case 0x3adcccu: goto label_3adccc;
        case 0x3adcd0u: goto label_3adcd0;
        case 0x3adcd4u: goto label_3adcd4;
        default: break;
    }

    ctx->pc = 0x3adca8u;

label_3adca8:
    // 0x3adca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3adca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3adcac:
    // 0x3adcac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3adcb0:
    // 0x3adcb0: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x3adcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_3adcb4:
    // 0x3adcb4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3adcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3adcb8:
    // 0x3adcb8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3adcb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3adcbc:
    // 0x3adcbc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3adcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3adcc0:
    // 0x3adcc0: 0x60f809  jalr        $v1
label_3adcc4:
    if (ctx->pc == 0x3ADCC4u) {
        ctx->pc = 0x3ADCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADCC0u;
        // 0x3adcc4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADCC8u;
        goto label_3adcc8;
    }
    ctx->pc = 0x3ADCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3ADCC8u);
        ctx->pc = 0x3ADCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADCC0u;
        // 0x3adcc4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADCC0u, 0x3ADCC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADCC8u;
label_3adcc8:
    // 0x3adcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3adcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3adccc:
    // 0x3adccc: 0x3e00008  jr          $ra
label_3adcd0:
    if (ctx->pc == 0x3ADCD0u) {
        ctx->pc = 0x3ADCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADCCCu;
        // 0x3adcd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADCD4u;
        goto label_3adcd4;
    }
    ctx->pc = 0x3ADCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADCCCu;
        // 0x3adcd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADCD4u;
label_3adcd4:
    // 0x3adcd4: 0x0  nop
    ctx->pc = 0x3adcd4u;
    // NOP
}
