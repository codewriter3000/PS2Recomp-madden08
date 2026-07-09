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

// Function: sub_00759308
// Address: 0x759308 - 0x7595a8
void sub_00759308_0x759308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00759308_0x759308");
#endif

    switch (ctx->pc) {
        case 0x759414u: goto label_759414;
        case 0x759434u: goto label_759434;
        case 0x7594ccu: goto label_7594cc;
        case 0x759514u: goto label_759514;
        case 0x759530u: goto label_759530;
        default: break;
    }

    ctx->pc = 0x759308u;

    // 0x759308: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x759308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x75930c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x75930cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x759310: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x759310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x759314: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x759314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x759318: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x759318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x75931c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x75931cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x759320: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x759320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x759324: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x759324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x759328: 0x24128000  addiu       $s2, $zero, -0x8000
    ctx->pc = 0x759328u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x75932c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x75932cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x759330: 0x2413004e  addiu       $s3, $zero, 0x4E
    ctx->pc = 0x759330u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x759334: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x759334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x759338: 0x24140045  addiu       $s4, $zero, 0x45
    ctx->pc = 0x759338u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x75933c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x75933cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x759340: 0x34158000  ori         $s5, $zero, 0x8000
    ctx->pc = 0x759340u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x759344: 0x15ab7c  dsll32      $s5, $s5, 13
    ctx->pc = 0x759344u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 13));
    // 0x759348: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x759348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x75934c: 0x2416000e  addiu       $s6, $zero, 0xE
    ctx->pc = 0x75934cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x759350: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x759350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x759354: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x759354u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759358: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x759358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75935c: 0xc4222d60  lwc1        $f2, 0x2D60($at)
    ctx->pc = 0x75935cu;
    { uint32_t bits = FAST_READ32(0x912D60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x759360: 0x8ca70014  lw          $a3, 0x14($a1)
    ctx->pc = 0x759360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x759364: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x759364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x759368: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x759368u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x75936c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x75936cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x759370: 0x44873000  mtc1        $a3, $f6
    ctx->pc = 0x759370u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x759374: 0x0  nop
    ctx->pc = 0x759374u;
    // NOP
    // 0x759378: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x759378u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x75937c: 0x8ca60010  lw          $a2, 0x10($a1)
    ctx->pc = 0x75937cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x759380: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x759380u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x759384: 0x0  nop
    ctx->pc = 0x759384u;
    // NOP
    // 0x759388: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x759388u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x75938c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x75938cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x759390: 0xc4202d64  lwc1        $f0, 0x2D64($at)
    ctx->pc = 0x759390u;
    { uint32_t bits = FAST_READ32(0x912D64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x759394: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x759394u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x759398: 0x0  nop
    ctx->pc = 0x759398u;
    // NOP
    // 0x75939c: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x75939cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x7593a0: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x7593a0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7593a4: 0x0  nop
    ctx->pc = 0x7593a4u;
    // NOP
    // 0x7593a8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7593a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7593ac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7593acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7593b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7593b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7593b4: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x7593b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7593b8: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x7593b8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x7593bc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7593bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7593c0: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x7593c0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x7593c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7593c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7593c8: 0x46003180  add.s       $f6, $f6, $f0
    ctx->pc = 0x7593c8u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
    // 0x7593cc: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7593ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x7593d0: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x7593d0u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x7593d4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7593d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7593d8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x7593d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x7593dc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x7593dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7593e0: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x7593e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x7593e4: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7593e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7593e8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7593e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7593ec: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7593ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7593f0: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7593f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7593f4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x7593f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7593f8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7593f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7593fc: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7593fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x759400: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x759400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x759404: 0x46003024  .word       0x46003024                   # cvt.w.s     $f0, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x759404u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x759408: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x759408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x75940c: 0xc1efe72  jal         func_7BF9C8
    ctx->pc = 0x75940Cu;
    SET_GPR_U32(ctx, 31, 0x759414u);
    ctx->pc = 0x759410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75940Cu;
    // 0x759410: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF9C8u, 0x75940Cu, 0x759414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759414u;
label_759414:
    // 0x759414: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x759414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x759418: 0xaee00008  sw          $zero, 0x8($s7)
    ctx->pc = 0x759418u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 0));
    // 0x75941c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x75941cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x759420: 0x26e40010  addiu       $a0, $s7, 0x10
    ctx->pc = 0x759420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x759424: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x759424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x759428: 0xaee3000c  sw          $v1, 0xC($s7)
    ctx->pc = 0x759428u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 3));
    // 0x75942c: 0xc1d64a6  jal         func_759298
    ctx->pc = 0x75942Cu;
    SET_GPR_U32(ctx, 31, 0x759434u);
    ctx->pc = 0x759430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75942Cu;
    // 0x759430: 0xfee20000  sd          $v0, 0x0($s7) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759298u, 0x75942Cu, 0x759434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759434u;
label_759434:
    // 0x759434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x759434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759438: 0x3c080a00  lui         $t0, 0xA00
    ctx->pc = 0x759438u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2560 << 16));
    // 0x75943c: 0x3508018e  ori         $t0, $t0, 0x18E
    ctx->pc = 0x75943cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)398);
    // 0x759440: 0xfe350010  sd          $s5, 0x10($s1)
    ctx->pc = 0x759440u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 21));
    // 0x759444: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x759444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x759448: 0xfe160008  sd          $s6, 0x8($s0)
    ctx->pc = 0x759448u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 22));
    // 0x75944c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x75944cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x759450: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x759450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x759454: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x759454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x759458: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x759458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x75945c: 0x94422d68  lhu         $v0, 0x2D68($v0)
    ctx->pc = 0x75945cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912D68u));
    // 0x759460: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x759460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    // 0x759464: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x759464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x759468: 0xfe240030  sd          $a0, 0x30($s1)
    ctx->pc = 0x759468u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 4));
    // 0x75946c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x75946cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x759470: 0xfe250038  sd          $a1, 0x38($s1)
    ctx->pc = 0x759470u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 5));
    // 0x759474: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x759474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x759478: 0xfe260048  sd          $a2, 0x48($s1)
    ctx->pc = 0x759478u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 6));
    // 0x75947c: 0xfe270050  sd          $a3, 0x50($s1)
    ctx->pc = 0x75947cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 80), GPR_U64(ctx, 7));
    // 0x759480: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x759480u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x759484: 0xfe270040  sd          $a3, 0x40($s1)
    ctx->pc = 0x759484u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 7));
    // 0x759488: 0x3484fff0  ori         $a0, $a0, 0xFFF0
    ctx->pc = 0x759488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65520);
    // 0x75948c: 0xfe340058  sd          $s4, 0x58($s1)
    ctx->pc = 0x75948cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 88), GPR_U64(ctx, 20));
    // 0x759490: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x759490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x759494: 0xfe230028  sd          $v1, 0x28($s1)
    ctx->pc = 0x759494u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 3));
    // 0x759498: 0x26370070  addiu       $s7, $s1, 0x70
    ctx->pc = 0x759498u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    // 0x75949c: 0xfe220020  sd          $v0, 0x20($s1)
    ctx->pc = 0x75949cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 2));
    // 0x7594a0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x7594a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7594a4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x7594a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7594a8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7594a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7594ac: 0xfe250068  sd          $a1, 0x68($s1)
    ctx->pc = 0x7594acu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 104), GPR_U64(ctx, 5));
    // 0x7594b0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7594b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x7594b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7594b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7594b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7594b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7594bc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7594bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7594c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7594c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7594c4: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x7594C4u;
    SET_GPR_U32(ctx, 31, 0x7594CCu);
    ctx->pc = 0x7594C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7594C4u;
    // 0x7594c8: 0xfe220060  sd          $v0, 0x60($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 96), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x7594C4u, 0x7594CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7594CCu;
label_7594cc:
    // 0x7594cc: 0xfe220070  sd          $v0, 0x70($s1)
    ctx->pc = 0x7594ccu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 112), GPR_U64(ctx, 2));
    // 0x7594d0: 0x3c078080  lui         $a3, 0x8080
    ctx->pc = 0x7594d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32896 << 16));
    // 0x7594d4: 0xfef30008  sd          $s3, 0x8($s7)
    ctx->pc = 0x7594d4u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 8), GPR_U64(ctx, 19));
    // 0x7594d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7594d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7594dc: 0x26370080  addiu       $s7, $s1, 0x80
    ctx->pc = 0x7594dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x7594e0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7594e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7594e4: 0x2f08023  subu        $s0, $s7, $s0
    ctx->pc = 0x7594e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x7594e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7594e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7594ec: 0x108103  sra         $s0, $s0, 4
    ctx->pc = 0x7594ecu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 4));
    // 0x7594f0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x7594f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7594f4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7594f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7594f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7594f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7594fc: 0x2128025  or          $s0, $s0, $s2
    ctx->pc = 0x7594fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x759500: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x759500u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759504: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x759504u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759508: 0x34e78080  ori         $a3, $a3, 0x8080
    ctx->pc = 0x759508u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32896);
    // 0x75950c: 0xc1d6432  jal         func_7590C8
    ctx->pc = 0x75950Cu;
    SET_GPR_U32(ctx, 31, 0x759514u);
    ctx->pc = 0x759510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75950Cu;
    // 0x759510: 0xa6300010  sh          $s0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7590C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7590C8u, 0x75950Cu, 0x759514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759514u;
label_759514:
    // 0x759514: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x759514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759518: 0xfe150000  sd          $s5, 0x0($s0)
    ctx->pc = 0x759518u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 21));
    // 0x75951c: 0x26170020  addiu       $s7, $s0, 0x20
    ctx->pc = 0x75951cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x759520: 0xfe160008  sd          $s6, 0x8($s0)
    ctx->pc = 0x759520u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 22));
    // 0x759524: 0xfe140018  sd          $s4, 0x18($s0)
    ctx->pc = 0x759524u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 20));
    // 0x759528: 0xc1f009c  jal         func_7C0270
    ctx->pc = 0x759528u;
    SET_GPR_U32(ctx, 31, 0x759530u);
    ctx->pc = 0x75952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759528u;
    // 0x75952c: 0xfe000010  sd          $zero, 0x10($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x759528u, 0x759530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759530u;
label_759530:
    // 0x759530: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x759530u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x759534: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x759534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x759538: 0xfef30008  sd          $s3, 0x8($s7)
    ctx->pc = 0x759538u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 8), GPR_U64(ctx, 19));
    // 0x75953c: 0x36520002  ori         $s2, $s2, 0x2
    ctx->pc = 0x75953cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
    // 0x759540: 0x26170030  addiu       $s7, $s0, 0x30
    ctx->pc = 0x759540u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x759544: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x759544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x759548: 0x2f11823  subu        $v1, $s7, $s1
    ctx->pc = 0x759548u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x75954c: 0xa6120000  sh          $s2, 0x0($s0)
    ctx->pc = 0x75954cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x759550: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x759550u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x759554: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x759554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759558: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x759558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x75955c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x75955cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x759560: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x759560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x759564: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x759564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x759568: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x759568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x75956c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x75956cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x759570: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x759570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x759574: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x759574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x759578: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x759578u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
    // 0x75957c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x75957cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x759580: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x759580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x759584: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x759584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x759588: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x759588u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x75958c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x75958cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x759590: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x759590u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x759594: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x759594u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x759598: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x759598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75959c: 0x3e00008  jr          $ra
    ctx->pc = 0x75959Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7595A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75959Cu;
        // 0x7595a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75959Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7595A4u;
    // 0x7595a4: 0x0  nop
    ctx->pc = 0x7595a4u;
    // NOP
}
