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

// Function: FUN_0036ad18
// Address: 0x36ad18 - 0x36ae10
void FUN_0036ad18_0x36ad18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ad18_0x36ad18");
#endif

    switch (ctx->pc) {
        case 0x36ad18u: goto label_36ad18;
        case 0x36ad1cu: goto label_36ad1c;
        case 0x36ad20u: goto label_36ad20;
        case 0x36ad24u: goto label_36ad24;
        case 0x36ad28u: goto label_36ad28;
        case 0x36ad2cu: goto label_36ad2c;
        case 0x36ad30u: goto label_36ad30;
        case 0x36ad34u: goto label_36ad34;
        case 0x36ad38u: goto label_36ad38;
        case 0x36ad3cu: goto label_36ad3c;
        case 0x36ad40u: goto label_36ad40;
        case 0x36ad44u: goto label_36ad44;
        case 0x36ad48u: goto label_36ad48;
        case 0x36ad4cu: goto label_36ad4c;
        case 0x36ad50u: goto label_36ad50;
        case 0x36ad54u: goto label_36ad54;
        case 0x36ad58u: goto label_36ad58;
        case 0x36ad5cu: goto label_36ad5c;
        case 0x36ad60u: goto label_36ad60;
        case 0x36ad64u: goto label_36ad64;
        case 0x36ad68u: goto label_36ad68;
        case 0x36ad6cu: goto label_36ad6c;
        case 0x36ad70u: goto label_36ad70;
        case 0x36ad74u: goto label_36ad74;
        case 0x36ad78u: goto label_36ad78;
        case 0x36ad7cu: goto label_36ad7c;
        case 0x36ad80u: goto label_36ad80;
        case 0x36ad84u: goto label_36ad84;
        case 0x36ad88u: goto label_36ad88;
        case 0x36ad8cu: goto label_36ad8c;
        case 0x36ad90u: goto label_36ad90;
        case 0x36ad94u: goto label_36ad94;
        case 0x36ad98u: goto label_36ad98;
        case 0x36ad9cu: goto label_36ad9c;
        case 0x36ada0u: goto label_36ada0;
        case 0x36ada4u: goto label_36ada4;
        case 0x36ada8u: goto label_36ada8;
        case 0x36adacu: goto label_36adac;
        case 0x36adb0u: goto label_36adb0;
        case 0x36adb4u: goto label_36adb4;
        case 0x36adb8u: goto label_36adb8;
        case 0x36adbcu: goto label_36adbc;
        case 0x36adc0u: goto label_36adc0;
        case 0x36adc4u: goto label_36adc4;
        case 0x36adc8u: goto label_36adc8;
        case 0x36adccu: goto label_36adcc;
        case 0x36add0u: goto label_36add0;
        case 0x36add4u: goto label_36add4;
        case 0x36add8u: goto label_36add8;
        case 0x36addcu: goto label_36addc;
        case 0x36ade0u: goto label_36ade0;
        case 0x36ade4u: goto label_36ade4;
        case 0x36ade8u: goto label_36ade8;
        case 0x36adecu: goto label_36adec;
        case 0x36adf0u: goto label_36adf0;
        case 0x36adf4u: goto label_36adf4;
        case 0x36adf8u: goto label_36adf8;
        case 0x36adfcu: goto label_36adfc;
        case 0x36ae00u: goto label_36ae00;
        case 0x36ae04u: goto label_36ae04;
        case 0x36ae08u: goto label_36ae08;
        case 0x36ae0cu: goto label_36ae0c;
        default: break;
    }

    ctx->pc = 0x36ad18u;

label_36ad18:
    // 0x36ad18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x36ad18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_36ad1c:
    // 0x36ad1c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_36ad20:
    // 0x36ad20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x36ad20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36ad24:
    // 0x36ad24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36ad24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36ad28:
    // 0x36ad28: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36ad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_36ad2c:
    // 0x36ad2c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36ad2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ad30:
    // 0x36ad30: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36ad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_36ad34:
    // 0x36ad34: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x36ad34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ad38:
    // 0x36ad38: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_36ad3c:
    // 0x36ad3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ad3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ad40:
    // 0x36ad40: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x36ad40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_36ad44:
    // 0x36ad44: 0x8e720040  lw          $s2, 0x40($s3)
    ctx->pc = 0x36ad44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_36ad48:
    // 0x36ad48: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_36ad4c:
    if (ctx->pc == 0x36AD4Cu) {
        ctx->pc = 0x36AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD48u;
        // 0x36ad4c: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AD50u;
        goto label_36ad50;
    }
    ctx->pc = 0x36AD48u;
    {
        const bool branch_taken_0x36ad48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD48u;
        // 0x36ad4c: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ad48) {
            ctx->pc = 0x36AD94u;
            goto label_36ad94;
        }
    }
    ctx->pc = 0x36AD50u;
label_36ad50:
    // 0x36ad50: 0x26640034  addiu       $a0, $s3, 0x34
    ctx->pc = 0x36ad50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
label_36ad54:
    // 0x36ad54: 0x0  nop
    ctx->pc = 0x36ad54u;
    // NOP
label_36ad58:
    // 0x36ad58: 0xc116efa  jal         func_45BBE8
label_36ad5c:
    if (ctx->pc == 0x36AD5Cu) {
        ctx->pc = 0x36AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD58u;
        // 0x36ad5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AD60u;
        goto label_36ad60;
    }
    ctx->pc = 0x36AD58u;
    SET_GPR_U32(ctx, 31, 0x36AD60u);
    ctx->pc = 0x36AD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AD58u;
    // 0x36ad5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36AD58u, 0x36AD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AD60u;
label_36ad60:
    // 0x36ad60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36ad60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ad64:
    // 0x36ad64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x36ad64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36ad68:
    // 0x36ad68: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ad68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ad6c:
    // 0x36ad6c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36ad6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36ad70:
    // 0x36ad70: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36ad74:
    // 0x36ad74: 0x40f809  jalr        $v0
label_36ad78:
    if (ctx->pc == 0x36AD78u) {
        ctx->pc = 0x36AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD74u;
        // 0x36ad78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AD7Cu;
        goto label_36ad7c;
    }
    ctx->pc = 0x36AD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36AD7Cu);
        ctx->pc = 0x36AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD74u;
        // 0x36ad78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36AD74u, 0x36AD7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36AD7Cu;
label_36ad7c:
    // 0x36ad7c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_36ad80:
    if (ctx->pc == 0x36AD80u) {
        ctx->pc = 0x36AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD7Cu;
        // 0x36ad80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AD84u;
        goto label_36ad84;
    }
    ctx->pc = 0x36AD7Cu;
    {
        const bool branch_taken_0x36ad7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD7Cu;
        // 0x36ad80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ad7c) {
            ctx->pc = 0x36ADECu;
            goto label_36adec;
        }
    }
    ctx->pc = 0x36AD84u;
label_36ad84:
    // 0x36ad84: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x36ad84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_36ad88:
    // 0x36ad88: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x36ad88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36ad8c:
    // 0x36ad8c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_36ad90:
    if (ctx->pc == 0x36AD90u) {
        ctx->pc = 0x36AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD8Cu;
        // 0x36ad90: 0x26640034  addiu       $a0, $s3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AD94u;
        goto label_36ad94;
    }
    ctx->pc = 0x36AD8Cu;
    {
        const bool branch_taken_0x36ad8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36ad8c) {
            ctx->pc = 0x36AD90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AD8Cu;
            // 0x36ad90: 0x26640034  addiu       $a0, $s3, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AD58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36ad58;
        }
    }
    ctx->pc = 0x36AD94u;
label_36ad94:
    // 0x36ad94: 0x12a00014  beqz        $s5, . + 4 + (0x14 << 2)
label_36ad98:
    if (ctx->pc == 0x36AD98u) {
        ctx->pc = 0x36AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD94u;
        // 0x36ad98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AD9Cu;
        goto label_36ad9c;
    }
    ctx->pc = 0x36AD94u;
    {
        const bool branch_taken_0x36ad94 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x36AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AD94u;
        // 0x36ad98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ad94) {
            ctx->pc = 0x36ADE8u;
            goto label_36ade8;
        }
    }
    ctx->pc = 0x36AD9Cu;
label_36ad9c:
    // 0x36ad9c: 0xc117a02  jal         func_45E808
label_36ada0:
    if (ctx->pc == 0x36ADA0u) {
        ctx->pc = 0x36ADA4u;
        goto label_36ada4;
    }
    ctx->pc = 0x36AD9Cu;
    SET_GPR_U32(ctx, 31, 0x36ADA4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36AD9Cu, 0x36ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ADA4u;
label_36ada4:
    // 0x36ada4: 0xc117170  jal         func_45C5C0
label_36ada8:
    if (ctx->pc == 0x36ADA8u) {
        ctx->pc = 0x36ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ADA4u;
        // 0x36ada8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ADACu;
        goto label_36adac;
    }
    ctx->pc = 0x36ADA4u;
    SET_GPR_U32(ctx, 31, 0x36ADACu);
    ctx->pc = 0x36ADA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ADA4u;
    // 0x36ada8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36ADA4u, 0x36ADACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ADACu;
label_36adac:
    // 0x36adac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36adacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36adb0:
    // 0x36adb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36adb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36adb4:
    // 0x36adb4: 0x24040218  addiu       $a0, $zero, 0x218
    ctx->pc = 0x36adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
label_36adb8:
    // 0x36adb8: 0xc115ce6  jal         func_457398
label_36adbc:
    if (ctx->pc == 0x36ADBCu) {
        ctx->pc = 0x36ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ADB8u;
        // 0x36adbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ADC0u;
        goto label_36adc0;
    }
    ctx->pc = 0x36ADB8u;
    SET_GPR_U32(ctx, 31, 0x36ADC0u);
    ctx->pc = 0x36ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ADB8u;
    // 0x36adbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36ADB8u, 0x36ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ADC0u;
label_36adc0:
    // 0x36adc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36adc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36adc4:
    // 0x36adc4: 0xc0d9cce  jal         func_367338
label_36adc8:
    if (ctx->pc == 0x36ADC8u) {
        ctx->pc = 0x36ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ADC4u;
        // 0x36adc8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ADCCu;
        goto label_36adcc;
    }
    ctx->pc = 0x36ADC4u;
    SET_GPR_U32(ctx, 31, 0x36ADCCu);
    ctx->pc = 0x36ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ADC4u;
    // 0x36adc8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x367338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x367338u, 0x36ADC4u, 0x36ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ADCCu;
label_36adcc:
    // 0x36adcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36adccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36add0:
    // 0x36add0: 0xc117a4c  jal         func_45E930
label_36add4:
    if (ctx->pc == 0x36ADD4u) {
        ctx->pc = 0x36ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ADD0u;
        // 0x36add4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ADD8u;
        goto label_36add8;
    }
    ctx->pc = 0x36ADD0u;
    SET_GPR_U32(ctx, 31, 0x36ADD8u);
    ctx->pc = 0x36ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ADD0u;
    // 0x36add4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36ADD0u, 0x36ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ADD8u;
label_36add8:
    // 0x36add8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36add8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36addc:
    // 0x36addc: 0x26640034  addiu       $a0, $s3, 0x34
    ctx->pc = 0x36addcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
label_36ade0:
    // 0x36ade0: 0xc116f22  jal         func_45BC88
label_36ade4:
    if (ctx->pc == 0x36ADE4u) {
        ctx->pc = 0x36ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ADE0u;
        // 0x36ade4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ADE8u;
        goto label_36ade8;
    }
    ctx->pc = 0x36ADE0u;
    SET_GPR_U32(ctx, 31, 0x36ADE8u);
    ctx->pc = 0x36ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ADE0u;
    // 0x36ade4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x36ADE0u, 0x36ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ADE8u;
label_36ade8:
    // 0x36ade8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36ade8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36adec:
    // 0x36adec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36adecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36adf0:
    // 0x36adf0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36adf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36adf4:
    // 0x36adf4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36adf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36adf8:
    // 0x36adf8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36adf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36adfc:
    // 0x36adfc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36adfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36ae00:
    // 0x36ae00: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36ae00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36ae04:
    // 0x36ae04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ae04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36ae08:
    // 0x36ae08: 0x3e00008  jr          $ra
label_36ae0c:
    if (ctx->pc == 0x36AE0Cu) {
        ctx->pc = 0x36AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AE08u;
        // 0x36ae0c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AE10u;
        goto label_fallthrough_0x36ae08;
    }
    ctx->pc = 0x36AE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AE08u;
        // 0x36ae0c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36AE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36ae08:
    ctx->pc = 0x36AE10u;
}
