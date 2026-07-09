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

// Function: sub_001DAC78
// Address: 0x1dac78 - 0x1dace0
void sub_001DAC78_0x1dac78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAC78_0x1dac78");
#endif

    switch (ctx->pc) {
        case 0x1dac78u: goto label_1dac78;
        case 0x1dac7cu: goto label_1dac7c;
        case 0x1dac80u: goto label_1dac80;
        case 0x1dac84u: goto label_1dac84;
        case 0x1dac88u: goto label_1dac88;
        case 0x1dac8cu: goto label_1dac8c;
        case 0x1dac90u: goto label_1dac90;
        case 0x1dac94u: goto label_1dac94;
        case 0x1dac98u: goto label_1dac98;
        case 0x1dac9cu: goto label_1dac9c;
        case 0x1daca0u: goto label_1daca0;
        case 0x1daca4u: goto label_1daca4;
        case 0x1daca8u: goto label_1daca8;
        case 0x1dacacu: goto label_1dacac;
        case 0x1dacb0u: goto label_1dacb0;
        case 0x1dacb4u: goto label_1dacb4;
        case 0x1dacb8u: goto label_1dacb8;
        case 0x1dacbcu: goto label_1dacbc;
        case 0x1dacc0u: goto label_1dacc0;
        case 0x1dacc4u: goto label_1dacc4;
        case 0x1dacc8u: goto label_1dacc8;
        case 0x1dacccu: goto label_1daccc;
        case 0x1dacd0u: goto label_1dacd0;
        case 0x1dacd4u: goto label_1dacd4;
        case 0x1dacd8u: goto label_1dacd8;
        case 0x1dacdcu: goto label_1dacdc;
        default: break;
    }

    ctx->pc = 0x1dac78u;

label_1dac78:
    // 0x1dac78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dac78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1dac7c:
    // 0x1dac7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1dac7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1dac80:
    // 0x1dac80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dac80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1dac84:
    // 0x1dac84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dac84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1dac88:
    // 0x1dac88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dac88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1dac8c:
    // 0x1dac8c: 0xc076b3a  jal         func_1DACE8
label_1dac90:
    if (ctx->pc == 0x1DAC90u) {
        ctx->pc = 0x1DAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC8Cu;
        // 0x1dac90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAC94u;
        goto label_1dac94;
    }
    ctx->pc = 0x1DAC8Cu;
    SET_GPR_U32(ctx, 31, 0x1DAC94u);
    ctx->pc = 0x1DAC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC8Cu;
    // 0x1dac90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DACE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DACE8u, 0x1DAC8Cu, 0x1DAC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC94u;
label_1dac94:
    // 0x1dac94: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1dac98:
    if (ctx->pc == 0x1DAC98u) {
        ctx->pc = 0x1DAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC94u;
        // 0x1dac98: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAC9Cu;
        goto label_1dac9c;
    }
    ctx->pc = 0x1DAC94u;
    {
        const bool branch_taken_0x1dac94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dac94) {
            ctx->pc = 0x1DAC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAC94u;
            // 0x1dac98: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DACCCu;
            goto label_1daccc;
        }
    }
    ctx->pc = 0x1DAC9Cu;
label_1dac9c:
    // 0x1dac9c: 0x8f83d804  lw          $v1, -0x27FC($gp)
    ctx->pc = 0x1dac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957060)));
label_1daca0:
    // 0x1daca0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1daca4:
    if (ctx->pc == 0x1DACA4u) {
        ctx->pc = 0x1DACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACA0u;
        // 0x1daca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DACA8u;
        goto label_1daca8;
    }
    ctx->pc = 0x1DACA0u;
    {
        const bool branch_taken_0x1daca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACA0u;
        // 0x1daca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daca0) {
            ctx->pc = 0x1DACB4u;
            goto label_1dacb4;
        }
    }
    ctx->pc = 0x1DACA8u;
label_1daca8:
    // 0x1daca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1daca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1dacac:
    // 0x1dacac: 0x60f809  jalr        $v1
label_1dacb0:
    if (ctx->pc == 0x1DACB0u) {
        ctx->pc = 0x1DACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACACu;
        // 0x1dacb0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DACB4u;
        goto label_1dacb4;
    }
    ctx->pc = 0x1DACACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1DACB4u);
        ctx->pc = 0x1DACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACACu;
        // 0x1dacb0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DACACu, 0x1DACB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DACB4u;
label_1dacb4:
    // 0x1dacb4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1dacb8:
    if (ctx->pc == 0x1DACB8u) {
        ctx->pc = 0x1DACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACB4u;
        // 0x1dacb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DACBCu;
        goto label_1dacbc;
    }
    ctx->pc = 0x1DACB4u;
    {
        const bool branch_taken_0x1dacb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dacb4) {
            ctx->pc = 0x1DACB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DACB4u;
            // 0x1dacb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DACCCu;
            goto label_1daccc;
        }
    }
    ctx->pc = 0x1DACBCu;
label_1dacbc:
    // 0x1dacbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dacbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dacc0:
    // 0x1dacc0: 0xc0769f8  jal         func_1DA7E0
label_1dacc4:
    if (ctx->pc == 0x1DACC4u) {
        ctx->pc = 0x1DACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACC0u;
        // 0x1dacc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DACC8u;
        goto label_1dacc8;
    }
    ctx->pc = 0x1DACC0u;
    SET_GPR_U32(ctx, 31, 0x1DACC8u);
    ctx->pc = 0x1DACC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DACC0u;
    // 0x1dacc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA7E0u, 0x1DACC0u, 0x1DACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DACC8u;
label_1dacc8:
    // 0x1dacc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1dacc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1daccc:
    // 0x1daccc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dacccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1dacd0:
    // 0x1dacd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dacd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1dacd4:
    // 0x1dacd4: 0x3e00008  jr          $ra
label_1dacd8:
    if (ctx->pc == 0x1DACD8u) {
        ctx->pc = 0x1DACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACD4u;
        // 0x1dacd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DACDCu;
        goto label_1dacdc;
    }
    ctx->pc = 0x1DACD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACD4u;
        // 0x1dacd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DACD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DACDCu;
label_1dacdc:
    // 0x1dacdc: 0x0  nop
    ctx->pc = 0x1dacdcu;
    // NOP
}
