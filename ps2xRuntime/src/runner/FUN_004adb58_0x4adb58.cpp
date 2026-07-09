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

// Function: FUN_004adb58
// Address: 0x4adb58 - 0x4addf4
void FUN_004adb58_0x4adb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004adb58_0x4adb58");
#endif

    switch (ctx->pc) {
        case 0x4adbacu: goto label_4adbac;
        case 0x4adbe4u: goto label_4adbe4;
        case 0x4adc2cu: goto label_4adc2c;
        case 0x4adc4cu: goto label_4adc4c;
        case 0x4adc54u: goto label_4adc54;
        case 0x4adc88u: goto label_4adc88;
        case 0x4adcccu: goto label_4adccc;
        case 0x4adcf0u: goto label_4adcf0;
        case 0x4add30u: goto label_4add30;
        case 0x4add68u: goto label_4add68;
        case 0x4add84u: goto label_4add84;
        case 0x4adda0u: goto label_4adda0;
        case 0x4adda8u: goto label_4adda8;
        case 0x4addb0u: goto label_4addb0;
        case 0x4addc0u: goto label_4addc0;
        default: break;
    }

    ctx->pc = 0x4adb58u;

    // 0x4adb58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4adb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4adb5c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4adb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4adb60: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4adb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4adb64: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4adb64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb68: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4adb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4adb6c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4adb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4adb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4adb74: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4adb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4adb78: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4adb78u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4adb7c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4adb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4adb80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4adb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb84: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4adb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4adb88: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4adb88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb8c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4adb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4adb90: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4adb90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4adb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4adb98: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x4adb98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adb9c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4adb9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4adba0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4adba0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4adba4: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4ADBA4u;
    SET_GPR_U32(ctx, 31, 0x4ADBACu);
    ctx->pc = 0x4ADBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADBA4u;
    // 0x4adba8: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4ADBA4u, 0x4ADBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADBACu;
label_4adbac:
    // 0x4adbac: 0x12140031  beq         $s0, $s4, . + 4 + (0x31 << 2)
    ctx->pc = 0x4ADBACu;
    {
        const bool branch_taken_0x4adbac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x4ADBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBACu;
        // 0x4adbb0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbac) {
            ctx->pc = 0x4ADC74u;
            goto label_4adc74;
        }
    }
    ctx->pc = 0x4ADBB4u;
    // 0x4adbb4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4ADBB4u;
    {
        const bool branch_taken_0x4adbb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBB4u;
        // 0x4adbb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbb4) {
            ctx->pc = 0x4ADBD4u;
            goto label_4adbd4;
        }
    }
    ctx->pc = 0x4ADBBCu;
    // 0x4adbbc: 0x1202003e  beq         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4ADBBCu;
    {
        const bool branch_taken_0x4adbbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ADBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBBCu;
        // 0x4adbc0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbbc) {
            ctx->pc = 0x4ADCB8u;
            goto label_4adcb8;
        }
    }
    ctx->pc = 0x4ADBC4u;
    // 0x4adbc4: 0x12020071  beq         $s0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x4ADBC4u;
    {
        const bool branch_taken_0x4adbc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ADBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBC4u;
        // 0x4adbc8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbc4) {
            ctx->pc = 0x4ADD8Cu;
            goto label_4add8c;
        }
    }
    ctx->pc = 0x4ADBCCu;
    // 0x4adbcc: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x4ADBCCu;
    {
        const bool branch_taken_0x4adbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBCCu;
        // 0x4adbd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbcc) {
            ctx->pc = 0x4ADDC8u;
            goto label_4addc8;
        }
    }
    ctx->pc = 0x4ADBD4u;
label_4adbd4:
    // 0x4adbd4: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adbd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4adbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adbdc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4ADBDCu;
    SET_GPR_U32(ctx, 31, 0x4ADBE4u);
    ctx->pc = 0x4ADBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADBDCu;
    // 0x4adbe0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4ADBDCu, 0x4ADBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADBE4u;
label_4adbe4:
    // 0x4adbe4: 0x922203fd  lbu         $v0, 0x3FD($s1)
    ctx->pc = 0x4adbe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4adbe8: 0x922403fc  lbu         $a0, 0x3FC($s1)
    ctx->pc = 0x4adbe8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4adbec: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x4adbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x4adbf0: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x4adbf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4adbf4: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x4adbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x4adbf8: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x4adbf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4adbfc: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4ADBFCu;
    {
        const bool branch_taken_0x4adbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADBFCu;
        // 0x4adc00: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adbfc) {
            ctx->pc = 0x4ADC68u;
            goto label_4adc68;
        }
    }
    ctx->pc = 0x4ADC04u;
    // 0x4adc04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adc04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adc08: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4adc08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4adc0c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4adc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4adc10: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4adc10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adc14: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4adc14u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4adc18: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4adc18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adc1c: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4adc1cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4adc20: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4adc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adc24: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4ADC24u;
    SET_GPR_U32(ctx, 31, 0x4ADC2Cu);
    ctx->pc = 0x4ADC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADC24u;
    // 0x4adc28: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4ADC24u, 0x4ADC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADC2Cu;
label_4adc2c:
    // 0x4adc2c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4adc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adc30: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4adc30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4adc34: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x4adc34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4adc38: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x4adc38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4adc3c: 0x8e220338  lw          $v0, 0x338($s1)
    ctx->pc = 0x4adc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4adc40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4adc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4adc44: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4ADC44u;
    SET_GPR_U32(ctx, 31, 0x4ADC4Cu);
    ctx->pc = 0x4ADC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADC44u;
    // 0x4adc48: 0x8c64004c  lw          $a0, 0x4C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4ADC44u, 0x4ADC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADC4Cu;
label_4adc4c:
    // 0x4adc4c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4ADC4Cu;
    SET_GPR_U32(ctx, 31, 0x4ADC54u);
    ctx->pc = 0x4ADC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADC4Cu;
    // 0x4adc50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4ADC4Cu, 0x4ADC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADC54u;
label_4adc54:
    // 0x4adc54: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4adc54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4adc58: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4adc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4adc5c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4adc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4adc60: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4adc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4adc64: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x4adc64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_4adc68:
    // 0x4adc68: 0x922203fe  lbu         $v0, 0x3FE($s1)
    ctx->pc = 0x4adc68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1022)));
    // 0x4adc6c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x4ADC6Cu;
    {
        const bool branch_taken_0x4adc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADC6Cu;
        // 0x4adc70: 0xa2420008  sb          $v0, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adc6c) {
            ctx->pc = 0x4ADDC0u;
            goto label_4addc0;
        }
    }
    ctx->pc = 0x4ADC74u;
label_4adc74:
    // 0x4adc74: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4adc74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4adc78: 0x14540052  bne         $v0, $s4, . + 4 + (0x52 << 2)
    ctx->pc = 0x4ADC78u;
    {
        const bool branch_taken_0x4adc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4ADC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADC78u;
        // 0x4adc7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adc78) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADC80u;
    // 0x4adc80: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADC80u;
    SET_GPR_U32(ctx, 31, 0x4ADC88u);
    ctx->pc = 0x4ADC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADC80u;
    // 0x4adc84: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADC80u, 0x4ADC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADC88u;
label_4adc88:
    // 0x4adc88: 0x1453004e  bne         $v0, $s3, . + 4 + (0x4E << 2)
    ctx->pc = 0x4ADC88u;
    {
        const bool branch_taken_0x4adc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4ADC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADC88u;
        // 0x4adc8c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adc88) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADC90u;
    // 0x4adc90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adc90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adc94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4adc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4adc98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4adc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adc9c: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adca0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4adca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4adca4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4adca4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4adca8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4adca8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4adcac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4adcacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adcb0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x4ADCB0u;
    {
        const bool branch_taken_0x4adcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADCB0u;
        // 0x4adcb4: 0xafb40004  sw          $s4, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adcb0) {
            ctx->pc = 0x4ADD60u;
            goto label_4add60;
        }
    }
    ctx->pc = 0x4ADCB8u;
label_4adcb8:
    // 0x4adcb8: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4adcb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4adcbc: 0x14540041  bne         $v0, $s4, . + 4 + (0x41 << 2)
    ctx->pc = 0x4ADCBCu;
    {
        const bool branch_taken_0x4adcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4ADCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADCBCu;
        // 0x4adcc0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adcbc) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADCC4u;
    // 0x4adcc4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADCC4u;
    SET_GPR_U32(ctx, 31, 0x4ADCCCu);
    ctx->pc = 0x4ADCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADCC4u;
    // 0x4adcc8: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADCC4u, 0x4ADCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADCCCu;
label_4adccc:
    // 0x4adccc: 0x1453003d  bne         $v0, $s3, . + 4 + (0x3D << 2)
    ctx->pc = 0x4ADCCCu;
    {
        const bool branch_taken_0x4adccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4ADCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADCCCu;
        // 0x4adcd0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adccc) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADCD4u;
    // 0x4adcd4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4adcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4adcd8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4adcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adcdc: 0x8e240338  lw          $a0, 0x338($s1)
    ctx->pc = 0x4adcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4adce0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4adce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4adce4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4adce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4adce8: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4ADCE8u;
    SET_GPR_U32(ctx, 31, 0x4ADCF0u);
    ctx->pc = 0x4ADCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADCE8u;
    // 0x4adcec: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4ADCE8u, 0x4ADCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADCF0u;
label_4adcf0:
    // 0x4adcf0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4adcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4adcf4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4ADCF4u;
    {
        const bool branch_taken_0x4adcf4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4ADCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADCF4u;
        // 0x4adcf8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adcf4) {
            ctx->pc = 0x4ADD10u;
            goto label_4add10;
        }
    }
    ctx->pc = 0x4ADCFCu;
    // 0x4adcfc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4adcfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4add00: 0x0  nop
    ctx->pc = 0x4add00u;
    // NOP
    // 0x4add04: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4add04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4add08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4ADD08u;
    {
        const bool branch_taken_0x4add08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4add08) {
            ctx->pc = 0x4ADD28u;
            goto label_4add28;
        }
    }
    ctx->pc = 0x4ADD10u;
label_4add10:
    // 0x4add10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4add10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4add14: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4add14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4add18: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4add18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4add1c: 0x0  nop
    ctx->pc = 0x4add1cu;
    // NOP
    // 0x4add20: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4add20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4add24: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x4add24u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_4add28:
    // 0x4add28: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4ADD28u;
    SET_GPR_U32(ctx, 31, 0x4ADD30u);
    ctx->pc = 0x4ADD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADD28u;
    // 0x4add2c: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4ADD28u, 0x4ADD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADD30u;
label_4add30:
    // 0x4add30: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x4add30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4add34: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4ADD34u;
    {
        const bool branch_taken_0x4add34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADD34u;
        // 0x4add38: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4add34) {
            ctx->pc = 0x4ADDC0u;
            goto label_4addc0;
        }
    }
    ctx->pc = 0x4ADD3Cu;
    // 0x4add3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4add3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4add40: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4add40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4add44: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4add44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4add48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4add48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4add4c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4add4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4add50: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4add50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4add54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4add54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4add58: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4add58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4add5c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4add5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_4add60:
    // 0x4add60: 0xc1ea8dc  jal         func_7AA370
    ctx->pc = 0x4ADD60u;
    SET_GPR_U32(ctx, 31, 0x4ADD68u);
    ctx->pc = 0x4ADD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADD60u;
    // 0x4add64: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA370u, 0x4ADD60u, 0x4ADD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADD68u;
label_4add68:
    // 0x4add68: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4add68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4add6c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4add6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4add70: 0x8e250334  lw          $a1, 0x334($s1)
    ctx->pc = 0x4add70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
    // 0x4add74: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4add74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4add78: 0x8e260338  lw          $a2, 0x338($s1)
    ctx->pc = 0x4add78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4add7c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4ADD7Cu;
    SET_GPR_U32(ctx, 31, 0x4ADD84u);
    ctx->pc = 0x4ADD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADD7Cu;
    // 0x4add80: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4ADD7Cu, 0x4ADD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADD84u;
label_4add84:
    // 0x4add84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4ADD84u;
    {
        const bool branch_taken_0x4add84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADD84u;
        // 0x4add88: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4add84) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADD8Cu;
label_4add8c:
    // 0x4add8c: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4add8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4add90: 0x1454000d  bne         $v0, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x4ADD90u;
    {
        const bool branch_taken_0x4add90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4ADD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADD90u;
        // 0x4add94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4add90) {
            ctx->pc = 0x4ADDC8u;
            goto label_4addc8;
        }
    }
    ctx->pc = 0x4ADD98u;
    // 0x4add98: 0xc1ca7e4  jal         func_729F90
    ctx->pc = 0x4ADD98u;
    SET_GPR_U32(ctx, 31, 0x4ADDA0u);
    ctx->pc = 0x729F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729F90u, 0x4ADD98u, 0x4ADDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADDA0u;
label_4adda0:
    // 0x4adda0: 0xc12ba90  jal         func_4AEA40
    ctx->pc = 0x4ADDA0u;
    SET_GPR_U32(ctx, 31, 0x4ADDA8u);
    ctx->pc = 0x4ADDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADDA0u;
    // 0x4adda4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEA40u, 0x4ADDA0u, 0x4ADDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADDA8u;
label_4adda8:
    // 0x4adda8: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x4ADDA8u;
    SET_GPR_U32(ctx, 31, 0x4ADDB0u);
    ctx->pc = 0x4ADDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADDA8u;
    // 0x4addac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x4ADDA8u, 0x4ADDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADDB0u;
label_4addb0:
    // 0x4addb0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4ADDB0u;
    {
        const bool branch_taken_0x4addb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ADDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADDB0u;
        // 0x4addb4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4addb0) {
            ctx->pc = 0x4ADDC4u;
            goto label_4addc4;
        }
    }
    ctx->pc = 0x4ADDB8u;
    // 0x4addb8: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4ADDB8u;
    SET_GPR_U32(ctx, 31, 0x4ADDC0u);
    ctx->pc = 0x4ADDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADDB8u;
    // 0x4addbc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4ADDB8u, 0x4ADDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADDC0u;
label_4addc0:
    // 0x4addc0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4addc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4addc4:
    // 0x4addc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4addc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4addc8:
    // 0x4addc8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4addc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4addcc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4addccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4addd0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4addd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4addd4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4addd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4addd8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4addd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4adddc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4adddcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4adde0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4adde0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4adde4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4adde4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4adde8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4adde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4addec: 0x3e00008  jr          $ra
    ctx->pc = 0x4ADDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ADDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADDECu;
        // 0x4addf0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ADDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ADDF4u;
}
