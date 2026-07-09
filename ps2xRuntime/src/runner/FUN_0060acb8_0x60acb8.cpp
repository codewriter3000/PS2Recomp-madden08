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

// Function: FUN_0060acb8
// Address: 0x60acb8 - 0x60b008
void FUN_0060acb8_0x60acb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060acb8_0x60acb8");
#endif

    switch (ctx->pc) {
        case 0x60ad08u: goto label_60ad08;
        case 0x60ad10u: goto label_60ad10;
        case 0x60ad58u: goto label_60ad58;
        case 0x60ad68u: goto label_60ad68;
        case 0x60ad78u: goto label_60ad78;
        case 0x60ad8cu: goto label_60ad8c;
        case 0x60adf8u: goto label_60adf8;
        case 0x60ae88u: goto label_60ae88;
        case 0x60af5cu: goto label_60af5c;
        default: break;
    }

    ctx->pc = 0x60acb8u;

    // 0x60acb8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x60acb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x60acbc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x60acbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x60acc0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x60acc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x60acc4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x60acc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60acc8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x60acc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x60accc: 0x24110064  addiu       $s1, $zero, 0x64
    ctx->pc = 0x60acccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x60acd0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x60acd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x60acd4: 0x24120026  addiu       $s2, $zero, 0x26
    ctx->pc = 0x60acd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60acd8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x60acd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x60acdc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x60acdcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ace0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x60ace0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x60ace4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x60ace4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ace8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x60ace8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x60acec: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x60acecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60acf0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x60acf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x60acf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60acf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60acf8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x60acf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x60acfc: 0x93d60001  lbu         $s6, 0x1($fp)
    ctx->pc = 0x60acfcu;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x60ad00: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x60ad00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ad04: 0x0  nop
    ctx->pc = 0x60ad04u;
    // NOP
label_60ad08:
    // 0x60ad08: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60AD08u;
    SET_GPR_U32(ctx, 31, 0x60AD10u);
    ctx->pc = 0x60AD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AD08u;
    // 0x60ad0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60AD08u, 0x60AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AD10u;
label_60ad10:
    // 0x60ad10: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x60ad10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x60ad14: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x60ad14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60ad18: 0x50520004  beql        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x60AD18u;
    {
        const bool branch_taken_0x60ad18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x60ad18) {
            ctx->pc = 0x60AD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60AD18u;
            // 0x60ad1c: 0x3b51021  addu        $v0, $sp, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60AD2Cu;
            goto label_60ad2c;
        }
    }
    ctx->pc = 0x60AD20u;
    // 0x60ad20: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x60AD20u;
    {
        const bool branch_taken_0x60ad20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x60AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AD20u;
        // 0x60ad24: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ad20) {
            ctx->pc = 0x60AD38u;
            goto label_60ad38;
        }
    }
    ctx->pc = 0x60AD28u;
    // 0x60ad28: 0x3b51021  addu        $v0, $sp, $s5
    ctx->pc = 0x60ad28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
label_60ad2c:
    // 0x60ad2c: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x60ad2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x60ad30: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x60ad30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x60ad34: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x60ad34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_60ad38:
    // 0x60ad38: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x60ad38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60ad3c: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x60ad3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x60ad40: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x60AD40u;
    {
        const bool branch_taken_0x60ad40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AD40u;
        // 0x60ad44: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ad40) {
            ctx->pc = 0x60AD08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ad08;
        }
    }
    ctx->pc = 0x60AD48u;
    // 0x60ad48: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x60ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x60ad4c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x60ad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x60ad50: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x60ad50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60ad54: 0x0  nop
    ctx->pc = 0x60ad54u;
    // NOP
label_60ad58:
    // 0x60ad58: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x60ad58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ad5c: 0x1860001b  blez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x60AD5Cu;
    {
        const bool branch_taken_0x60ad5c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x60AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AD5Cu;
        // 0x60ad60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ad5c) {
            ctx->pc = 0x60ADCCu;
            goto label_60adcc;
        }
    }
    ctx->pc = 0x60AD64u;
    // 0x60ad64: 0x3b09021  addu        $s2, $sp, $s0
    ctx->pc = 0x60ad64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
label_60ad68:
    // 0x60ad68: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x60ad68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ad6c: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x60ad6cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x60ad70: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60AD70u;
    SET_GPR_U32(ctx, 31, 0x60AD78u);
    ctx->pc = 0x60AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AD70u;
    // 0x60ad74: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60AD70u, 0x60AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AD78u;
label_60ad78:
    // 0x60ad78: 0x3b38021  addu        $s0, $sp, $s3
    ctx->pc = 0x60ad78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x60ad7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60ad7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ad80: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x60ad80u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x60ad84: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60AD84u;
    SET_GPR_U32(ctx, 31, 0x60AD8Cu);
    ctx->pc = 0x60AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AD84u;
    // 0x60ad88: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60AD84u, 0x60AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AD8Cu;
label_60ad8c:
    // 0x60ad8c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x60ad8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60ad90: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x60ad90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60ad94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60ad94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ad98: 0x0  nop
    ctx->pc = 0x60ad98u;
    // NOP
    // 0x60ad9c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x60AD9Cu;
    {
        const bool branch_taken_0x60ad9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AD9Cu;
        // 0x60ada0: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ad9c) {
            ctx->pc = 0x60ADBCu;
            goto label_60adbc;
        }
    }
    ctx->pc = 0x60ADA4u;
    // 0x60ada4: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x60ada4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x60ada8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x60ada8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60adac: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x60adacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x60adb0: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x60adb0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x60adb4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x60adb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x60adb8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x60adb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_60adbc:
    // 0x60adbc: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x60adbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x60adc0: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x60adc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x60adc4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x60ADC4u;
    {
        const bool branch_taken_0x60adc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ADC4u;
        // 0x60adc8: 0x3b09021  addu        $s2, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60adc4) {
            ctx->pc = 0x60AD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ad68;
        }
    }
    ctx->pc = 0x60ADCCu;
label_60adcc:
    // 0x60adcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60adccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60add0: 0x1282ffe1  beq         $s4, $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x60ADD0u;
    {
        const bool branch_taken_0x60add0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x60ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ADD0u;
        // 0x60add4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60add0) {
            ctx->pc = 0x60AD58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ad58;
        }
    }
    ctx->pc = 0x60ADD8u;
    // 0x60add8: 0x1aa0000e  blez        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x60ADD8u;
    {
        const bool branch_taken_0x60add8 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x60ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ADD8u;
        // 0x60addc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60add8) {
            ctx->pc = 0x60AE14u;
            goto label_60ae14;
        }
    }
    ctx->pc = 0x60ADE0u;
    // 0x60ade0: 0x93c30002  lbu         $v1, 0x2($fp)
    ctx->pc = 0x60ade0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x60ade4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x60ade4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60ade8: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x60ADE8u;
    {
        const bool branch_taken_0x60ade8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ADE8u;
        // 0x60adec: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ade8) {
            ctx->pc = 0x60AE14u;
            goto label_60ae14;
        }
    }
    ctx->pc = 0x60ADF0u;
    // 0x60adf0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x60adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x60adf4: 0x0  nop
    ctx->pc = 0x60adf4u;
    // NOP
label_60adf8:
    // 0x60adf8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x60adf8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60adfc: 0x215182a  slt         $v1, $s0, $s5
    ctx->pc = 0x60adfcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x60ae00: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x60AE00u;
    {
        const bool branch_taken_0x60ae00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AE00u;
        // 0x60ae04: 0x3b01021  addu        $v0, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ae00) {
            ctx->pc = 0x60AE14u;
            goto label_60ae14;
        }
    }
    ctx->pc = 0x60AE08u;
    // 0x60ae08: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x60ae08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60ae0c: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x60AE0Cu;
    {
        const bool branch_taken_0x60ae0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x60AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AE0Cu;
        // 0x60ae10: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ae0c) {
            ctx->pc = 0x60ADF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60adf8;
        }
    }
    ctx->pc = 0x60AE14u;
label_60ae14:
    // 0x60ae14: 0x8fc2031c  lw          $v0, 0x31C($fp)
    ctx->pc = 0x60ae14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 796)));
    // 0x60ae18: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x60ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60ae1c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x60ae1cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60ae20: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60AE20u;
    {
        const bool branch_taken_0x60ae20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x60AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AE20u;
        // 0x60ae24: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ae20) {
            ctx->pc = 0x60AE30u;
            goto label_60ae30;
        }
    }
    ctx->pc = 0x60AE28u;
    // 0x60ae28: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x60AE28u;
    {
        const bool branch_taken_0x60ae28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x60AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AE28u;
        // 0x60ae2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ae28) {
            ctx->pc = 0x60AE5Cu;
            goto label_60ae5c;
        }
    }
    ctx->pc = 0x60AE30u;
label_60ae30:
    // 0x60ae30: 0x27c20150  addiu       $v0, $fp, 0x150
    ctx->pc = 0x60ae30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 336));
    // 0x60ae34: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60ae34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60ae38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60ae38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60ae3c: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x60ae3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60ae40: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60ae40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60ae44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60ae44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60ae48: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x60ae48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x60ae4c: 0xe6e10000  swc1        $f1, 0x0($s7)
    ctx->pc = 0x60ae4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x60ae50: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x60ae50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60ae54: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x60ae54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60ae58: 0xe6e00004  swc1        $f0, 0x4($s7)
    ctx->pc = 0x60ae58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 4), bits); }
label_60ae5c:
    // 0x60ae5c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x60ae5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60ae60: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60ae60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60ae64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60ae64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60ae68: 0x0  nop
    ctx->pc = 0x60ae68u;
    // NOP
    // 0x60ae6c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60ae6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60ae70: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x60AE70u;
    {
        const bool branch_taken_0x60ae70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AE70u;
        // 0x60ae74: 0xe6e00008  swc1        $f0, 0x8($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ae70) {
            ctx->pc = 0x60AF04u;
            goto label_60af04;
        }
    }
    ctx->pc = 0x60AE78u;
    // 0x60ae78: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x60ae78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x60ae7c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x60ae7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ae80: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60AE80u;
    SET_GPR_U32(ctx, 31, 0x60AE88u);
    ctx->pc = 0x60AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AE80u;
    // 0x60ae84: 0x9045ffff  lbu         $a1, -0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60AE80u, 0x60AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AE88u;
label_60ae88:
    // 0x60ae88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60ae88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ae8c: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x60ae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60ae90: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x60ae90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x60ae94: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x60ae94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60ae98: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60AE98u;
    {
        const bool branch_taken_0x60ae98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AE98u;
        // 0x60ae9c: 0x38420064  xori        $v0, $v0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ae98) {
            ctx->pc = 0x60AEA8u;
            goto label_60aea8;
        }
    }
    ctx->pc = 0x60AEA0u;
    // 0x60aea0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60AEA0u;
    {
        const bool branch_taken_0x60aea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AEA0u;
        // 0x60aea4: 0x26220150  addiu       $v0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60aea0) {
            ctx->pc = 0x60AEB4u;
            goto label_60aeb4;
        }
    }
    ctx->pc = 0x60AEA8u;
label_60aea8:
    // 0x60aea8: 0x26230150  addiu       $v1, $s1, 0x150
    ctx->pc = 0x60aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x60aeac: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x60aeacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x60aeb0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x60aeb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_60aeb4:
    // 0x60aeb4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x60aeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60aeb8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60aeb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60aebc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60aebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60aec0: 0xc6e10008  lwc1        $f1, 0x8($s7)
    ctx->pc = 0x60aec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60aec4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x60aec4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x60aec8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60aec8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60aecc: 0x0  nop
    ctx->pc = 0x60aeccu;
    // NOP
    // 0x60aed0: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x60AED0u;
    {
        const bool branch_taken_0x60aed0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60aed0) {
            ctx->pc = 0x60AED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60AED0u;
            // 0x60aed4: 0x8fc2031c  lw          $v0, 0x31C($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60AF08u;
            goto label_60af08;
        }
    }
    ctx->pc = 0x60AED8u;
    // 0x60aed8: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x60aed8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x60aedc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60aedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60aee0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60aee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60aee4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60aee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60aee8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60aee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60aeec: 0xe6e00008  swc1        $f0, 0x8($s7)
    ctx->pc = 0x60aeecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 8), bits); }
    // 0x60aef0: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x60aef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60aef4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60aef4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60aef8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60aef8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x60aefc: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x60aefcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x60af00: 0xe6e00008  swc1        $f0, 0x8($s7)
    ctx->pc = 0x60af00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 8), bits); }
label_60af04:
    // 0x60af04: 0x8fc2031c  lw          $v0, 0x31C($fp)
    ctx->pc = 0x60af04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 796)));
label_60af08:
    // 0x60af08: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x60af08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60af0c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x60af0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60af10: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60AF10u;
    {
        const bool branch_taken_0x60af10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AF10u;
        // 0x60af14: 0x38420064  xori        $v0, $v0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60af10) {
            ctx->pc = 0x60AF20u;
            goto label_60af20;
        }
    }
    ctx->pc = 0x60AF18u;
    // 0x60af18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60AF18u;
    {
        const bool branch_taken_0x60af18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AF18u;
        // 0x60af1c: 0x27c20150  addiu       $v0, $fp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60af18) {
            ctx->pc = 0x60AF2Cu;
            goto label_60af2c;
        }
    }
    ctx->pc = 0x60AF20u;
label_60af20:
    // 0x60af20: 0x27c30150  addiu       $v1, $fp, 0x150
    ctx->pc = 0x60af20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 336));
    // 0x60af24: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x60af24u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x60af28: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x60af28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_60af2c:
    // 0x60af2c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x60af2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60af30: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60af30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60af34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60af34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60af38: 0x0  nop
    ctx->pc = 0x60af38u;
    // NOP
    // 0x60af3c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60af3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60af40: 0xe6e0000c  swc1        $f0, 0xC($s7)
    ctx->pc = 0x60af40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 12), bits); }
    // 0x60af44: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x60af44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60af48: 0x12030023  beq         $s0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x60AF48u;
    {
        const bool branch_taken_0x60af48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x60AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AF48u;
        // 0x60af4c: 0x21d1021  addu        $v0, $s0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60af48) {
            ctx->pc = 0x60AFD8u;
            goto label_60afd8;
        }
    }
    ctx->pc = 0x60AF50u;
    // 0x60af50: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x60af50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60af54: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60AF54u;
    SET_GPR_U32(ctx, 31, 0x60AF5Cu);
    ctx->pc = 0x60AF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AF54u;
    // 0x60af58: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60AF54u, 0x60AF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AF5Cu;
label_60af5c:
    // 0x60af5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60af5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60af60: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x60af60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x60af64: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x60af64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x60af68: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x60af68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60af6c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60AF6Cu;
    {
        const bool branch_taken_0x60af6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60AF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AF6Cu;
        // 0x60af70: 0x38420064  xori        $v0, $v0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60af6c) {
            ctx->pc = 0x60AF7Cu;
            goto label_60af7c;
        }
    }
    ctx->pc = 0x60AF74u;
    // 0x60af74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60AF74u;
    {
        const bool branch_taken_0x60af74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AF74u;
        // 0x60af78: 0x26220150  addiu       $v0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60af74) {
            ctx->pc = 0x60AF88u;
            goto label_60af88;
        }
    }
    ctx->pc = 0x60AF7Cu;
label_60af7c:
    // 0x60af7c: 0x26230150  addiu       $v1, $s1, 0x150
    ctx->pc = 0x60af7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x60af80: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x60af80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x60af84: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x60af84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_60af88:
    // 0x60af88: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x60af88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60af8c: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x60af8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x60af90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60af90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60af94: 0xc6e1000c  lwc1        $f1, 0xC($s7)
    ctx->pc = 0x60af94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60af98: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x60af98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60af9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60af9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60afa0: 0x0  nop
    ctx->pc = 0x60afa0u;
    // NOP
    // 0x60afa4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x60AFA4u;
    {
        const bool branch_taken_0x60afa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AFA4u;
        // 0x60afa8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60afa4) {
            ctx->pc = 0x60AFDCu;
            goto label_60afdc;
        }
    }
    ctx->pc = 0x60AFACu;
    // 0x60afac: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x60afacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x60afb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60afb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60afb4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60afb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60afb8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60afb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60afbc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60afbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60afc0: 0xe6e0000c  swc1        $f0, 0xC($s7)
    ctx->pc = 0x60afc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 12), bits); }
    // 0x60afc4: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x60afc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60afc8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60afc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60afcc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60afccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x60afd0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x60afd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x60afd4: 0xe6e0000c  swc1        $f0, 0xC($s7)
    ctx->pc = 0x60afd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 12), bits); }
label_60afd8:
    // 0x60afd8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x60afd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_60afdc:
    // 0x60afdc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x60afdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60afe0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x60afe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60afe4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x60afe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60afe8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x60afe8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60afec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x60afecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60aff0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x60aff0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60aff4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x60aff4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60aff8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x60aff8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60affc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60affcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60b000: 0x3e00008  jr          $ra
    ctx->pc = 0x60B000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B000u;
        // 0x60b004: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60B000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60B008u;
}
