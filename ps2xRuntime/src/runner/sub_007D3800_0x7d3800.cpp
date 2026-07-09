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

// Function: sub_007D3800
// Address: 0x7d3800 - 0x7d3988
void sub_007D3800_0x7d3800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3800_0x7d3800");
#endif

    switch (ctx->pc) {
        case 0x7d3838u: goto label_7d3838;
        case 0x7d38bcu: goto label_7d38bc;
        case 0x7d38c8u: goto label_7d38c8;
        case 0x7d38e0u: goto label_7d38e0;
        case 0x7d38ecu: goto label_7d38ec;
        default: break;
    }

    ctx->pc = 0x7d3800u;

    // 0x7d3800: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d3800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d3804: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d3804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d3808: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d3808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d380c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7d380cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3810: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d3810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d3814: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7d3814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3818: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x7d3818u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7d381c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d381cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3820: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x7d3820u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x7d3824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d3824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d3828: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x7d3828u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x7d382c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d382cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3830: 0xc1f4bd6  jal         func_7D2F58
    ctx->pc = 0x7D3830u;
    SET_GPR_U32(ctx, 31, 0x7D3838u);
    ctx->pc = 0x7D3834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3830u;
    // 0x7d3834: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2F58u, 0x7D3830u, 0x7D3838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3838u;
label_7d3838:
    // 0x7d3838: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7d3838u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7d383c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x7d383cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x7d3840: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x7d3840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d3844: 0x0  nop
    ctx->pc = 0x7d3844u;
    // NOP
    // 0x7d3848: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x7D3848u;
    {
        const bool branch_taken_0x7d3848 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3848u;
        // 0x7d384c: 0xc603000c  lwc1        $f3, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3848) {
            ctx->pc = 0x7D3884u;
            goto label_7d3884;
        }
    }
    ctx->pc = 0x7D3850u;
    // 0x7d3850: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x7d3850u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x7d3854: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x7d3854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3858: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x7d3858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d385c: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x7d385cu;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x7d3860: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7d3860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3864: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7d3864u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7d3868: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x7d3868u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x7d386c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7d386cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7d3870: 0xe7a3000c  swc1        $f3, 0xC($sp)
    ctx->pc = 0x7d3870u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x7d3874: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x7d3874u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7d3878: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x7d3878u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7d387c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7D387Cu;
    {
        const bool branch_taken_0x7d387c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D387Cu;
        // 0x7d3880: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d387c) {
            ctx->pc = 0x7D38A0u;
            goto label_7d38a0;
        }
    }
    ctx->pc = 0x7D3884u;
label_7d3884:
    // 0x7d3884: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7d3884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3888: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7d3888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d388c: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x7d388cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d3890: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7d3890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7d3894: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7d3894u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7d3898: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x7d3898u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7d389c: 0xe7a3000c  swc1        $f3, 0xC($sp)
    ctx->pc = 0x7d389cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_7d38a0:
    // 0x7d38a0: 0xc78080dc  lwc1        $f0, -0x7F24($gp)
    ctx->pc = 0x7d38a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d38a4: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x7d38a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d38a8: 0x0  nop
    ctx->pc = 0x7d38a8u;
    // NOP
    // 0x7d38ac: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x7D38ACu;
    {
        const bool branch_taken_0x7d38ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D38ACu;
        // 0x7d38b0: 0x4600b146  mov.s       $f5, $f22 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d38ac) {
            ctx->pc = 0x7D38F4u;
            goto label_7d38f4;
        }
    }
    ctx->pc = 0x7D38B4u;
    // 0x7d38b4: 0xc1f0ec2  jal         func_7C3B08
    ctx->pc = 0x7D38B4u;
    SET_GPR_U32(ctx, 31, 0x7D38BCu);
    ctx->pc = 0x7C3B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B08u, 0x7D38B4u, 0x7D38BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D38BCu;
label_7d38bc:
    // 0x7d38bc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7d38bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7d38c0: 0xc1f0df6  jal         func_7C37D8
    ctx->pc = 0x7D38C0u;
    SET_GPR_U32(ctx, 31, 0x7D38C8u);
    ctx->pc = 0x7D38C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D38C0u;
    // 0x7d38c4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C37D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C37D8u, 0x7D38C0u, 0x7D38C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D38C8u;
label_7d38c8:
    // 0x7d38c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d38c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d38cc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x7d38ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x7d38d0: 0x4616ab01  sub.s       $f12, $f21, $f22
    ctx->pc = 0x7d38d0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x7d38d4: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x7d38d4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[21] = ctx->f[21] / ctx->f[0];
    // 0x7d38d8: 0xc1f0df6  jal         func_7C37D8
    ctx->pc = 0x7D38D8u;
    SET_GPR_U32(ctx, 31, 0x7D38E0u);
    ctx->pc = 0x7D38DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D38D8u;
    // 0x7d38dc: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C37D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C37D8u, 0x7D38D8u, 0x7D38E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D38E0u;
label_7d38e0:
    // 0x7d38e0: 0x4616a302  mul.s       $f12, $f20, $f22
    ctx->pc = 0x7d38e0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x7d38e4: 0xc1f0df6  jal         func_7C37D8
    ctx->pc = 0x7D38E4u;
    SET_GPR_U32(ctx, 31, 0x7D38ECu);
    ctx->pc = 0x7D38E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D38E4u;
    // 0x7d38e8: 0x46150502  mul.s       $f20, $f0, $f21 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C37D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C37D8u, 0x7D38E4u, 0x7D38ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D38ECu;
label_7d38ec:
    // 0x7d38ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7D38ECu;
    {
        const bool branch_taken_0x7d38ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D38ECu;
        // 0x7d38f0: 0x46150142  mul.s       $f5, $f0, $f21 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d38ec) {
            ctx->pc = 0x7D3900u;
            goto label_7d3900;
        }
    }
    ctx->pc = 0x7D38F4u;
label_7d38f4:
    // 0x7d38f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d38f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d38f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7d38f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7d38fc: 0x46160501  sub.s       $f20, $f0, $f22
    ctx->pc = 0x7d38fcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
label_7d3900:
    // 0x7d3900: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x7d3900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3904: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7d3904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3908: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x7d3908u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x7d390c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x7d390cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d3910: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x7d3910u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x7d3914: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x7d3914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7d3918: 0xc7a4000c  lwc1        $f4, 0xC($sp)
    ctx->pc = 0x7d3918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7d391c: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x7d391cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x7d3920: 0x460328c2  mul.s       $f3, $f5, $f3
    ctx->pc = 0x7d3920u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x7d3924: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d3924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d3928: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7d3928u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7d392c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d392cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d3930: 0x46042902  mul.s       $f4, $f5, $f4
    ctx->pc = 0x7d3930u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x7d3934: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x7d3934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7d3938: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x7d3938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7d393c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x7d393cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x7d3940: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x7d3940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3944: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7d3944u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7d3948: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7d3948u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7d394c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x7d394cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x7d3950: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x7d3950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3954: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x7d3954u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x7d3958: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x7d3958u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x7d395c: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x7d395cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x7d3960: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x7d3960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3964: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d3964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d3968: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7d3968u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7d396c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x7d396cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d3970: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x7d3970u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x7d3974: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x7d3974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x7d3978: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d3978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d397c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D397Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D397Cu;
        // 0x7d3980: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D397Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3984u;
    // 0x7d3984: 0x0  nop
    ctx->pc = 0x7d3984u;
    // NOP
}
