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

// Function: FUN_005a37f8
// Address: 0x5a37f8 - 0x5a3940
void FUN_005a37f8_0x5a37f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a37f8_0x5a37f8");
#endif

    ctx->pc = 0x5a37f8u;

    // 0x5a37f8: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x5a37f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5a37fc: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x5A37FCu;
    {
        const bool branch_taken_0x5a37fc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A37FCu;
        // 0x5a3800: 0x27bdffe0  addiu       $sp, $sp, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a37fc) {
            ctx->pc = 0x5A3828u;
            goto label_5a3828;
        }
    }
    ctx->pc = 0x5A3804u;
    // 0x5a3804: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5a3804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3808: 0xc483000c  lwc1        $f3, 0xC($a0)
    ctx->pc = 0x5a3808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a380c: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x5a380cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a3810: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x5a3810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3814: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x5a3814u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x5a3818: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a3818u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a381c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5a381cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5a3820: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A3820u;
    {
        const bool branch_taken_0x5a3820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3820u;
        // 0x5a3824: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3820) {
            ctx->pc = 0x5A3838u;
            goto label_5a3838;
        }
    }
    ctx->pc = 0x5A3828u;
label_5a3828:
    // 0x5a3828: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5a3828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5a382c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a382cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a3830: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5a3830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5a3834: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5a3834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_5a3838:
    // 0x5a3838: 0xc7a40000  lwc1        $f4, 0x0($sp)
    ctx->pc = 0x5a3838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5a383c: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x5a383cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a3840: 0x46042002  mul.s       $f0, $f4, $f4
    ctx->pc = 0x5a3840u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x5a3844: 0x46031842  mul.s       $f1, $f3, $f3
    ctx->pc = 0x5a3844u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x5a3848: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5a3848u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a384c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5a384cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5a3850: 0x0  nop
    ctx->pc = 0x5a3850u;
    // NOP
    // 0x5a3854: 0x46000044  c1          0x44
    ctx->pc = 0x5a3854u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x5a3858: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x5a3858u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a385c: 0x0  nop
    ctx->pc = 0x5a385cu;
    // NOP
    // 0x5a3860: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x5A3860u;
    {
        const bool branch_taken_0x5a3860 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A3864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3860u;
        // 0x5a3864: 0xc7a50004  lwc1        $f5, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3860) {
            ctx->pc = 0x5A388Cu;
            goto label_5a388c;
        }
    }
    ctx->pc = 0x5A3868u;
    // 0x5a3868: 0x0  nop
    ctx->pc = 0x5a3868u;
    // NOP
    // 0x5a386c: 0x0  nop
    ctx->pc = 0x5a386cu;
    // NOP
    // 0x5a3870: 0x46011803  div.s       $f0, $f3, $f1
    ctx->pc = 0x5a3870u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[0] = ctx->f[3] / ctx->f[1];
    // 0x5a3874: 0x0  nop
    ctx->pc = 0x5a3874u;
    // NOP
    // 0x5a3878: 0x0  nop
    ctx->pc = 0x5a3878u;
    // NOP
    // 0x5a387c: 0x46012043  div.s       $f1, $f4, $f1
    ctx->pc = 0x5a387cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[1] = ctx->f[4] / ctx->f[1];
    // 0x5a3880: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5a3880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5a3884: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5a3884u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5a3888: 0xc7a50004  lwc1        $f5, 0x4($sp)
    ctx->pc = 0x5a3888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_5a388c:
    // 0x5a388c: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x5a388cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a3890: 0x0  nop
    ctx->pc = 0x5a3890u;
    // NOP
    // 0x5a3894: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5a3894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5a3898: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x5a3898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a389c: 0x44873800  mtc1        $a3, $f7
    ctx->pc = 0x5a389cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x5a38a0: 0x0  nop
    ctx->pc = 0x5a38a0u;
    // NOP
    // 0x5a38a4: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x5a38a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x5a38a8: 0x46002847  neg.s       $f1, $f5
    ctx->pc = 0x5a38a8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[5]);
    // 0x5a38ac: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a38acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a38b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a38b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a38b4: 0x46001907  neg.s       $f4, $f3
    ctx->pc = 0x5a38b4u;
    ctx->f[4] = FPU_NEG_S(ctx->f[3]);
    // 0x5a38b8: 0xc4860000  lwc1        $f6, 0x0($a0)
    ctx->pc = 0x5a38b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5a38bc: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x5a38bcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x5a38c0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5a38c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5a38c4: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5a38c4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5a38c8: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x5a38c8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x5a38cc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5a38ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5a38d0: 0x46072942  mul.s       $f5, $f5, $f7
    ctx->pc = 0x5a38d0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[7]);
    // 0x5a38d4: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x5a38d4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x5a38d8: 0x460718c2  mul.s       $f3, $f3, $f7
    ctx->pc = 0x5a38d8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x5a38dc: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x5a38dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5a38e0: 0x46013180  add.s       $f6, $f6, $f1
    ctx->pc = 0x5a38e0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[1]);
    // 0x5a38e4: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x5a38e4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5a38e8: 0xe7a40014  swc1        $f4, 0x14($sp)
    ctx->pc = 0x5a38e8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5a38ec: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x5a38ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5a38f0: 0xe4a60000  swc1        $f6, 0x0($a1)
    ctx->pc = 0x5a38f0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x5a38f4: 0x46033180  add.s       $f6, $f6, $f3
    ctx->pc = 0x5a38f4u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x5a38f8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x5a38f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a38fc: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x5a38fcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x5a3900: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x5a3900u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x5a3904: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x5a3904u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x5a3908: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x5a3908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a390c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5a390cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5a3910: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x5a3910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x5a3914: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5a3914u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5a3918: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5a3918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a391c: 0xe4a60010  swc1        $f6, 0x10($a1)
    ctx->pc = 0x5a391cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x5a3920: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x5a3920u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x5a3924: 0xe4a20014  swc1        $f2, 0x14($a1)
    ctx->pc = 0x5a3924u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x5a3928: 0xe4a00018  swc1        $f0, 0x18($a1)
    ctx->pc = 0x5a3928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x5a392c: 0x46050940  add.s       $f5, $f1, $f5
    ctx->pc = 0x5a392cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x5a3930: 0xe4a1000c  swc1        $f1, 0xC($a1)
    ctx->pc = 0x5a3930u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x5a3934: 0xe4a5001c  swc1        $f5, 0x1C($a1)
    ctx->pc = 0x5a3934u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x5a3938: 0x3e00008  jr          $ra
    ctx->pc = 0x5A3938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3938u;
        // 0x5a393c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A3938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A3940u;
}
