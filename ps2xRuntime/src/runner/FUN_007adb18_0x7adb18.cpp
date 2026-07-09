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

// Function: FUN_007adb18
// Address: 0x7adb18 - 0x7addb0
void FUN_007adb18_0x7adb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007adb18_0x7adb18");
#endif

    switch (ctx->pc) {
        case 0x7adb78u: goto label_7adb78;
        case 0x7adba8u: goto label_7adba8;
        case 0x7adbe4u: goto label_7adbe4;
        case 0x7adc28u: goto label_7adc28;
        case 0x7adc90u: goto label_7adc90;
        default: break;
    }

    ctx->pc = 0x7adb18u;

    // 0x7adb18: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7adb18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7adb1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7adb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7adb20: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x7adb20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7adb24: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x7adb24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7adb28: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x7adb28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7adb2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7adb2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7adb30: 0xe2580b  movn        $t3, $a3, $v0
    ctx->pc = 0x7adb30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 7));
    // 0x7adb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7adb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7adb38: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7adb38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adb3c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7ADB3Cu;
    {
        const bool branch_taken_0x7adb3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7ADB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADB3Cu;
        // 0x7adb40: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adb3c) {
            ctx->pc = 0x7ADB48u;
            goto label_7adb48;
        }
    }
    ctx->pc = 0x7ADB44u;
    // 0x7adb44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7adb44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7adb48:
    // 0x7adb48: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x7ADB48u;
    {
        const bool branch_taken_0x7adb48 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADB48u;
        // 0x7adb4c: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adb48) {
            ctx->pc = 0x7ADB54u;
            goto label_7adb54;
        }
    }
    ctx->pc = 0x7ADB50u;
    // 0x7adb50: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7adb50u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_7adb54:
    // 0x7adb54: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7adb54u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7adb58: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x7ADB58u;
    {
        const bool branch_taken_0x7adb58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7adb58) {
            ctx->pc = 0x7ADBBCu;
            goto label_7adbbc;
        }
    }
    ctx->pc = 0x7ADB60u;
    // 0x7adb60: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7adb60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x7adb64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7adb64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7adb68: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7adb68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7adb6c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x7ADB6Cu;
    {
        const bool branch_taken_0x7adb6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7adb6c) {
            ctx->pc = 0x7ADB8Cu;
            goto label_7adb8c;
        }
    }
    ctx->pc = 0x7ADB74u;
    // 0x7adb74: 0xc7828028  lwc1        $f2, -0x7FD8($gp)
    ctx->pc = 0x7adb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7adb78:
    // 0x7adb78: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7adb78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7adb7c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7adb7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7adb80: 0x0  nop
    ctx->pc = 0x7adb80u;
    // NOP
    // 0x7adb84: 0x4501fffc  bc1t        . + 4 + (-0x4 << 2)
    ctx->pc = 0x7ADB84u;
    {
        const bool branch_taken_0x7adb84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7ADB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADB84u;
        // 0x7adb88: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adb84) {
            ctx->pc = 0x7ADB78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adb78;
        }
    }
    ctx->pc = 0x7ADB8Cu;
label_7adb8c:
    // 0x7adb8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7adb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7adb90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7adb90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7adb94: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7adb94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7adb98: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x7ADB98u;
    {
        const bool branch_taken_0x7adb98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7adb98) {
            ctx->pc = 0x7ADBBCu;
            goto label_7adbbc;
        }
    }
    ctx->pc = 0x7ADBA0u;
    // 0x7adba0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7adba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x7adba4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7adba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7adba8:
    // 0x7adba8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7adba8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7adbac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7adbacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7adbb0: 0x0  nop
    ctx->pc = 0x7adbb0u;
    // NOP
    // 0x7adbb4: 0x4501fffc  bc1t        . + 4 + (-0x4 << 2)
    ctx->pc = 0x7ADBB4u;
    {
        const bool branch_taken_0x7adbb4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7ADBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADBB4u;
        // 0x7adbb8: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adbb4) {
            ctx->pc = 0x7ADBA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adba8;
        }
    }
    ctx->pc = 0x7ADBBCu;
label_7adbbc:
    // 0x7adbbc: 0x1520000b  bnez        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x7ADBBCu;
    {
        const bool branch_taken_0x7adbbc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADBBCu;
        // 0x7adbc0: 0xa4fc2  srl         $t1, $t2, 31 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adbbc) {
            ctx->pc = 0x7ADBECu;
            goto label_7adbec;
        }
    }
    ctx->pc = 0x7ADBC4u;
    // 0x7adbc4: 0x2942fffc  slti        $v0, $t2, -0x4
    ctx->pc = 0x7adbc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x7adbc8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7ADBC8u;
    {
        const bool branch_taken_0x7adbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADBC8u;
        // 0x7adbcc: 0xa1023  negu        $v0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adbc8) {
            ctx->pc = 0x7ADBF0u;
            goto label_7adbf0;
        }
    }
    ctx->pc = 0x7ADBD0u;
    // 0x7adbd0: 0x14b102a  slt         $v0, $t2, $t3
    ctx->pc = 0x7adbd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x7adbd4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7ADBD4u;
    {
        const bool branch_taken_0x7adbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADBD4u;
        // 0x7adbd8: 0xa1023  negu        $v0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adbd4) {
            ctx->pc = 0x7ADBF0u;
            goto label_7adbf0;
        }
    }
    ctx->pc = 0x7ADBDCu;
    // 0x7adbdc: 0xc1eb650  jal         func_7AD940
    ctx->pc = 0x7ADBDCu;
    SET_GPR_U32(ctx, 31, 0x7ADBE4u);
    ctx->pc = 0x7ADBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ADBDCu;
    // 0x7adbe0: 0x160382d  daddu       $a3, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD940u, 0x7ADBDCu, 0x7ADBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ADBE4u;
label_7adbe4:
    // 0x7adbe4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x7ADBE4u;
    {
        const bool branch_taken_0x7adbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADBE4u;
        // 0x7adbe8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adbe4) {
            ctx->pc = 0x7ADDA8u;
            goto label_7adda8;
        }
    }
    ctx->pc = 0x7ADBECu;
label_7adbec:
    // 0x7adbec: 0xa1023  negu        $v0, $t2
    ctx->pc = 0x7adbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 10)));
label_7adbf0:
    // 0x7adbf0: 0x11600004  beqz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADBF0u;
    {
        const bool branch_taken_0x7adbf0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADBF0u;
        // 0x7adbf4: 0x49500b  movn        $t2, $v0, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adbf0) {
            ctx->pc = 0x7ADC04u;
            goto label_7adc04;
        }
    }
    ctx->pc = 0x7ADBF8u;
    // 0x7adbf8: 0x24e20006  addiu       $v0, $a3, 0x6
    ctx->pc = 0x7adbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x7adbfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7ADBFCu;
    {
        const bool branch_taken_0x7adbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADBFCu;
        // 0x7adc00: 0x1621021  addu        $v0, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adbfc) {
            ctx->pc = 0x7ADC08u;
            goto label_7adc08;
        }
    }
    ctx->pc = 0x7ADC04u;
label_7adc04:
    // 0x7adc04: 0x24e20005  addiu       $v0, $a3, 0x5
    ctx->pc = 0x7adc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
label_7adc08:
    // 0x7adc08: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x7adc08u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7adc0c: 0x18c0000b  blez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x7ADC0Cu;
    {
        const bool branch_taken_0x7adc0c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x7ADC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADC0Cu;
        // 0x7adc10: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adc0c) {
            ctx->pc = 0x7ADC3Cu;
            goto label_7adc3c;
        }
    }
    ctx->pc = 0x7ADC14u;
    // 0x7adc14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7ADC14u;
    {
        const bool branch_taken_0x7adc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adc14) {
            ctx->pc = 0x7ADC3Cu;
            goto label_7adc3c;
        }
    }
    ctx->pc = 0x7ADC1Cu;
    // 0x7adc1c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x7adc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7adc20: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x7adc20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7adc24: 0x0  nop
    ctx->pc = 0x7adc24u;
    // NOP
label_7adc28:
    // 0x7adc28: 0x18c00004  blez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADC28u;
    {
        const bool branch_taken_0x7adc28 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x7ADC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADC28u;
        // 0x7adc2c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adc28) {
            ctx->pc = 0x7ADC3Cu;
            goto label_7adc3c;
        }
    }
    ctx->pc = 0x7ADC30u;
    // 0x7adc30: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7adc30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7adc34: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7ADC34u;
    {
        const bool branch_taken_0x7adc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7adc34) {
            ctx->pc = 0x7ADC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADC34u;
            // 0x7adc38: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adc28;
        }
    }
    ctx->pc = 0x7ADC3Cu;
label_7adc3c:
    // 0x7adc3c: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ADC3Cu;
    {
        const bool branch_taken_0x7adc3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADC3Cu;
        // 0x7adc40: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adc3c) {
            ctx->pc = 0x7ADC4Cu;
            goto label_7adc4c;
        }
    }
    ctx->pc = 0x7ADC44u;
    // 0x7adc44: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7adc44u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7adc48: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7adc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7adc4c:
    // 0x7adc4c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7adc4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7adc50: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x7adc50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x7adc54: 0x24c20030  addiu       $v0, $a2, 0x30
    ctx->pc = 0x7adc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x7adc58: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7adc58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7adc5c: 0x11600019  beqz        $t3, . + 4 + (0x19 << 2)
    ctx->pc = 0x7ADC5Cu;
    {
        const bool branch_taken_0x7adc5c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADC5Cu;
        // 0x7adc60: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adc5c) {
            ctx->pc = 0x7ADCC4u;
            goto label_7adcc4;
        }
    }
    ctx->pc = 0x7ADC64u;
    // 0x7adc64: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7adc64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7adc68: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7ADC68u;
    {
        const bool branch_taken_0x7adc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADC68u;
        // 0x7adc6c: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adc68) {
            ctx->pc = 0x7ADCC4u;
            goto label_7adcc4;
        }
    }
    ctx->pc = 0x7ADC70u;
    // 0x7adc70: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x7adc70u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7adc74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7adc74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7adc78: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7adc78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7adc7c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7adc7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x7adc80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7adc80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7adc84: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7adc84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7adc88: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7adc88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7adc8c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7adc8cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_7adc90:
    // 0x7adc90: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7adc90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7adc94: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x7adc94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x7adc98: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x7adc98u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7adc9c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7adc9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7adca0: 0x24c20030  addiu       $v0, $a2, 0x30
    ctx->pc = 0x7adca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x7adca4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7adca4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7adca8: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x7adca8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x7adcac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7adcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7adcb0: 0x11600004  beqz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADCB0u;
    {
        const bool branch_taken_0x7adcb0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADCB0u;
        // 0x7adcb4: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adcb0) {
            ctx->pc = 0x7ADCC4u;
            goto label_7adcc4;
        }
    }
    ctx->pc = 0x7ADCB8u;
    // 0x7adcb8: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7adcb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7adcbc: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x7ADCBCu;
    {
        const bool branch_taken_0x7adcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7adcbc) {
            ctx->pc = 0x7ADCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADCBCu;
            // 0x7adcc0: 0x46020842  mul.s       $f1, $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADC90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adc90;
        }
    }
    ctx->pc = 0x7ADCC4u;
label_7adcc4:
    // 0x7adcc4: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x7adcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7adcc8: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7adcc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7adccc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7ADCCCu;
    {
        const bool branch_taken_0x7adccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADCCCu;
        // 0x7adcd0: 0x25020065  addiu       $v0, $t0, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adccc) {
            ctx->pc = 0x7ADD24u;
            goto label_7add24;
        }
    }
    ctx->pc = 0x7ADCD4u;
    // 0x7adcd4: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x7adcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x7adcd8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7adcd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7adcdc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7adcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7adce0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7adce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adce4: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7ADCE4u;
    {
        const bool branch_taken_0x7adce4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADCE4u;
        // 0x7adce8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adce4) {
            ctx->pc = 0x7ADCF0u;
            goto label_7adcf0;
        }
    }
    ctx->pc = 0x7ADCECu;
    // 0x7adcec: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x7adcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_7adcf0:
    // 0x7adcf0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x7adcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7adcf4: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x7adcf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x7adcf8: 0x143001a  div         $zero, $t2, $v1
    ctx->pc = 0x7adcf8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7adcfc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7ADCFCu;
    {
        const bool branch_taken_0x7adcfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adcfc) {
            ctx->pc = 0x7ADD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADCFCu;
            // 0x7add00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADD04u;
            goto label_7add04;
        }
    }
    ctx->pc = 0x7ADD04u;
label_7add04:
    // 0x7add04: 0x1012  mflo        $v0
    ctx->pc = 0x7add04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7add08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7add08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7add0c: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x7add0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7add10: 0x24c20030  addiu       $v0, $a2, 0x30
    ctx->pc = 0x7add10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x7add14: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7add14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7add18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7add18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7add1c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7ADD1Cu;
    {
        const bool branch_taken_0x7add1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADD1Cu;
        // 0x7add20: 0x1435023  subu        $t2, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7add1c) {
            ctx->pc = 0x7ADD94u;
            goto label_7add94;
        }
    }
    ctx->pc = 0x7ADD24u;
label_7add24:
    // 0x7add24: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7add24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7add28: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7ADD28u;
    {
        const bool branch_taken_0x7add28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADD28u;
        // 0x7add2c: 0x25020065  addiu       $v0, $t0, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7add28) {
            ctx->pc = 0x7ADDA0u;
            goto label_7adda0;
        }
    }
    ctx->pc = 0x7ADD30u;
    // 0x7add30: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7add30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7add34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7add34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7add38: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7add38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7add3c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7ADD3Cu;
    {
        const bool branch_taken_0x7add3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADD3Cu;
        // 0x7add40: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7add3c) {
            ctx->pc = 0x7ADDA0u;
            goto label_7adda0;
        }
    }
    ctx->pc = 0x7ADD44u;
    // 0x7add44: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x7add44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x7add48: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7ADD48u;
    {
        const bool branch_taken_0x7add48 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADD48u;
        // 0x7add4c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7add48) {
            ctx->pc = 0x7ADD54u;
            goto label_7add54;
        }
    }
    ctx->pc = 0x7ADD50u;
    // 0x7add50: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x7add50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_7add54:
    // 0x7add54: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x7add54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7add58: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7add58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7add5c: 0x147001a  div         $zero, $t2, $a3
    ctx->pc = 0x7add5cu;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7add60: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7ADD60u;
    {
        const bool branch_taken_0x7add60 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x7add60) {
            ctx->pc = 0x7ADD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADD60u;
            // 0x7add64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADD68u;
            goto label_7add68;
        }
    }
    ctx->pc = 0x7ADD68u;
label_7add68:
    // 0x7add68: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7add68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7add6c: 0x1812  mflo        $v1
    ctx->pc = 0x7add6cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7add70: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7ADD70u;
    {
        const bool branch_taken_0x7add70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADD70u;
        // 0x7add74: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7add70) {
            ctx->pc = 0x7ADDA0u;
            goto label_7adda0;
        }
    }
    ctx->pc = 0x7ADD78u;
    // 0x7add78: 0xc71818  mult        $v1, $a2, $a3
    ctx->pc = 0x7add78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7add7c: 0x24c20030  addiu       $v0, $a2, 0x30
    ctx->pc = 0x7add7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x7add80: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7add80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7add84: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7add84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7add88: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7add88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7add8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADD8Cu;
    {
        const bool branch_taken_0x7add8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADD8Cu;
        // 0x7add90: 0x1435023  subu        $t2, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7add8c) {
            ctx->pc = 0x7ADDA0u;
            goto label_7adda0;
        }
    }
    ctx->pc = 0x7ADD94u;
label_7add94:
    // 0x7add94: 0x25420030  addiu       $v0, $t2, 0x30
    ctx->pc = 0x7add94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x7add98: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7add98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7add9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7add9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7adda0:
    // 0x7adda0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7adda0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adda4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7adda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7adda8:
    // 0x7adda8: 0x3e00008  jr          $ra
    ctx->pc = 0x7ADDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ADDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADDA8u;
        // 0x7addac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ADDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ADDB0u;
}
