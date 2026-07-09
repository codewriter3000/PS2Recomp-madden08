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

// Function: FUN_0081ad80
// Address: 0x81ad80 - 0x81ae38
void FUN_0081ad80_0x81ad80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081ad80_0x81ad80");
#endif

    switch (ctx->pc) {
        case 0x81ad80u: goto label_81ad80;
        case 0x81ad84u: goto label_81ad84;
        case 0x81ad88u: goto label_81ad88;
        case 0x81ad8cu: goto label_81ad8c;
        case 0x81ad90u: goto label_81ad90;
        case 0x81ad94u: goto label_81ad94;
        case 0x81ad98u: goto label_81ad98;
        case 0x81ad9cu: goto label_81ad9c;
        case 0x81ada0u: goto label_81ada0;
        case 0x81ada4u: goto label_81ada4;
        case 0x81ada8u: goto label_81ada8;
        case 0x81adacu: goto label_81adac;
        case 0x81adb0u: goto label_81adb0;
        case 0x81adb4u: goto label_81adb4;
        case 0x81adb8u: goto label_81adb8;
        case 0x81adbcu: goto label_81adbc;
        case 0x81adc0u: goto label_81adc0;
        case 0x81adc4u: goto label_81adc4;
        case 0x81adc8u: goto label_81adc8;
        case 0x81adccu: goto label_81adcc;
        case 0x81add0u: goto label_81add0;
        case 0x81add4u: goto label_81add4;
        case 0x81add8u: goto label_81add8;
        case 0x81addcu: goto label_81addc;
        case 0x81ade0u: goto label_81ade0;
        case 0x81ade4u: goto label_81ade4;
        case 0x81ade8u: goto label_81ade8;
        case 0x81adecu: goto label_81adec;
        case 0x81adf0u: goto label_81adf0;
        case 0x81adf4u: goto label_81adf4;
        case 0x81adf8u: goto label_81adf8;
        case 0x81adfcu: goto label_81adfc;
        case 0x81ae00u: goto label_81ae00;
        case 0x81ae04u: goto label_81ae04;
        case 0x81ae08u: goto label_81ae08;
        case 0x81ae0cu: goto label_81ae0c;
        case 0x81ae10u: goto label_81ae10;
        case 0x81ae14u: goto label_81ae14;
        case 0x81ae18u: goto label_81ae18;
        case 0x81ae1cu: goto label_81ae1c;
        case 0x81ae20u: goto label_81ae20;
        case 0x81ae24u: goto label_81ae24;
        case 0x81ae28u: goto label_81ae28;
        case 0x81ae2cu: goto label_81ae2c;
        case 0x81ae30u: goto label_81ae30;
        case 0x81ae34u: goto label_81ae34;
        default: break;
    }

    ctx->pc = 0x81ad80u;

label_81ad80:
    // 0x81ad80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x81ad80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_81ad84:
    // 0x81ad84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x81ad84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_81ad88:
    // 0x81ad88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x81ad88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_81ad8c:
    // 0x81ad8c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x81ad8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_81ad90:
    // 0x81ad90: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x81ad90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_81ad94:
    // 0x81ad94: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x81ad94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_81ad98:
    // 0x81ad98: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x81ad98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_81ad9c:
    // 0x81ad9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81ad9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_81ada0:
    // 0x81ada0: 0xc20c69c  jal         func_831A70
label_81ada4:
    if (ctx->pc == 0x81ADA4u) {
        ctx->pc = 0x81ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADA0u;
        // 0x81ada4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81ADA8u;
        goto label_81ada8;
    }
    ctx->pc = 0x81ADA0u;
    SET_GPR_U32(ctx, 31, 0x81ADA8u);
    ctx->pc = 0x81ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81ADA0u;
    // 0x81ada4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831A70u, 0x81ADA0u, 0x81ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81ADA8u;
label_81ada8:
    // 0x81ada8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x81ada8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_81adac:
    // 0x81adac: 0x1660001b  bnez        $s3, . + 4 + (0x1B << 2)
label_81adb0:
    if (ctx->pc == 0x81ADB0u) {
        ctx->pc = 0x81ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADACu;
        // 0x81adb0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81ADB4u;
        goto label_81adb4;
    }
    ctx->pc = 0x81ADACu;
    {
        const bool branch_taken_0x81adac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x81ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADACu;
        // 0x81adb0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81adac) {
            ctx->pc = 0x81AE1Cu;
            goto label_81ae1c;
        }
    }
    ctx->pc = 0x81ADB4u;
label_81adb4:
    // 0x81adb4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_81adb8:
    // 0x81adb8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x81adb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_81adbc:
    // 0x81adbc: 0x2463e4b8  addiu       $v1, $v1, -0x1B48
    ctx->pc = 0x81adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960312));
label_81adc0:
    // 0x81adc0: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x81adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
label_81adc4:
    // 0x81adc4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x81adc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_81adc8:
    // 0x81adc8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_81adcc:
    if (ctx->pc == 0x81ADCCu) {
        ctx->pc = 0x81ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADC8u;
        // 0x81adcc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81ADD0u;
        goto label_81add0;
    }
    ctx->pc = 0x81ADC8u;
    {
        const bool branch_taken_0x81adc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADC8u;
        // 0x81adcc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81adc8) {
            ctx->pc = 0x81AE08u;
            goto label_81ae08;
        }
    }
    ctx->pc = 0x81ADD0u;
label_81add0:
    // 0x81add0: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x81add0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_81add4:
    // 0x81add4: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x81add4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_81add8:
    // 0x81add8: 0x92030084  lbu         $v1, 0x84($s0)
    ctx->pc = 0x81add8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 132)));
label_81addc:
    // 0x81addc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x81addcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_81ade0:
    // 0x81ade0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_81ade4:
    if (ctx->pc == 0x81ADE4u) {
        ctx->pc = 0x81ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADE0u;
        // 0x81ade4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81ADE8u;
        goto label_81ade8;
    }
    ctx->pc = 0x81ADE0u;
    {
        const bool branch_taken_0x81ade0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x81ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADE0u;
        // 0x81ade4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ade0) {
            ctx->pc = 0x81ADF4u;
            goto label_81adf4;
        }
    }
    ctx->pc = 0x81ADE8u;
label_81ade8:
    // 0x81ade8: 0x8e4200bc  lw          $v0, 0xBC($s2)
    ctx->pc = 0x81ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
label_81adec:
    // 0x81adec: 0x40f809  jalr        $v0
label_81adf0:
    if (ctx->pc == 0x81ADF0u) {
        ctx->pc = 0x81ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADECu;
        // 0x81adf0: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81ADF4u;
        goto label_81adf4;
    }
    ctx->pc = 0x81ADECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x81ADF4u);
        ctx->pc = 0x81ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ADECu;
        // 0x81adf0: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81ADECu, 0x81ADF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x81ADF4u;
label_81adf4:
    // 0x81adf4: 0x8e420090  lw          $v0, 0x90($s2)
    ctx->pc = 0x81adf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
label_81adf8:
    // 0x81adf8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x81adf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_81adfc:
    // 0x81adfc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x81adfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_81ae00:
    // 0x81ae00: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_81ae04:
    if (ctx->pc == 0x81AE04u) {
        ctx->pc = 0x81AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE00u;
        // 0x81ae04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AE08u;
        goto label_81ae08;
    }
    ctx->pc = 0x81AE00u;
    {
        const bool branch_taken_0x81ae00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE00u;
        // 0x81ae04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ae00) {
            ctx->pc = 0x81ADD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81add8;
        }
    }
    ctx->pc = 0x81AE08u;
label_81ae08:
    // 0x81ae08: 0x2683e4b8  addiu       $v1, $s4, -0x1B48
    ctx->pc = 0x81ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960312));
label_81ae0c:
    // 0x81ae0c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x81ae0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_81ae10:
    // 0x81ae10: 0xac60009c  sw          $zero, 0x9C($v1)
    ctx->pc = 0x81ae10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 0));
label_81ae14:
    // 0x81ae14: 0xa06000a0  sb          $zero, 0xA0($v1)
    ctx->pc = 0x81ae14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 160), (uint8_t)GPR_U32(ctx, 0));
label_81ae18:
    // 0x81ae18: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x81ae18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_81ae1c:
    // 0x81ae1c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x81ae1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_81ae20:
    // 0x81ae20: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x81ae20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_81ae24:
    // 0x81ae24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x81ae24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_81ae28:
    // 0x81ae28: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x81ae28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_81ae2c:
    // 0x81ae2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81ae2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_81ae30:
    // 0x81ae30: 0x3e00008  jr          $ra
label_81ae34:
    if (ctx->pc == 0x81AE34u) {
        ctx->pc = 0x81AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE30u;
        // 0x81ae34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AE38u;
        goto label_fallthrough_0x81ae30;
    }
    ctx->pc = 0x81AE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AE30u;
        // 0x81ae34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x81ae30:
    ctx->pc = 0x81AE38u;
}
