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

// Function: sub_00819000
// Address: 0x819000 - 0x819160
void sub_00819000_0x819000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819000_0x819000");
#endif

    switch (ctx->pc) {
        case 0x819060u: goto label_819060;
        case 0x819078u: goto label_819078;
        case 0x819090u: goto label_819090;
        default: break;
    }

    ctx->pc = 0x819000u;

    // 0x819000: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x819000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x819004: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x819004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x819008: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x819008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x81900c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x81900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x819010: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x819010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819014: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x819014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x819018: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x819018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81901c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x81901cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x819020: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x819020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x819024: 0xc441f84c  lwc1        $f1, -0x7B4($v0)
    ctx->pc = 0x819024u;
    { uint32_t bits = FAST_READ32(0x90F84Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x819028: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x819028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x81902c: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x81902cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x819030: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x819030u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x819034: 0x94720000  lhu         $s2, 0x0($v1)
    ctx->pc = 0x819034u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x819038: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x819038u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x81903c: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x81903cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x819040: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x819040u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x819044: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x819044u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x819048: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x819048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x81904c: 0x1240003c  beqz        $s2, . + 4 + (0x3C << 2)
    ctx->pc = 0x81904Cu;
    {
        const bool branch_taken_0x81904c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x819050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81904Cu;
        // 0x819050: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x81904c) {
            ctx->pc = 0x819140u;
            goto label_819140;
        }
    }
    ctx->pc = 0x819054u;
    // 0x819054: 0x24730004  addiu       $s3, $v1, 0x4
    ctx->pc = 0x819054u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x819058: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x819058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x81905c: 0x0  nop
    ctx->pc = 0x81905cu;
    // NOP
label_819060:
    // 0x819060: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x819060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819064: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x819064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x819068: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x819068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x81906c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x81906cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x819070: 0xc2063d0  jal         func_818F40
    ctx->pc = 0x819070u;
    SET_GPR_U32(ctx, 31, 0x819078u);
    ctx->pc = 0x819074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819070u;
    // 0x819074: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818F40u, 0x819070u, 0x819078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819078u;
label_819078:
    // 0x819078: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x819078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81907c: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x81907cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x819080: 0x10a0002b  beqz        $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x819080u;
    {
        const bool branch_taken_0x819080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x819084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819080u;
        // 0x819084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819080) {
            ctx->pc = 0x819130u;
            goto label_819130;
        }
    }
    ctx->pc = 0x819088u;
    // 0x819088: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x819088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81908c: 0x0  nop
    ctx->pc = 0x81908cu;
    // NOP
label_819090:
    // 0x819090: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x819090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x819094: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x819094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x819098: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x819098u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x81909c: 0x0  nop
    ctx->pc = 0x81909cu;
    // NOP
    // 0x8190a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x8190A0u;
    {
        const bool branch_taken_0x8190a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x8190a0) {
            ctx->pc = 0x8190A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8190A0u;
            // 0x8190a4: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x8190A8u;
            goto label_8190a8;
        }
    }
    ctx->pc = 0x8190A8u;
label_8190a8:
    // 0x8190a8: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x8190a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8190ac: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x8190acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8190b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x8190b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8190b4: 0x0  nop
    ctx->pc = 0x8190b4u;
    // NOP
    // 0x8190b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x8190B8u;
    {
        const bool branch_taken_0x8190b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x8190b8) {
            ctx->pc = 0x8190BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8190B8u;
            // 0x8190bc: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x8190C0u;
            goto label_8190c0;
        }
    }
    ctx->pc = 0x8190C0u;
label_8190c0:
    // 0x8190c0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x8190c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8190c4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x8190c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8190c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x8190c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8190cc: 0x0  nop
    ctx->pc = 0x8190ccu;
    // NOP
    // 0x8190d0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x8190D0u;
    {
        const bool branch_taken_0x8190d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x8190d0) {
            ctx->pc = 0x8190D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8190D0u;
            // 0x8190d4: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x8190D8u;
            goto label_8190d8;
        }
    }
    ctx->pc = 0x8190D8u;
label_8190d8:
    // 0x8190d8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x8190d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8190dc: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x8190dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8190e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x8190e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8190e4: 0x0  nop
    ctx->pc = 0x8190e4u;
    // NOP
    // 0x8190e8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x8190E8u;
    {
        const bool branch_taken_0x8190e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x8190e8) {
            ctx->pc = 0x8190ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8190E8u;
            // 0x8190ec: 0xe6010010  swc1        $f1, 0x10($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x8190F0u;
            goto label_8190f0;
        }
    }
    ctx->pc = 0x8190F0u;
label_8190f0:
    // 0x8190f0: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x8190f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8190f4: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x8190f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8190f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x8190f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8190fc: 0x0  nop
    ctx->pc = 0x8190fcu;
    // NOP
    // 0x819100: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x819100u;
    {
        const bool branch_taken_0x819100 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x819100) {
            ctx->pc = 0x819104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x819100u;
            // 0x819104: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x819108u;
            goto label_819108;
        }
    }
    ctx->pc = 0x819108u;
label_819108:
    // 0x819108: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x819108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x81910c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x81910cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x819110: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x819110u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x819114: 0x0  nop
    ctx->pc = 0x819114u;
    // NOP
    // 0x819118: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x819118u;
    {
        const bool branch_taken_0x819118 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x819118) {
            ctx->pc = 0x81911Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x819118u;
            // 0x81911c: 0xe6010018  swc1        $f1, 0x18($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x819120u;
            goto label_819120;
        }
    }
    ctx->pc = 0x819120u;
label_819120:
    // 0x819120: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x819120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x819124: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x819124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x819128: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x819128u;
    {
        const bool branch_taken_0x819128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819128u;
        // 0x81912c: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819128) {
            ctx->pc = 0x819090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_819090;
        }
    }
    ctx->pc = 0x819130u;
label_819130:
    // 0x819130: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x819130u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819134: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x819134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x819138: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x819138u;
    {
        const bool branch_taken_0x819138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819138u;
        // 0x81913c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819138) {
            ctx->pc = 0x819060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_819060;
        }
    }
    ctx->pc = 0x819140u;
label_819140:
    // 0x819140: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x819140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x819144: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x819144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x819148: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x819148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81914c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x81914cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x819150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819154: 0x3e00008  jr          $ra
    ctx->pc = 0x819154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819154u;
        // 0x819158: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81915Cu;
    // 0x81915c: 0x0  nop
    ctx->pc = 0x81915cu;
    // NOP
}
