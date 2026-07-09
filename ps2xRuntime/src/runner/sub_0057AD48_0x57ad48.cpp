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

// Function: sub_0057AD48
// Address: 0x57ad48 - 0x57af78
void sub_0057AD48_0x57ad48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057AD48_0x57ad48");
#endif

    switch (ctx->pc) {
        case 0x57ad8cu: goto label_57ad8c;
        case 0x57ad9cu: goto label_57ad9c;
        case 0x57aee4u: goto label_57aee4;
        case 0x57af50u: goto label_57af50;
        default: break;
    }

    ctx->pc = 0x57ad48u;

    // 0x57ad48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x57ad48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x57ad4c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x57ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x57ad50: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x57ad50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x57ad54: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x57ad54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ad58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x57ad58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x57ad5c: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x57ad5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57ad60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x57ad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x57ad64: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x57ad64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x57ad68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x57ad68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ad6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57ad6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57ad70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x57ad70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x57ad74: 0x8f839344  lw          $v1, -0x6CBC($gp)
    ctx->pc = 0x57ad74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    // 0x57ad78: 0x92500023  lbu         $s0, 0x23($s2)
    ctx->pc = 0x57ad78u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x57ad7c: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x57ad7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57ad80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x57ad80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x57ad84: 0xc15ea2c  jal         func_57A8B0
    ctx->pc = 0x57AD84u;
    SET_GPR_U32(ctx, 31, 0x57AD8Cu);
    ctx->pc = 0x57AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AD84u;
    // 0x57ad88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A8B0u, 0x57AD84u, 0x57AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AD8Cu;
label_57ad8c:
    // 0x57ad8c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x57ad8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x57ad90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57ad90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ad94: 0xc15ea3e  jal         func_57A8F8
    ctx->pc = 0x57AD94u;
    SET_GPR_U32(ctx, 31, 0x57AD9Cu);
    ctx->pc = 0x57AD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AD94u;
    // 0x57ad98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A8F8u, 0x57AD94u, 0x57AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AD9Cu;
label_57ad9c:
    // 0x57ad9c: 0x12200058  beqz        $s1, . + 4 + (0x58 << 2)
    ctx->pc = 0x57AD9Cu;
    {
        const bool branch_taken_0x57ad9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x57ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AD9Cu;
        // 0x57ada0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ad9c) {
            ctx->pc = 0x57AF00u;
            goto label_57af00;
        }
    }
    ctx->pc = 0x57ADA4u;
    // 0x57ada4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ada8: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x57ada8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x57adac: 0xa222000b  sb          $v0, 0xB($s1)
    ctx->pc = 0x57adacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x57adb0: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x57adb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x57adb4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x57adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x57adb8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x57adb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x57adbc: 0x92430020  lbu         $v1, 0x20($s2)
    ctx->pc = 0x57adbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x57adc0: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x57adc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x57adc4: 0x92420021  lbu         $v0, 0x21($s2)
    ctx->pc = 0x57adc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x57adc8: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x57adc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x57adcc: 0x92430022  lbu         $v1, 0x22($s2)
    ctx->pc = 0x57adccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x57add0: 0xa223000a  sb          $v1, 0xA($s1)
    ctx->pc = 0x57add0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x57add4: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x57add4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x57add8: 0x5080001d  beql        $a0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x57ADD8u;
    {
        const bool branch_taken_0x57add8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57add8) {
            ctx->pc = 0x57ADDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57ADD8u;
            // 0x57addc: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57AE50u;
            goto label_57ae50;
        }
    }
    ctx->pc = 0x57ADE0u;
    // 0x57ade0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x57ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x57ade4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x57ade4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57ade8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x57ade8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57adec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x57adecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x57adf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57adf4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57adf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57adf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x57adf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57adfc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x57adfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x57ae00: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x57ae00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x57ae04: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x57ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x57ae08: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x57ae08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57ae0c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x57ae0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57ae10: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x57ae10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x57ae14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x57ae14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x57ae18: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x57ae18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x57ae1c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x57ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x57ae20: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x57ae20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x57ae24: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x57ae24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57ae28: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x57ae28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57ae2c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x57ae2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x57ae30: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x57ae30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x57ae34: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x57ae34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x57ae38: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x57ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x57ae3c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x57ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57ae40: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x57ae40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x57ae44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57ae48: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x57AE48u;
    {
        const bool branch_taken_0x57ae48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AE48u;
        // 0x57ae4c: 0xe441000c  swc1        $f1, 0xC($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ae48) {
            ctx->pc = 0x57AEA4u;
            goto label_57aea4;
        }
    }
    ctx->pc = 0x57AE50u;
label_57ae50:
    // 0x57ae50: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x57ae50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57ae54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57ae54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57ae58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57ae58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57ae5c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x57ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x57ae60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57ae60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57ae64: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x57ae64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x57ae68: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x57ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x57ae6c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x57ae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57ae70: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x57ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x57ae74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57ae78: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x57ae78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x57ae7c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x57ae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x57ae80: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x57ae80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57ae84: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x57ae84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x57ae88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57ae8c: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x57ae8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x57ae90: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x57ae90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x57ae94: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x57ae94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x57ae98: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x57ae98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x57ae9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57aea0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x57aea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_57aea4:
    // 0x57aea4: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x57aea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x57aea8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x57aea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aeac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57aeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aeb0: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x57aeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x57aeb4: 0xc6400030  lwc1        $f0, 0x30($s2)
    ctx->pc = 0x57aeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57aeb8: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x57aeb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x57aebc: 0xc641002c  lwc1        $f1, 0x2C($s2)
    ctx->pc = 0x57aebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57aec0: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x57aec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x57aec4: 0xe6210024  swc1        $f1, 0x24($s1)
    ctx->pc = 0x57aec4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x57aec8: 0x92420034  lbu         $v0, 0x34($s2)
    ctx->pc = 0x57aec8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x57aecc: 0xa2200029  sb          $zero, 0x29($s1)
    ctx->pc = 0x57aeccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x57aed0: 0xa2220028  sb          $v0, 0x28($s1)
    ctx->pc = 0x57aed0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x57aed4: 0xa220002a  sb          $zero, 0x2A($s1)
    ctx->pc = 0x57aed4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x57aed8: 0xa220002b  sb          $zero, 0x2B($s1)
    ctx->pc = 0x57aed8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x57aedc: 0xc1da828  jal         func_76A0A0
    ctx->pc = 0x57AEDCu;
    SET_GPR_U32(ctx, 31, 0x57AEE4u);
    ctx->pc = 0x57AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AEDCu;
    // 0x57aee0: 0x8e460024  lw          $a2, 0x24($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A0A0u, 0x57AEDCu, 0x57AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AEE4u;
label_57aee4:
    // 0x57aee4: 0x9222000a  lbu         $v0, 0xA($s1)
    ctx->pc = 0x57aee4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x57aee8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57AEE8u;
    {
        const bool branch_taken_0x57aee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AEE8u;
        // 0x57aeec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57aee8) {
            ctx->pc = 0x57AF00u;
            goto label_57af00;
        }
    }
    ctx->pc = 0x57AEF0u;
    // 0x57aef0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57aef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57aef4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57aef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57aef8: 0xa222002a  sb          $v0, 0x2A($s1)
    ctx->pc = 0x57aef8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x57aefc: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x57aefcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
label_57af00:
    // 0x57af00: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x57AF00u;
    {
        const bool branch_taken_0x57af00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AF00u;
        // 0x57af04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57af00) {
            ctx->pc = 0x57AF54u;
            goto label_57af54;
        }
    }
    ctx->pc = 0x57AF08u;
    // 0x57af08: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x57af08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x57af0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57af0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57af10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x57af10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x57af14: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x57af14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x57af18: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x57af18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57af1c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x57af1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x57af20: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x57af20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57af24: 0xe602000c  swc1        $f2, 0xC($s0)
    ctx->pc = 0x57af24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x57af28: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x57af28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x57af2c: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x57af2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57af30: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x57af30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x57af34: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x57af34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57af38: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x57af38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x57af3c: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x57af3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57af40: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x57af40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x57af44: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x57af44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57af48: 0xc15ea4c  jal         func_57A930
    ctx->pc = 0x57AF48u;
    SET_GPR_U32(ctx, 31, 0x57AF50u);
    ctx->pc = 0x57AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AF48u;
    // 0x57af4c: 0xe601001c  swc1        $f1, 0x1C($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A930u, 0x57AF48u, 0x57AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AF50u;
label_57af50:
    // 0x57af50: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x57af50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_57af54:
    // 0x57af54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x57af54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57af58: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x57af58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57af5c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x57af5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57af60: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x57af60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57af64: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x57af64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57af68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57af68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57af6c: 0x3e00008  jr          $ra
    ctx->pc = 0x57AF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57AF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AF6Cu;
        // 0x57af70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57AF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57AF74u;
    // 0x57af74: 0x0  nop
    ctx->pc = 0x57af74u;
    // NOP
}
