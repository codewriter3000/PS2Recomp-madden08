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

// Function: sub_00523750
// Address: 0x523750 - 0x5239d0
void sub_00523750_0x523750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523750_0x523750");
#endif

    switch (ctx->pc) {
        case 0x5237c0u: goto label_5237c0;
        case 0x5238e8u: goto label_5238e8;
        case 0x52392cu: goto label_52392c;
        case 0x5239a8u: goto label_5239a8;
        default: break;
    }

    ctx->pc = 0x523750u;

    // 0x523750: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x523750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x523754: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x523754u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x523758: 0x0  nop
    ctx->pc = 0x523758u;
    // NOP
    // 0x52375c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x52375Cu;
    {
        const bool branch_taken_0x52375c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52375c) {
            ctx->pc = 0x523790u;
            goto label_523790;
        }
    }
    ctx->pc = 0x523764u;
    // 0x523764: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x523764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x523768: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x523768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52376c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x52376cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523770: 0x0  nop
    ctx->pc = 0x523770u;
    // NOP
    // 0x523774: 0x0  nop
    ctx->pc = 0x523774u;
    // NOP
    // 0x523778: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x523778u;
    if (ctx->f[13] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[13];
    // 0x52377c: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x52377cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x523780: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x523780u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x523784: 0xe48c0004  swc1        $f12, 0x4($a0)
    ctx->pc = 0x523784u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x523788: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x523788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x52378c: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x52378cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
label_523790:
    // 0x523790: 0x3e00008  jr          $ra
    ctx->pc = 0x523790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523798u;
    // 0x523798: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x523798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x52379c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x52379cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x5237a0: 0x10a00039  beqz        $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x5237A0u;
    {
        const bool branch_taken_0x5237a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5237A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5237A0u;
        // 0x5237a4: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5237a0) {
            ctx->pc = 0x523888u;
            goto label_523888;
        }
    }
    ctx->pc = 0x5237A8u;
    // 0x5237a8: 0xc4870004  lwc1        $f7, 0x4($a0)
    ctx->pc = 0x5237a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x5237ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5237acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5237b0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5237b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5237b4: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x5237b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x5237b8: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x5237b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5237bc: 0x0  nop
    ctx->pc = 0x5237bcu;
    // NOP
label_5237c0:
    // 0x5237c0: 0x46070032  c.eq.s      $f0, $f7
    ctx->pc = 0x5237c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5237c4: 0x0  nop
    ctx->pc = 0x5237c4u;
    // NOP
    // 0x5237c8: 0x4503002d  bc1tl       . + 4 + (0x2D << 2)
    ctx->pc = 0x5237C8u;
    {
        const bool branch_taken_0x5237c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5237c8) {
            ctx->pc = 0x5237CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5237C8u;
            // 0x5237cc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x523880u;
            goto label_523880;
        }
    }
    ctx->pc = 0x5237D0u;
    // 0x5237d0: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x5237d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5237d4: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x5237d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5237d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5237d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5237dc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5237dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5237e0: 0x46000940  add.s       $f5, $f1, $f0
    ctx->pc = 0x5237e0u;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5237e4: 0x46042834  c.lt.s      $f5, $f4
    ctx->pc = 0x5237e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5237e8: 0x0  nop
    ctx->pc = 0x5237e8u;
    // NOP
    // 0x5237ec: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x5237ECu;
    {
        const bool branch_taken_0x5237ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5237F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5237ECu;
        // 0x5237f0: 0xe485000c  swc1        $f5, 0xC($a0) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5237ec) {
            ctx->pc = 0x523874u;
            goto label_523874;
        }
    }
    ctx->pc = 0x5237F4u;
    // 0x5237f4: 0x46062834  c.lt.s      $f5, $f6
    ctx->pc = 0x5237f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5237f8: 0x0  nop
    ctx->pc = 0x5237f8u;
    // NOP
    // 0x5237fc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5237FCu;
    {
        const bool branch_taken_0x5237fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x523800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5237FCu;
        // 0x523800: 0x46004046  mov.s       $f1, $f8 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[8]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5237fc) {
            ctx->pc = 0x52381Cu;
            goto label_52381c;
        }
    }
    ctx->pc = 0x523804u;
    // 0x523804: 0x46050802  mul.s       $f0, $f1, $f5
    ctx->pc = 0x523804u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x523808: 0x46063040  add.s       $f1, $f6, $f6
    ctx->pc = 0x523808u;
    ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[6]);
    // 0x52380c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x52380cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x523810: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x523810u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[2] = ctx->f[0] / ctx->f[1];
    // 0x523814: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x523814u;
    {
        const bool branch_taken_0x523814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523814u;
        // 0x523818: 0xc4810000  lwc1        $f1, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x523814) {
            ctx->pc = 0x52385Cu;
            goto label_52385c;
        }
    }
    ctx->pc = 0x52381Cu;
label_52381c:
    // 0x52381c: 0x46052802  mul.s       $f0, $f5, $f5
    ctx->pc = 0x52381cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x523820: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x523820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x523824: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x523824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x523828: 0x460630c2  mul.s       $f3, $f6, $f6
    ctx->pc = 0x523828u;
    ctx->f[3] = FPU_MUL_S(ctx->f[6], ctx->f[6]);
    // 0x52382c: 0x46062101  sub.s       $f4, $f4, $f6
    ctx->pc = 0x52382cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[6]);
    // 0x523830: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x523830u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x523834: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x523834u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x523838: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x523838u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x52383c: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x52383cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x523840: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x523840u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x523844: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x523844u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x523848: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x523848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x52384c: 0x46080002  mul.s       $f0, $f0, $f8
    ctx->pc = 0x52384cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x523850: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x523850u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x523854: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x523854u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x523858: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x523858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52385c:
    // 0x52385c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x52385cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x523860: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x523860u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x523864: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x523864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x523868: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x523868u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x52386c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52386Cu;
    {
        const bool branch_taken_0x52386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52386Cu;
        // 0x523870: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52386c) {
            ctx->pc = 0x52387Cu;
            goto label_52387c;
        }
    }
    ctx->pc = 0x523874u;
label_523874:
    // 0x523874: 0xe4870008  swc1        $f7, 0x8($a0)
    ctx->pc = 0x523874u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x523878: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x523878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_52387c:
    // 0x52387c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x52387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_523880:
    // 0x523880: 0x5443ffcf  bnel        $v0, $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x523880u;
    {
        const bool branch_taken_0x523880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x523880) {
            ctx->pc = 0x523884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x523880u;
            // 0x523884: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5237C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5237c0;
        }
    }
    ctx->pc = 0x523888u;
label_523888:
    // 0x523888: 0x3e00008  jr          $ra
    ctx->pc = 0x523888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523890u;
    // 0x523890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x523890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x523894: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x523894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x523898: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x523898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52389c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52389cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5238a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5238a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5238a4: 0x24b1ffff  addiu       $s1, $a1, -0x1
    ctx->pc = 0x5238a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5238a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5238a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5238ac: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x5238acu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5238b0: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x5238b0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5238b4: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5238b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5238b8: 0x10a0002a  beqz        $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x5238B8u;
    {
        const bool branch_taken_0x5238b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5238BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5238B8u;
        // 0x5238bc: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5238b8) {
            ctx->pc = 0x523964u;
            goto label_523964;
        }
    }
    ctx->pc = 0x5238C0u;
    // 0x5238c0: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x5238c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x5238c4: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x5238c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x5238c8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x5238c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5238cc: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x5238ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5238d0: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x5238d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x5238d4: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x5238d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x5238d8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5238d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5238dc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5238dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5238e0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5238e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5238e4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5238e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5238e8:
    // 0x5238e8: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x5238e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5238ec: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5238ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5238f0: 0x0  nop
    ctx->pc = 0x5238f0u;
    // NOP
    // 0x5238f4: 0x45030019  bc1tl       . + 4 + (0x19 << 2)
    ctx->pc = 0x5238F4u;
    {
        const bool branch_taken_0x5238f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5238f4) {
            ctx->pc = 0x5238F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5238F4u;
            // 0x5238f8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52395Cu;
            goto label_52395c;
        }
    }
    ctx->pc = 0x5238FCu;
    // 0x5238fc: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x5238fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523900: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x523900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x523904: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x523904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x523908: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x523908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52390c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x52390cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x523910: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x523910u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x523914: 0x0  nop
    ctx->pc = 0x523914u;
    // NOP
    // 0x523918: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x523918u;
    {
        const bool branch_taken_0x523918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523918u;
        // 0x52391c: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x523918) {
            ctx->pc = 0x523950u;
            goto label_523950;
        }
    }
    ctx->pc = 0x523920u;
    // 0x523920: 0x46170b02  mul.s       $f12, $f1, $f23
    ctx->pc = 0x523920u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x523924: 0xc1f0df6  jal         func_7C37D8
    ctx->pc = 0x523924u;
    SET_GPR_U32(ctx, 31, 0x52392Cu);
    ctx->pc = 0x523928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523924u;
    // 0x523928: 0x46166301  sub.s       $f12, $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C37D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C37D8u, 0x523924u, 0x52392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52392Cu;
label_52392c:
    // 0x52392c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x52392cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x523930: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x523930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x523934: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x523934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523938: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x523938u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x52393c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x52393cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x523940: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x523940u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x523944: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x523944u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x523948: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x523948u;
    {
        const bool branch_taken_0x523948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523948u;
        // 0x52394c: 0xe6020008  swc1        $f2, 0x8($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x523948) {
            ctx->pc = 0x523958u;
            goto label_523958;
        }
    }
    ctx->pc = 0x523950u;
label_523950:
    // 0x523950: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x523950u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x523954: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x523954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_523958:
    // 0x523958: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x523958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_52395c:
    // 0x52395c: 0x5632ffe2  bnel        $s1, $s2, . + 4 + (-0x1E << 2)
    ctx->pc = 0x52395Cu;
    {
        const bool branch_taken_0x52395c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x52395c) {
            ctx->pc = 0x523960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52395Cu;
            // 0x523960: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5238E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5238e8;
        }
    }
    ctx->pc = 0x523964u;
label_523964:
    // 0x523964: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x523964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x523968: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x523968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52396c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52396cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523974: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x523974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x523978: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x523978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x52397c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x52397cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x523980: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x523980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x523984: 0x3e00008  jr          $ra
    ctx->pc = 0x523984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523984u;
        // 0x523988: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52398Cu;
    // 0x52398c: 0x0  nop
    ctx->pc = 0x52398cu;
    // NOP
    // 0x523990: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x523990u;
    {
        const bool branch_taken_0x523990 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x523994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523990u;
        // 0x523994: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523990) {
            ctx->pc = 0x5239C8u;
            goto label_5239c8;
        }
    }
    ctx->pc = 0x523998u;
    // 0x523998: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x523998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52399c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x52399cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5239a0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x5239a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5239a4: 0x0  nop
    ctx->pc = 0x5239a4u;
    // NOP
label_5239a8:
    // 0x5239a8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5239a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5239ac: 0x0  nop
    ctx->pc = 0x5239acu;
    // NOP
    // 0x5239b0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5239B0u;
    {
        const bool branch_taken_0x5239b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5239B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5239B0u;
        // 0x5239b4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5239b0) {
            ctx->pc = 0x5239C0u;
            goto label_5239c0;
        }
    }
    ctx->pc = 0x5239B8u;
    // 0x5239b8: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x5239b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x5239bc: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x5239bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_5239c0:
    // 0x5239c0: 0x5443fff9  bnel        $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5239C0u;
    {
        const bool branch_taken_0x5239c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5239c0) {
            ctx->pc = 0x5239C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5239C0u;
            // 0x5239c4: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5239A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5239a8;
        }
    }
    ctx->pc = 0x5239C8u;
label_5239c8:
    // 0x5239c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5239C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5239C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5239D0u;
}
