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

// Function: FUN_00435260
// Address: 0x435260 - 0x4354b0
void FUN_00435260_0x435260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435260_0x435260");
#endif

    switch (ctx->pc) {
        case 0x4352c8u: goto label_4352c8;
        case 0x435300u: goto label_435300;
        case 0x43539cu: goto label_43539c;
        case 0x4353d4u: goto label_4353d4;
        case 0x435490u: goto label_435490;
        default: break;
    }

    ctx->pc = 0x435260u;

    // 0x435260: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x435260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x435264: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x435264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x435268: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x435268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x43526c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x43526cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435270: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x435270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x435274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x435274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x435278: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x435278u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x43527c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x43527cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x435280: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x435280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x435284: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x435284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x435288: 0x14400081  bnez        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x435288u;
    {
        const bool branch_taken_0x435288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435288u;
        // 0x43528c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435288) {
            ctx->pc = 0x435490u;
            goto label_435490;
        }
    }
    ctx->pc = 0x435290u;
    // 0x435290: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x435290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x435294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435298: 0xc60301bc  lwc1        $f3, 0x1BC($s0)
    ctx->pc = 0x435298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x43529c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x43529cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4352a0: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4352a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4352a4: 0xc60201c0  lwc1        $f2, 0x1C0($s0)
    ctx->pc = 0x4352a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4352a8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4352a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4352ac: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x4352acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x4352b0: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x4352b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x4352b4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4352b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4352b8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4352b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4352bc: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4352bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4352c0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4352C0u;
    SET_GPR_U32(ctx, 31, 0x4352C8u);
    ctx->pc = 0x4352C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4352C0u;
    // 0x4352c4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4352C0u, 0x4352C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4352C8u;
label_4352c8:
    // 0x4352c8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4352c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4352cc: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4352ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4352d0: 0x0  nop
    ctx->pc = 0x4352d0u;
    // NOP
    // 0x4352d4: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x4352D4u;
    {
        const bool branch_taken_0x4352d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4352D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4352D4u;
        // 0x4352d8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4352d4) {
            ctx->pc = 0x435364u;
            goto label_435364;
        }
    }
    ctx->pc = 0x4352DCu;
    // 0x4352dc: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x4352dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4352e0: 0xc60301bc  lwc1        $f3, 0x1BC($s0)
    ctx->pc = 0x4352e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4352e4: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x4352e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4352e8: 0xc60201c0  lwc1        $f2, 0x1C0($s0)
    ctx->pc = 0x4352e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4352ec: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4352ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4352f0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4352f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4352f4: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4352f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4352f8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4352F8u;
    SET_GPR_U32(ctx, 31, 0x435300u);
    ctx->pc = 0x4352FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4352F8u;
    // 0x4352fc: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4352F8u, 0x435300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435300u;
label_435300:
    // 0x435300: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x435300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x435304: 0x0  nop
    ctx->pc = 0x435304u;
    // NOP
    // 0x435308: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x435308u;
    {
        const bool branch_taken_0x435308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435308u;
        // 0x43530c: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x435308) {
            ctx->pc = 0x435364u;
            goto label_435364;
        }
    }
    ctx->pc = 0x435310u;
    // 0x435310: 0x4600a142  mul.s       $f5, $f20, $f0
    ctx->pc = 0x435310u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x435314: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x435314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x435318: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x435318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43531c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x43531cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x435320: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x435320u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x435324: 0x3c013f24  lui         $at, 0x3F24
    ctx->pc = 0x435324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16164 << 16));
    // 0x435328: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x435328u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x43532c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x43532cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x435330: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x435330u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x435334: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x435334u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x435338: 0x46050803  div.s       $f0, $f1, $f5
    ctx->pc = 0x435338u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[5];
    // 0x43533c: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x43533cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x435340: 0x0  nop
    ctx->pc = 0x435340u;
    // NOP
    // 0x435344: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x435344u;
    {
        const bool branch_taken_0x435344 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x435344) {
            ctx->pc = 0x435364u;
            goto label_435364;
        }
    }
    ctx->pc = 0x43534Cu;
    // 0x43534c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x43534cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x435350: 0xc60101bc  lwc1        $f1, 0x1BC($s0)
    ctx->pc = 0x435350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435354: 0xc60001c0  lwc1        $f0, 0x1C0($s0)
    ctx->pc = 0x435354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435358: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x435358u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43535c: 0xe60101b0  swc1        $f1, 0x1B0($s0)
    ctx->pc = 0x43535cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x435360: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x435360u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
label_435364:
    // 0x435364: 0x16400038  bnez        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x435364u;
    {
        const bool branch_taken_0x435364 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x435368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435364u;
        // 0x435368: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435364) {
            ctx->pc = 0x435448u;
            goto label_435448;
        }
    }
    ctx->pc = 0x43536Cu;
    // 0x43536c: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x43536cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435370: 0xc6220030  lwc1        $f2, 0x30($s1)
    ctx->pc = 0x435370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x435374: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x435374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435378: 0xc6230034  lwc1        $f3, 0x34($s1)
    ctx->pc = 0x435378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x43537c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x43537cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x435380: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x435380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x435384: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x435384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x435388: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x435388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x43538c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x43538cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x435390: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x435390u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x435394: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x435394u;
    SET_GPR_U32(ctx, 31, 0x43539Cu);
    ctx->pc = 0x435398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435394u;
    // 0x435398: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x435394u, 0x43539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43539Cu;
label_43539c:
    // 0x43539c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x43539cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4353a0: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4353a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4353a4: 0x0  nop
    ctx->pc = 0x4353a4u;
    // NOP
    // 0x4353a8: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x4353A8u;
    {
        const bool branch_taken_0x4353a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4353ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4353A8u;
        // 0x4353ac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4353a8) {
            ctx->pc = 0x435440u;
            goto label_435440;
        }
    }
    ctx->pc = 0x4353B0u;
    // 0x4353b0: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4353b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4353b4: 0xc6230030  lwc1        $f3, 0x30($s1)
    ctx->pc = 0x4353b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4353b8: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4353b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4353bc: 0xc6220034  lwc1        $f2, 0x34($s1)
    ctx->pc = 0x4353bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4353c0: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4353c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4353c4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4353c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4353c8: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4353c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4353cc: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4353CCu;
    SET_GPR_U32(ctx, 31, 0x4353D4u);
    ctx->pc = 0x4353D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4353CCu;
    // 0x4353d0: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4353CCu, 0x4353D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4353D4u;
label_4353d4:
    // 0x4353d4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4353d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4353d8: 0x0  nop
    ctx->pc = 0x4353d8u;
    // NOP
    // 0x4353dc: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4353DCu;
    {
        const bool branch_taken_0x4353dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4353E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4353DCu;
        // 0x4353e0: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4353dc) {
            ctx->pc = 0x435440u;
            goto label_435440;
        }
    }
    ctx->pc = 0x4353E4u;
    // 0x4353e4: 0x4600a0c2  mul.s       $f3, $f20, $f0
    ctx->pc = 0x4353e4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4353e8: 0xc7a40010  lwc1        $f4, 0x10($sp)
    ctx->pc = 0x4353e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4353ec: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4353ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4353f0: 0xc7a50014  lwc1        $f5, 0x14($sp)
    ctx->pc = 0x4353f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x4353f4: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x4353f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x4353f8: 0x3c013f24  lui         $at, 0x3F24
    ctx->pc = 0x4353f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16164 << 16));
    // 0x4353fc: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x4353fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x435400: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x435400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x435404: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x435404u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x435408: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x435408u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x43540c: 0x46030803  div.s       $f0, $f1, $f3
    ctx->pc = 0x43540cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[3];
    // 0x435410: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x435410u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x435414: 0x0  nop
    ctx->pc = 0x435414u;
    // NOP
    // 0x435418: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x435418u;
    {
        const bool branch_taken_0x435418 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x435418) {
            ctx->pc = 0x435440u;
            goto label_435440;
        }
    }
    ctx->pc = 0x435420u;
    // 0x435420: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x435420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435424: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x435424u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x435428: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x435428u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43542c: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x43542cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x435430: 0xe60101b0  swc1        $f1, 0x1B0($s0)
    ctx->pc = 0x435430u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x435434: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x435434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435438: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x435438u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x43543c: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x43543cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
label_435440:
    // 0x435440: 0x52400014  beql        $s2, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x435440u;
    {
        const bool branch_taken_0x435440 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x435440) {
            ctx->pc = 0x435444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x435440u;
            // 0x435444: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x435494u;
            goto label_435494;
        }
    }
    ctx->pc = 0x435448u;
label_435448:
    // 0x435448: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x435448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x43544c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x43544cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x435450: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x435450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x435454: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x435454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435458: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x435458u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x43545c: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x43545cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x435460: 0x0  nop
    ctx->pc = 0x435460u;
    // NOP
    // 0x435464: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x435464u;
    {
        const bool branch_taken_0x435464 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x435464) {
            ctx->pc = 0x435468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x435464u;
            // 0x435468: 0xae0001cc  sw          $zero, 0x1CC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x435474u;
            goto label_435474;
        }
    }
    ctx->pc = 0x43546Cu;
    // 0x43546c: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x43546cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x435470: 0xe60001cc  swc1        $f0, 0x1CC($s0)
    ctx->pc = 0x435470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 460), bits); }
label_435474:
    // 0x435474: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x435474u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x435478: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x435478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43547c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43547Cu;
    {
        const bool branch_taken_0x43547c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x435480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43547Cu;
        // 0x435480: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43547c) {
            ctx->pc = 0x435490u;
            goto label_435490;
        }
    }
    ctx->pc = 0x435484u;
    // 0x435484: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x435484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x435488: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x435488u;
    SET_GPR_U32(ctx, 31, 0x435490u);
    ctx->pc = 0x43548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435488u;
    // 0x43548c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x435488u, 0x435490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435490u;
label_435490:
    // 0x435490: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x435490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_435494:
    // 0x435494: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x435494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x435498: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x435498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43549c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x43549cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4354a0: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x4354a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4354a4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4354a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4354a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4354A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4354ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4354A8u;
        // 0x4354ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4354A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4354B0u;
}
