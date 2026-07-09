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

// Function: FUN_0061e730
// Address: 0x61e730 - 0x61e8b0
void FUN_0061e730_0x61e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061e730_0x61e730");
#endif

    switch (ctx->pc) {
        case 0x61e7bcu: goto label_61e7bc;
        case 0x61e7d8u: goto label_61e7d8;
        case 0x61e7f0u: goto label_61e7f0;
        case 0x61e7fcu: goto label_61e7fc;
        case 0x61e810u: goto label_61e810;
        default: break;
    }

    ctx->pc = 0x61e730u;

    // 0x61e730: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x61e730u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e734: 0x0  nop
    ctx->pc = 0x61e734u;
    // NOP
    // 0x61e738: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61e738u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61e73c: 0x3c013746  lui         $at, 0x3746
    ctx->pc = 0x61e73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14150 << 16));
    // 0x61e740: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61e740u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61e744: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x61e744u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x61e748: 0x3c0136f0  lui         $at, 0x36F0
    ctx->pc = 0x61e748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14064 << 16));
    // 0x61e74c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e74cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e750: 0xe7b80060  swc1        $f24, 0x60($sp)
    ctx->pc = 0x61e750u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x61e754: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61e754u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61e758: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x61e758u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61e75c: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x61e75cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x61e760: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x61e760u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x61e764: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x61e764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x61e768: 0x4486a000  mtc1        $a2, $f20
    ctx->pc = 0x61e768u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61e76c: 0x0  nop
    ctx->pc = 0x61e76cu;
    // NOP
    // 0x61e770: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x61e770u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x61e774: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61e774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61e778: 0x46180002  mul.s       $f0, $f0, $f24
    ctx->pc = 0x61e778u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
    // 0x61e77c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61e77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61e780: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x61e780u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x61e784: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x61e784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x61e788: 0x3c110040  lui         $s1, 0x40
    ctx->pc = 0x61e788u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
    // 0x61e78c: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x61e78cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x61e790: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61e790u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61e794: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x61e794u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x61e798: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x61e798u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x61e79c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x61e79cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e7a0: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x61e7a0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x61e7a4: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x61e7a4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x61e7a8: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x61e7a8u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x61e7ac: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x61e7acu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x61e7b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61e7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61e7b4: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x61E7B4u;
    SET_GPR_U32(ctx, 31, 0x61E7BCu);
    ctx->pc = 0x61E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E7B4u;
    // 0x61e7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x61E7B4u, 0x61E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E7BCu;
label_61e7bc:
    // 0x61e7bc: 0x4618a502  mul.s       $f20, $f20, $f24
    ctx->pc = 0x61e7bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[24]);
    // 0x61e7c0: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x61e7c0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x61e7c4: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61e7c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x61e7c8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x61e7c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61e7cc: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x61e7ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x61e7d0: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x61E7D0u;
    SET_GPR_U32(ctx, 31, 0x61E7D8u);
    ctx->pc = 0x61E7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E7D0u;
    // 0x61e7d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x61E7D0u, 0x61E7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E7D8u;
label_61e7d8:
    // 0x61e7d8: 0x4600a847  neg.s       $f1, $f21
    ctx->pc = 0x61e7d8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[21]);
    // 0x61e7dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61e7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e7e0: 0x46160842  mul.s       $f1, $f1, $f22
    ctx->pc = 0x61e7e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[22]);
    // 0x61e7e4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61e7e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61e7e8: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x61E7E8u;
    SET_GPR_U32(ctx, 31, 0x61E7F0u);
    ctx->pc = 0x61E7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E7E8u;
    // 0x61e7ec: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x61E7E8u, 0x61E7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E7F0u;
label_61e7f0:
    // 0x61e7f0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x61e7f0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x61e7f4: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x61E7F4u;
    SET_GPR_U32(ctx, 31, 0x61E7FCu);
    ctx->pc = 0x61E7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E7F4u;
    // 0x61e7f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x61E7F4u, 0x61E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E7FCu;
label_61e7fc:
    // 0x61e7fc: 0x4614ad42  mul.s       $f21, $f21, $f20
    ctx->pc = 0x61e7fcu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x61e800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e804: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x61e804u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x61e808: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x61E808u;
    SET_GPR_U32(ctx, 31, 0x61E810u);
    ctx->pc = 0x61E80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E808u;
    // 0x61e80c: 0xe6550000  swc1        $f21, 0x0($s2) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x61E808u, 0x61E810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E810u;
label_61e810:
    // 0x61e810: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x61e810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61e814: 0x4600bdc7  neg.s       $f23, $f23
    ctx->pc = 0x61e814u;
    ctx->f[23] = FPU_NEG_S(ctx->f[23]);
    // 0x61e818: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x61e818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x61e81c: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x61e81cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x61e820: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61e820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61e824: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x61e824u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x61e828: 0x4600bdc2  mul.s       $f23, $f23, $f0
    ctx->pc = 0x61e828u;
    ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x61e82c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61e82cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e830: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x61e830u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e834: 0x0  nop
    ctx->pc = 0x61e834u;
    // NOP
    // 0x61e838: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x61E838u;
    {
        const bool branch_taken_0x61e838 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E838u;
        // 0x61e83c: 0xe6570008  swc1        $f23, 0x8($s2) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e838) {
            ctx->pc = 0x61E844u;
            goto label_61e844;
        }
    }
    ctx->pc = 0x61E840u;
    // 0x61e840: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x61e840u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_61e844:
    // 0x61e844: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x61e844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61e848: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x61e848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x61e84c: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x61e84cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x61e850: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x61e850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61e854: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x61e854u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e858: 0x0  nop
    ctx->pc = 0x61e858u;
    // NOP
    // 0x61e85c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x61E85Cu;
    {
        const bool branch_taken_0x61e85c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61e85c) {
            ctx->pc = 0x61E860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61E85Cu;
            // 0x61e860: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61E864u;
            goto label_61e864;
        }
    }
    ctx->pc = 0x61E864u;
label_61e864:
    // 0x61e864: 0x4600b805  abs.s       $f0, $f23
    ctx->pc = 0x61e864u;
    ctx->f[0] = FPU_ABS_S(ctx->f[23]);
    // 0x61e868: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x61e868u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e86c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x61e86cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e870: 0x0  nop
    ctx->pc = 0x61e870u;
    // NOP
    // 0x61e874: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x61E874u;
    {
        const bool branch_taken_0x61e874 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E874u;
        // 0x61e878: 0xe6420000  swc1        $f2, 0x0($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e874) {
            ctx->pc = 0x61E880u;
            goto label_61e880;
        }
    }
    ctx->pc = 0x61E87Cu;
    // 0x61e87c: 0x4600b846  mov.s       $f1, $f23
    ctx->pc = 0x61e87cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[23]);
label_61e880:
    // 0x61e880: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x61e880u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x61e884: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61e884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61e888: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61e888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61e88c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61e88cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61e890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61e890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61e894: 0xc7b80060  lwc1        $f24, 0x60($sp)
    ctx->pc = 0x61e894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x61e898: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x61e898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x61e89c: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x61e89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61e8a0: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x61e8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61e8a4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x61e8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61e8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x61E8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E8A8u;
        // 0x61e8ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E8B0u;
}
