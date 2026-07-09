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

// Function: FUN_0078ad68
// Address: 0x78ad68 - 0x78ae88
void FUN_0078ad68_0x78ad68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078ad68_0x78ad68");
#endif

    switch (ctx->pc) {
        case 0x78adb0u: goto label_78adb0;
        case 0x78add4u: goto label_78add4;
        case 0x78ae20u: goto label_78ae20;
        case 0x78ae28u: goto label_78ae28;
        default: break;
    }

    ctx->pc = 0x78ad68u;

    // 0x78ad68: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x78ad68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x78ad6c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78ad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78ad70: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x78ad70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x78ad74: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x78ad74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x78ad78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x78ad78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ad7c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x78ad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x78ad80: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x78ad80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x78ad84: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x78ad84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x78ad88: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x78ad88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x78ad8c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x78ad8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x78ad90: 0x24170070  addiu       $s7, $zero, 0x70
    ctx->pc = 0x78ad90u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78ad94: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x78ad94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x78ad98: 0x245e4ca0  addiu       $fp, $v0, 0x4CA0
    ctx->pc = 0x78ad98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x78ad9c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x78ad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x78ada0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x78ada0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x78ada4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x78ada4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x78ada8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78ada8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78adac: 0x2571018  mult        $v0, $s2, $s7
    ctx->pc = 0x78adacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_78adb0:
    // 0x78adb0: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x78adb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x78adb4: 0x82130028  lb          $s3, 0x28($s0)
    ctx->pc = 0x78adb4u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x78adb8: 0x16760023  bne         $s3, $s6, . + 4 + (0x23 << 2)
    ctx->pc = 0x78ADB8u;
    {
        const bool branch_taken_0x78adb8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        ctx->pc = 0x78ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ADB8u;
        // 0x78adbc: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78adb8) {
            ctx->pc = 0x78AE48u;
            goto label_78ae48;
        }
    }
    ctx->pc = 0x78ADC0u;
    // 0x78adc0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x78adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x78adc4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x78ADC4u;
    {
        const bool branch_taken_0x78adc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78adc4) {
            ctx->pc = 0x78ADC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ADC4u;
            // 0x78adc8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ADE0u;
            goto label_78ade0;
        }
    }
    ctx->pc = 0x78ADCCu;
    // 0x78adcc: 0xc1e291a  jal         func_78A468
    ctx->pc = 0x78ADCCu;
    SET_GPR_U32(ctx, 31, 0x78ADD4u);
    ctx->pc = 0x78ADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ADCCu;
    // 0x78add0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A468u, 0x78ADCCu, 0x78ADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ADD4u;
label_78add4:
    // 0x78add4: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x78ADD4u;
    {
        const bool branch_taken_0x78add4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78add4) {
            ctx->pc = 0x78ADD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ADD4u;
            // 0x78add8: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AE4Cu;
            goto label_78ae4c;
        }
    }
    ctx->pc = 0x78ADDCu;
    // 0x78addc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78addcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78ade0:
    // 0x78ade0: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78ADE0u;
    {
        const bool branch_taken_0x78ade0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ade0) {
            ctx->pc = 0x78ADE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ADE0u;
            // 0x78ade4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ADE8u;
            goto label_78ade8;
        }
    }
    ctx->pc = 0x78ADE8u;
label_78ade8:
    // 0x78ade8: 0x96050024  lhu         $a1, 0x24($s0)
    ctx->pc = 0x78ade8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x78adec: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x78adecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x78adf0: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x78adf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78adf4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x78adf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78adf8: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x78adf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78adfc: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x78adfcu;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x78ae00: 0x8812  mflo        $s1
    ctx->pc = 0x78ae00u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x78ae04: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x78ae04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x78ae08: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x78AE08u;
    {
        const bool branch_taken_0x78ae08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AE08u;
        // 0x78ae0c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ae08) {
            ctx->pc = 0x78AE48u;
            goto label_78ae48;
        }
    }
    ctx->pc = 0x78AE10u;
    // 0x78ae10: 0x82020028  lb          $v0, 0x28($s0)
    ctx->pc = 0x78ae10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x78ae14: 0x5453000d  bnel        $v0, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x78AE14u;
    {
        const bool branch_taken_0x78ae14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x78ae14) {
            ctx->pc = 0x78AE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AE14u;
            // 0x78ae18: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AE4Cu;
            goto label_78ae4c;
        }
    }
    ctx->pc = 0x78AE1Cu;
    // 0x78ae1c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x78ae1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_78ae20:
    // 0x78ae20: 0xc1e2acc  jal         func_78AB30
    ctx->pc = 0x78AE20u;
    SET_GPR_U32(ctx, 31, 0x78AE28u);
    ctx->pc = 0x78AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AE20u;
    // 0x78ae24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AB30u, 0x78AE20u, 0x78AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AE28u;
label_78ae28:
    // 0x78ae28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x78ae28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78ae2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78ae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78ae30: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x78ae30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78ae34: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x78AE34u;
    {
        const bool branch_taken_0x78ae34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AE34u;
        // 0x78ae38: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ae34) {
            ctx->pc = 0x78AE48u;
            goto label_78ae48;
        }
    }
    ctx->pc = 0x78AE3Cu;
    // 0x78ae3c: 0x82020028  lb          $v0, 0x28($s0)
    ctx->pc = 0x78ae3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x78ae40: 0x1053fff7  beq         $v0, $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x78AE40u;
    {
        const bool branch_taken_0x78ae40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x78ae40) {
            ctx->pc = 0x78AE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ae20;
        }
    }
    ctx->pc = 0x78AE48u;
label_78ae48:
    // 0x78ae48: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x78ae48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_78ae4c:
    // 0x78ae4c: 0x2a420010  slti        $v0, $s2, 0x10
    ctx->pc = 0x78ae4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x78ae50: 0x5440ffd7  bnel        $v0, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x78AE50u;
    {
        const bool branch_taken_0x78ae50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ae50) {
            ctx->pc = 0x78AE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78AE50u;
            // 0x78ae54: 0x2571018  mult        $v0, $s2, $s7 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ADB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78adb0;
        }
    }
    ctx->pc = 0x78AE58u;
    // 0x78ae58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x78ae58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78ae5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x78ae5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78ae60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x78ae60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78ae64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x78ae64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78ae68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x78ae68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78ae6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x78ae6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78ae70: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x78ae70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78ae74: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x78ae74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78ae78: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x78ae78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78ae7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78ae7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78ae80: 0x3e00008  jr          $ra
    ctx->pc = 0x78AE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AE80u;
        // 0x78ae84: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78AE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78AE88u;
}
