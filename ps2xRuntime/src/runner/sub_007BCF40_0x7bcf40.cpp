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

// Function: sub_007BCF40
// Address: 0x7bcf40 - 0x7bd1a8
void sub_007BCF40_0x7bcf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BCF40_0x7bcf40");
#endif

    switch (ctx->pc) {
        case 0x7bcfccu: goto label_7bcfcc;
        case 0x7bcfe0u: goto label_7bcfe0;
        case 0x7bcff8u: goto label_7bcff8;
        case 0x7bd078u: goto label_7bd078;
        case 0x7bd0b8u: goto label_7bd0b8;
        case 0x7bd170u: goto label_7bd170;
        default: break;
    }

    ctx->pc = 0x7bcf40u;

    // 0x7bcf40: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x7bcf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x7bcf44: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bcf44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bcf48: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x7bcf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x7bcf4c: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x7bcf4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x7bcf50: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7bcf50u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcf54: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x7bcf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x7bcf58: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7bcf58u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7bcf5c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x7bcf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x7bcf60: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x7bcf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x7bcf64: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x7bcf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x7bcf68: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x7bcf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x7bcf6c: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x7bcf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x7bcf70: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x7bcf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x7bcf74: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x7bcf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x7bcf78: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x7bcf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x7bcf7c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x7bcf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x7bcf80: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x7bcf80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x7bcf84: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x7bcf84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x7bcf88: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x7bcf88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x7bcf8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BCF8Cu;
    {
        const bool branch_taken_0x7bcf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BCF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCF8Cu;
        // 0x7bcf90: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcf8c) {
            ctx->pc = 0x7BCFA4u;
            goto label_7bcfa4;
        }
    }
    ctx->pc = 0x7BCF94u;
    // 0x7bcf94: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x7bcf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x7bcf98: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7bcf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7bcf9c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x7BCF9Cu;
    {
        const bool branch_taken_0x7bcf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCF9Cu;
        // 0x7bcfa0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcf9c) {
            ctx->pc = 0x7BD168u;
            goto label_7bd168;
        }
    }
    ctx->pc = 0x7BCFA4u;
label_7bcfa4:
    // 0x7bcfa4: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x7bcfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x7bcfa8: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x7bcfa8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x7bcfac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7bcfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7bcfb0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7bcfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bcfb4: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x7bcfb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x7bcfb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7bcfb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7bcfbc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7bcfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x7bcfc0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7bcfc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcfc4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7BCFC4u;
    SET_GPR_U32(ctx, 31, 0x7BCFCCu);
    ctx->pc = 0x7BCFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCFC4u;
    // 0x7bcfc8: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7BCFC4u, 0x7BCFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCFCCu;
label_7bcfcc:
    // 0x7bcfcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7bcfccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcfd0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7bcfd0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcfd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7bcfd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcfd8: 0x12e0005a  beqz        $s7, . + 4 + (0x5A << 2)
    ctx->pc = 0x7BCFD8u;
    {
        const bool branch_taken_0x7bcfd8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCFD8u;
        // 0x7bcfdc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcfd8) {
            ctx->pc = 0x7BD144u;
            goto label_7bd144;
        }
    }
    ctx->pc = 0x7BCFE0u;
label_7bcfe0:
    // 0x7bcfe0: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x7bcfe0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x7bcfe4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7bcfe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcfe8: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x7bcfe8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x7bcfec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7bcfecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcff0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x7BCFF0u;
    {
        const bool branch_taken_0x7bcff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCFF0u;
        // 0x7bcff4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcff0) {
            ctx->pc = 0x7BD108u;
            goto label_7bd108;
        }
    }
    ctx->pc = 0x7BCFF8u;
label_7bcff8:
    // 0x7bcff8: 0x6400005  bltz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BCFF8u;
    {
        const bool branch_taken_0x7bcff8 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x7BCFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCFF8u;
        // 0x7bcffc: 0x32420001  andi        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcff8) {
            ctx->pc = 0x7BD010u;
            goto label_7bd010;
        }
    }
    ctx->pc = 0x7BD000u;
    // 0x7bd000: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x7bd000u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bd004: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd008: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7BD008u;
    {
        const bool branch_taken_0x7bd008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bd008) {
            ctx->pc = 0x7BD024u;
            goto label_7bd024;
        }
    }
    ctx->pc = 0x7BD010u;
label_7bd010:
    // 0x7bd010: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x7bd010u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x7bd014: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7bd014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7bd018: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7bd018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bd01c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd01cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd020: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7bd020u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7bd024:
    // 0x7bd024: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7bd024u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7bd028: 0x0  nop
    ctx->pc = 0x7bd028u;
    // NOP
    // 0x7bd02c: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x7BD02Cu;
    {
        const bool branch_taken_0x7bd02c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7bd02c) {
            ctx->pc = 0x7BD030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BD02Cu;
            // 0x7bd030: 0x92710000  lbu         $s1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BD058u;
            goto label_7bd058;
        }
    }
    ctx->pc = 0x7BD034u;
    // 0x7bd034: 0x1140003e  beqz        $t2, . + 4 + (0x3E << 2)
    ctx->pc = 0x7BD034u;
    {
        const bool branch_taken_0x7bd034 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD034u;
        // 0x7bd038: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd034) {
            ctx->pc = 0x7BD130u;
            goto label_7bd130;
        }
    }
    ctx->pc = 0x7BD03Cu;
    // 0x7bd03c: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x7bd03cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd040: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x7bd040u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bd044: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7bd044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7bd048: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7bd048u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd04c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7bd04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7bd050: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x7bd050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7bd054: 0x92710000  lbu         $s1, 0x0($s3)
    ctx->pc = 0x7bd054u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_7bd058:
    // 0x7bd058: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7bd058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd05c: 0x7fa70020  sq          $a3, 0x20($sp)
    ctx->pc = 0x7bd05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 7));
    // 0x7bd060: 0x7fa80030  sq          $t0, 0x30($sp)
    ctx->pc = 0x7bd060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 8));
    // 0x7bd064: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7bd064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd068: 0x7fa90040  sq          $t1, 0x40($sp)
    ctx->pc = 0x7bd068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 9));
    // 0x7bd06c: 0x7faa0050  sq          $t2, 0x50($sp)
    ctx->pc = 0x7bd06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 10));
    // 0x7bd070: 0xc1ef086  jal         func_7BC218
    ctx->pc = 0x7BD070u;
    SET_GPR_U32(ctx, 31, 0x7BD078u);
    ctx->pc = 0x7BD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD070u;
    // 0x7bd074: 0x7fab0060  sq          $t3, 0x60($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC218u, 0x7BD070u, 0x7BD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD078u;
label_7bd078:
    // 0x7bd078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bd078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd07c: 0x7ba70020  lq          $a3, 0x20($sp)
    ctx->pc = 0x7bd07cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bd080: 0x7ba80030  lq          $t0, 0x30($sp)
    ctx->pc = 0x7bd080u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bd084: 0x7ba90040  lq          $t1, 0x40($sp)
    ctx->pc = 0x7bd084u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bd088: 0x7baa0050  lq          $t2, 0x50($sp)
    ctx->pc = 0x7bd088u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bd08c: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7BD08Cu;
    {
        const bool branch_taken_0x7bd08c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD08Cu;
        // 0x7bd090: 0x7bab0060  lq          $t3, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd08c) {
            ctx->pc = 0x7BD0D8u;
            goto label_7bd0d8;
        }
    }
    ctx->pc = 0x7BD094u;
    // 0x7bd094: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7bd094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7bd098: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7bd098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7bd09c: 0x12a2000c  beq         $s5, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7BD09Cu;
    {
        const bool branch_taken_0x7bd09c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BD0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD09Cu;
        // 0x7bd0a0: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd09c) {
            ctx->pc = 0x7BD0D0u;
            goto label_7bd0d0;
        }
    }
    ctx->pc = 0x7BD0A4u;
    // 0x7bd0a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7BD0A4u;
    {
        const bool branch_taken_0x7bd0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD0A4u;
        // 0x7bd0a8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd0a4) {
            ctx->pc = 0x7BD0D0u;
            goto label_7bd0d0;
        }
    }
    ctx->pc = 0x7BD0ACu;
    // 0x7bd0ac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7bd0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd0b0: 0xc1ef0be  jal         func_7BC2F8
    ctx->pc = 0x7BD0B0u;
    SET_GPR_U32(ctx, 31, 0x7BD0B8u);
    ctx->pc = 0x7BD0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD0B0u;
    // 0x7bd0b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC2F8u, 0x7BD0B0u, 0x7BD0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD0B8u;
label_7bd0b8:
    // 0x7bd0b8: 0x7bab0060  lq          $t3, 0x60($sp)
    ctx->pc = 0x7bd0b8u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7bd0bc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7bd0bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd0c0: 0x7baa0050  lq          $t2, 0x50($sp)
    ctx->pc = 0x7bd0c0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bd0c4: 0x7ba90040  lq          $t1, 0x40($sp)
    ctx->pc = 0x7bd0c4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bd0c8: 0x7ba80030  lq          $t0, 0x30($sp)
    ctx->pc = 0x7bd0c8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bd0cc: 0x7ba70020  lq          $a3, 0x20($sp)
    ctx->pc = 0x7bd0ccu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7bd0d0:
    // 0x7bd0d0: 0x82020008  lb          $v0, 0x8($s0)
    ctx->pc = 0x7bd0d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7bd0d4: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x7bd0d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_7bd0d8:
    // 0x7bd0d8: 0x2549021  addu        $s2, $s2, $s4
    ctx->pc = 0x7bd0d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x7bd0dc: 0x82640000  lb          $a0, 0x0($s3)
    ctx->pc = 0x7bd0dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7bd0e0: 0x132182b  sltu        $v1, $t1, $s2
    ctx->pc = 0x7bd0e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7bd0e4: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x7bd0e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd0e8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7bd0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7bd0ec: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BD0ECu;
    {
        const bool branch_taken_0x7bd0ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD0ECu;
        // 0x7bd0f0: 0x243480b  movn        $t1, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd0ec) {
            ctx->pc = 0x7BD100u;
            goto label_7bd100;
        }
    }
    ctx->pc = 0x7BD0F4u;
    // 0x7bd0f4: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x7bd0f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd0f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BD0F8u;
    {
        const bool branch_taken_0x7bd0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD0F8u;
        // 0x7bd0fc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd0f8) {
            ctx->pc = 0x7BD104u;
            goto label_7bd104;
        }
    }
    ctx->pc = 0x7BD100u;
label_7bd100:
    // 0x7bd100: 0x1745821  addu        $t3, $t3, $s4
    ctx->pc = 0x7bd100u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 20)));
label_7bd104:
    // 0x7bd104: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x7bd104u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_7bd108:
    // 0x7bd108: 0x2d7102b  sltu        $v0, $s6, $s7
    ctx->pc = 0x7bd108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7bd10c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BD10Cu;
    {
        const bool branch_taken_0x7bd10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD10Cu;
        // 0x7bd110: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd10c) {
            ctx->pc = 0x7BD130u;
            goto label_7bd130;
        }
    }
    ctx->pc = 0x7BD114u;
    // 0x7bd114: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x7bd114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x7bd118: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7bd118u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7bd11c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7bd11cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd120: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7bd120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7bd124: 0x1462ffb4  bne         $v1, $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x7BD124u;
    {
        const bool branch_taken_0x7bd124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD124u;
        // 0x7bd128: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd124) {
            ctx->pc = 0x7BCFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bcff8;
        }
    }
    ctx->pc = 0x7BD12Cu;
    // 0x7bd12c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x7bd12cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_7bd130:
    // 0x7bd130: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7bd130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7bd134: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7bd134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7bd138: 0x2d7102b  sltu        $v0, $s6, $s7
    ctx->pc = 0x7bd138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7bd13c: 0x1440ffa8  bnez        $v0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x7BD13Cu;
    {
        const bool branch_taken_0x7bd13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD13Cu;
        // 0x7bd140: 0xe33821  addu        $a3, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd13c) {
            ctx->pc = 0x7BCFE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bcfe0;
        }
    }
    ctx->pc = 0x7BD144u;
label_7bd144:
    // 0x7bd144: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x7bd144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7bd148: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BD148u;
    {
        const bool branch_taken_0x7bd148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bd148) {
            ctx->pc = 0x7BD14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BD148u;
            // 0x7bd14c: 0xac470000  sw          $a3, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BD150u;
            goto label_7bd150;
        }
    }
    ctx->pc = 0x7BD150u;
label_7bd150:
    // 0x7bd150: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x7bd150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7bd154: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BD154u;
    {
        const bool branch_taken_0x7bd154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bd154) {
            ctx->pc = 0x7BD158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BD154u;
            // 0x7bd158: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BD15Cu;
            goto label_7bd15c;
        }
    }
    ctx->pc = 0x7BD15Cu;
label_7bd15c:
    // 0x7bd15c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7bd15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7bd160: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BD160u;
    {
        const bool branch_taken_0x7bd160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bd160) {
            ctx->pc = 0x7BD164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BD160u;
            // 0x7bd164: 0xac480000  sw          $t0, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BD168u;
            goto label_7bd168;
        }
    }
    ctx->pc = 0x7BD168u;
label_7bd168:
    // 0x7bd168: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BD168u;
    SET_GPR_U32(ctx, 31, 0x7BD170u);
    ctx->pc = 0x7BD16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD168u;
    // 0x7bd16c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BD168u, 0x7BD170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD170u;
label_7bd170:
    // 0x7bd170: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x7bd170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x7bd174: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x7bd174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7bd178: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x7bd178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7bd17c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x7bd17cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7bd180: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x7bd180u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7bd184: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x7bd184u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7bd188: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x7bd188u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7bd18c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x7bd18cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7bd190: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x7bd190u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7bd194: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7bd194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7bd198: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x7bd198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7bd19c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BD19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BD1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD19Cu;
        // 0x7bd1a0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BD19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BD1A4u;
    // 0x7bd1a4: 0x0  nop
    ctx->pc = 0x7bd1a4u;
    // NOP
}
