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

// Function: FUN_00769850
// Address: 0x769850 - 0x769a10
void FUN_00769850_0x769850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00769850_0x769850");
#endif

    switch (ctx->pc) {
        case 0x7699d8u: goto label_7699d8;
        case 0x7699f0u: goto label_7699f0;
        default: break;
    }

    ctx->pc = 0x769850u;

    // 0x769850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x769850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x769854: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x769854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x769858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x769858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76985c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76985cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769860: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x769860u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x769864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x769864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769868: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x769868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x76986c: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x76986Cu;
    {
        const bool branch_taken_0x76986c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x769870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76986Cu;
        // 0x769870: 0xc614001c  lwc1        $f20, 0x1C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76986c) {
            ctx->pc = 0x7698CCu;
            goto label_7698cc;
        }
    }
    ctx->pc = 0x769874u;
    // 0x769874: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x769874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x769878: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x769878u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76987c: 0x0  nop
    ctx->pc = 0x76987cu;
    // NOP
    // 0x769880: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x769880u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769884: 0x0  nop
    ctx->pc = 0x769884u;
    // NOP
    // 0x769888: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x769888u;
    {
        const bool branch_taken_0x769888 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x76988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769888u;
        // 0x76988c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769888) {
            ctx->pc = 0x7698ACu;
            goto label_7698ac;
        }
    }
    ctx->pc = 0x769890u;
    // 0x769890: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x769890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x769894: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x769894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x769898: 0x0  nop
    ctx->pc = 0x769898u;
    // NOP
    // 0x76989c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x76989cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7698a0: 0x0  nop
    ctx->pc = 0x7698a0u;
    // NOP
    // 0x7698a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7698A4u;
    {
        const bool branch_taken_0x7698a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7698a4) {
            ctx->pc = 0x7698A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7698A4u;
            // 0x7698a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7698ACu;
            goto label_7698ac;
        }
    }
    ctx->pc = 0x7698ACu;
label_7698ac:
    // 0x7698ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7698acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7698b0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7698b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7698b4: 0x10800040  beqz        $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x7698B4u;
    {
        const bool branch_taken_0x7698b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7698b4) {
            ctx->pc = 0x7699B8u;
            goto label_7699b8;
        }
    }
    ctx->pc = 0x7698BCu;
    // 0x7698bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7698bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7698c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7698c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7698c4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x7698C4u;
    {
        const bool branch_taken_0x7698c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7698c4) {
            ctx->pc = 0x7699B8u;
            goto label_7699b8;
        }
    }
    ctx->pc = 0x7698CCu;
label_7698cc:
    // 0x7698cc: 0x90620011  lbu         $v0, 0x11($v1)
    ctx->pc = 0x7698ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x7698d0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x7698D0u;
    {
        const bool branch_taken_0x7698d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7698d0) {
            ctx->pc = 0x7699B8u;
            goto label_7699b8;
        }
    }
    ctx->pc = 0x7698D8u;
    // 0x7698d8: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x7698d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7698dc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7698dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7698e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7698e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7698e4: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x7698e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x7698e8: 0x3c01477f  lui         $at, 0x477F
    ctx->pc = 0x7698e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18303 << 16));
    // 0x7698ec: 0x3421ff00  ori         $at, $at, 0xFF00
    ctx->pc = 0x7698ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65280);
    // 0x7698f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7698f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7698f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7698f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7698f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7698f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7698fc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7698fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x769900: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x769900u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x769904: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x769904u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x769908: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x769908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x76990c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x76990cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x769910: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x769910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x769914: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x769914u;
    {
        const bool branch_taken_0x769914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x769914) {
            ctx->pc = 0x769918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769914u;
            // 0x769918: 0x9202002b  lbu         $v0, 0x2B($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x769998u;
            goto label_769998;
        }
    }
    ctx->pc = 0x76991Cu;
    // 0x76991c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x76991cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769920: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x769920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x769924: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x769924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x769928: 0x0  nop
    ctx->pc = 0x769928u;
    // NOP
    // 0x76992c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x76992cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769930: 0x0  nop
    ctx->pc = 0x769930u;
    // NOP
    // 0x769934: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x769934u;
    {
        const bool branch_taken_0x769934 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x769938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769934u;
        // 0x769938: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769934) {
            ctx->pc = 0x76998Cu;
            goto label_76998c;
        }
    }
    ctx->pc = 0x76993Cu;
    // 0x76993c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76993cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x769940: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x769940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769944: 0x0  nop
    ctx->pc = 0x769944u;
    // NOP
    // 0x769948: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x769948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76994c: 0x0  nop
    ctx->pc = 0x76994cu;
    // NOP
    // 0x769950: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x769950u;
    {
        const bool branch_taken_0x769950 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769950) {
            ctx->pc = 0x76998Cu;
            goto label_76998c;
        }
    }
    ctx->pc = 0x769958u;
    // 0x769958: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x769958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76995c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x76995cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769960: 0x0  nop
    ctx->pc = 0x769960u;
    // NOP
    // 0x769964: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x769964u;
    {
        const bool branch_taken_0x769964 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769964) {
            ctx->pc = 0x76998Cu;
            goto label_76998c;
        }
    }
    ctx->pc = 0x76996Cu;
    // 0x76996c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x76996cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769970: 0x0  nop
    ctx->pc = 0x769970u;
    // NOP
    // 0x769974: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x769974u;
    {
        const bool branch_taken_0x769974 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x769974) {
            ctx->pc = 0x76998Cu;
            goto label_76998c;
        }
    }
    ctx->pc = 0x76997Cu;
    // 0x76997c: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x76997cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x769980: 0x0  nop
    ctx->pc = 0x769980u;
    // NOP
    // 0x769984: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x769984u;
    {
        const bool branch_taken_0x769984 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x769984) {
            ctx->pc = 0x769988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769984u;
            // 0x769988: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76998Cu;
            goto label_76998c;
        }
    }
    ctx->pc = 0x76998Cu;
label_76998c:
    // 0x76998c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76998Cu;
    {
        const bool branch_taken_0x76998c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x769990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76998Cu;
        // 0x769990: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76998c) {
            ctx->pc = 0x7699A4u;
            goto label_7699a4;
        }
    }
    ctx->pc = 0x769994u;
    // 0x769994: 0x9202002b  lbu         $v0, 0x2B($s0)
    ctx->pc = 0x769994u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 43)));
label_769998:
    // 0x769998: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x769998u;
    {
        const bool branch_taken_0x769998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769998u;
        // 0x76999c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769998) {
            ctx->pc = 0x7699A4u;
            goto label_7699a4;
        }
    }
    ctx->pc = 0x7699A0u;
    // 0x7699a0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7699a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7699a4:
    // 0x7699a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7699A4u;
    {
        const bool branch_taken_0x7699a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7699A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7699A4u;
        // 0x7699a8: 0xc6000024  lwc1        $f0, 0x24($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7699a4) {
            ctx->pc = 0x7699B4u;
            goto label_7699b4;
        }
    }
    ctx->pc = 0x7699ACu;
    // 0x7699ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7699ACu;
    {
        const bool branch_taken_0x7699ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7699B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7699ACu;
        // 0x7699b0: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7699ac) {
            ctx->pc = 0x7699B8u;
            goto label_7699b8;
        }
    }
    ctx->pc = 0x7699B4u;
label_7699b4:
    // 0x7699b4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x7699b4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_7699b8:
    // 0x7699b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7699b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7699bc: 0x0  nop
    ctx->pc = 0x7699bcu;
    // NOP
    // 0x7699c0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x7699c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7699c4: 0x0  nop
    ctx->pc = 0x7699c4u;
    // NOP
    // 0x7699c8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x7699C8u;
    {
        const bool branch_taken_0x7699c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7699CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7699C8u;
        // 0x7699cc: 0xa204002a  sb          $a0, 0x2A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7699c8) {
            ctx->pc = 0x7699F8u;
            goto label_7699f8;
        }
    }
    ctx->pc = 0x7699D0u;
    // 0x7699d0: 0xc15ec3c  jal         func_57B0F0
    ctx->pc = 0x7699D0u;
    SET_GPR_U32(ctx, 31, 0x7699D8u);
    ctx->pc = 0x57B0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B0F0u, 0x7699D0u, 0x7699D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7699D8u;
label_7699d8:
    // 0x7699d8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x7699d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7699dc: 0x0  nop
    ctx->pc = 0x7699dcu;
    // NOP
    // 0x7699e0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7699E0u;
    {
        const bool branch_taken_0x7699e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7699E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7699E0u;
        // 0x7699e4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7699e0) {
            ctx->pc = 0x7699F8u;
            goto label_7699f8;
        }
    }
    ctx->pc = 0x7699E8u;
    // 0x7699e8: 0xc15ec3c  jal         func_57B0F0
    ctx->pc = 0x7699E8u;
    SET_GPR_U32(ctx, 31, 0x7699F0u);
    ctx->pc = 0x57B0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B0F0u, 0x7699E8u, 0x7699F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7699F0u;
label_7699f0:
    // 0x7699f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7699F0u;
    {
        const bool branch_taken_0x7699f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7699F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7699F0u;
        // 0x7699f4: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7699f0) {
            ctx->pc = 0x7699FCu;
            goto label_7699fc;
        }
    }
    ctx->pc = 0x7699F8u;
label_7699f8:
    // 0x7699f8: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x7699f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_7699fc:
    // 0x7699fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7699fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x769a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x769a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x769a04: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x769a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x769a08: 0x3e00008  jr          $ra
    ctx->pc = 0x769A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x769A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769A08u;
        // 0x769a0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x769A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x769A10u;
}
