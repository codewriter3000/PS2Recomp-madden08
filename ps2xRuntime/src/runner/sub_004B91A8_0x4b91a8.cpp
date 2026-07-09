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

// Function: sub_004B91A8
// Address: 0x4b91a8 - 0x4b9970
void sub_004B91A8_0x4b91a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B91A8_0x4b91a8");
#endif

    switch (ctx->pc) {
        case 0x4b91d8u: goto label_4b91d8;
        case 0x4b91e0u: goto label_4b91e0;
        case 0x4b9810u: goto label_4b9810;
        case 0x4b9860u: goto label_4b9860;
        case 0x4b9878u: goto label_4b9878;
        case 0x4b9910u: goto label_4b9910;
        case 0x4b9944u: goto label_4b9944;
        default: break;
    }

    ctx->pc = 0x4b91a8u;

    // 0x4b91a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4b91a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4b91ac: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x4b91acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x4b91b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4b91b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4b91b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4b91b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4b91b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b91b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b91bc: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x4b91bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4b91c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4b91c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4b91c4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4b91c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4b91c8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4b91c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4b91cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b91ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b91d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4B91D0u;
    SET_GPR_U32(ctx, 31, 0x4B91D8u);
    ctx->pc = 0x4B91D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B91D0u;
    // 0x4b91d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B91D0u, 0x4B91D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B91D8u;
label_4b91d8:
    // 0x4b91d8: 0xc15284c  jal         func_54A130
    ctx->pc = 0x4B91D8u;
    SET_GPR_U32(ctx, 31, 0x4B91E0u);
    ctx->pc = 0x4B91DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B91D8u;
    // 0x4b91dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A130u, 0x4B91D8u, 0x4B91E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B91E0u;
label_4b91e0:
    // 0x4b91e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b91e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b91e4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x4b91e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4b91e8: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x4b91e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x4b91ec: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x4b91ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x4b91f0: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x4b91f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b91f4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4b91f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4b91f8: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x4b91f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b91fc: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x4b91fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x4b9200: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x4b9200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b9204: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x4b9204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x4b9208: 0xc481002c  lwc1        $f1, 0x2C($a0)
    ctx->pc = 0x4b9208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b920c: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x4b920cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4b9210: 0xc4800094  lwc1        $f0, 0x94($a0)
    ctx->pc = 0x4b9210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b9214: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x4b9214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x4b9218: 0xc4810098  lwc1        $f1, 0x98($a0)
    ctx->pc = 0x4b9218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b921c: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x4b921cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x4b9220: 0xc482009c  lwc1        $f2, 0x9C($a0)
    ctx->pc = 0x4b9220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b9224: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x4b9224u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x4b9228: 0xc48000a0  lwc1        $f0, 0xA0($a0)
    ctx->pc = 0x4b9228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b922c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x4b922cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x4b9230: 0xc48100a4  lwc1        $f1, 0xA4($a0)
    ctx->pc = 0x4b9230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b9234: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x4b9234u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x4b9238: 0xc48000a8  lwc1        $f0, 0xA8($a0)
    ctx->pc = 0x4b9238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b923c: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x4b923cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x4b9240: 0xc48100b0  lwc1        $f1, 0xB0($a0)
    ctx->pc = 0x4b9240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b9244: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x4b9244u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x4b9248: 0xc48000ac  lwc1        $f0, 0xAC($a0)
    ctx->pc = 0x4b9248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b924c: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x4b924cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x4b9250: 0xc48100b4  lwc1        $f1, 0xB4($a0)
    ctx->pc = 0x4b9250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b9254: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x4b9254u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x4b9258: 0xc48000b8  lwc1        $f0, 0xB8($a0)
    ctx->pc = 0x4b9258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b925c: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x4b925cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x4b9260: 0xc48100bc  lwc1        $f1, 0xBC($a0)
    ctx->pc = 0x4b9260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b9264: 0xe6010040  swc1        $f1, 0x40($s0)
    ctx->pc = 0x4b9264u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x4b9268: 0xc48000c0  lwc1        $f0, 0xC0($a0)
    ctx->pc = 0x4b9268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b926c: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x4b926cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x4b9270: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x4b9270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b9274: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x4b9274u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9278: 0x0  nop
    ctx->pc = 0x4b9278u;
    // NOP
    // 0x4b927c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B927Cu;
    {
        const bool branch_taken_0x4b927c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b927c) {
            ctx->pc = 0x4B9280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B927Cu;
            // 0x4b9280: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9298u;
            goto label_4b9298;
        }
    }
    ctx->pc = 0x4B9284u;
    // 0x4b9284: 0x46031032  c.eq.s      $f2, $f3
    ctx->pc = 0x4b9284u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9288: 0x0  nop
    ctx->pc = 0x4b9288u;
    // NOP
    // 0x4b928c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B928Cu;
    {
        const bool branch_taken_0x4b928c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b928c) {
            ctx->pc = 0x4B9290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B928Cu;
            // 0x4b9290: 0xc4800004  lwc1        $f0, 0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B92A4u;
            goto label_4b92a4;
        }
    }
    ctx->pc = 0x4B9294u;
    // 0x4b9294: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b9298:
    // 0x4b9298: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x4b9298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x4b929c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b929cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b92a0: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x4b92a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b92a4:
    // 0x4b92a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b92a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b92a8: 0x0  nop
    ctx->pc = 0x4b92a8u;
    // NOP
    // 0x4b92ac: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b92acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b92b0: 0x0  nop
    ctx->pc = 0x4b92b0u;
    // NOP
    // 0x4b92b4: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B92B4u;
    {
        const bool branch_taken_0x4b92b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b92b4) {
            ctx->pc = 0x4B92B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B92B4u;
            // 0x4b92b8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B92D4u;
            goto label_4b92d4;
        }
    }
    ctx->pc = 0x4B92BCu;
    // 0x4b92bc: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x4b92bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b92c0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b92c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b92c4: 0x0  nop
    ctx->pc = 0x4b92c4u;
    // NOP
    // 0x4b92c8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B92C8u;
    {
        const bool branch_taken_0x4b92c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b92c8) {
            ctx->pc = 0x4B92CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B92C8u;
            // 0x4b92cc: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B92E4u;
            goto label_4b92e4;
        }
    }
    ctx->pc = 0x4B92D0u;
    // 0x4b92d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b92d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b92d4:
    // 0x4b92d4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x4b92d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x4b92d8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b92d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b92dc: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x4b92dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b92e0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b92e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4b92e4:
    // 0x4b92e4: 0x0  nop
    ctx->pc = 0x4b92e4u;
    // NOP
    // 0x4b92e8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b92e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b92ec: 0x0  nop
    ctx->pc = 0x4b92ecu;
    // NOP
    // 0x4b92f0: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B92F0u;
    {
        const bool branch_taken_0x4b92f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b92f0) {
            ctx->pc = 0x4B92F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B92F0u;
            // 0x4b92f4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9310u;
            goto label_4b9310;
        }
    }
    ctx->pc = 0x4B92F8u;
    // 0x4b92f8: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x4b92f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b92fc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b92fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9300: 0x0  nop
    ctx->pc = 0x4b9300u;
    // NOP
    // 0x4b9304: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B9304u;
    {
        const bool branch_taken_0x4b9304 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9304) {
            ctx->pc = 0x4B9308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9304u;
            // 0x4b9308: 0xc480000c  lwc1        $f0, 0xC($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B931Cu;
            goto label_4b931c;
        }
    }
    ctx->pc = 0x4B930Cu;
    // 0x4b930c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b930cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b9310:
    // 0x4b9310: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x4b9310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x4b9314: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b9318: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x4b9318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b931c:
    // 0x4b931c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b931cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b9320: 0x0  nop
    ctx->pc = 0x4b9320u;
    // NOP
    // 0x4b9324: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9324u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9328: 0x0  nop
    ctx->pc = 0x4b9328u;
    // NOP
    // 0x4b932c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B932Cu;
    {
        const bool branch_taken_0x4b932c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b932c) {
            ctx->pc = 0x4B9330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B932Cu;
            // 0x4b9330: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B934Cu;
            goto label_4b934c;
        }
    }
    ctx->pc = 0x4B9334u;
    // 0x4b9334: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x4b9334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b9338: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9338u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b933c: 0x0  nop
    ctx->pc = 0x4b933cu;
    // NOP
    // 0x4b9340: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B9340u;
    {
        const bool branch_taken_0x4b9340 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9340) {
            ctx->pc = 0x4B9344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9340u;
            // 0x4b9344: 0xc4800010  lwc1        $f0, 0x10($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B935Cu;
            goto label_4b935c;
        }
    }
    ctx->pc = 0x4B9348u;
    // 0x4b9348: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b934c:
    // 0x4b934c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x4b934cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x4b9350: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b9354: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x4b9354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b9358: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b9358u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4b935c:
    // 0x4b935c: 0x0  nop
    ctx->pc = 0x4b935cu;
    // NOP
    // 0x4b9360: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9360u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9364: 0x0  nop
    ctx->pc = 0x4b9364u;
    // NOP
    // 0x4b9368: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B9368u;
    {
        const bool branch_taken_0x4b9368 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9368) {
            ctx->pc = 0x4B936Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9368u;
            // 0x4b936c: 0xc4800014  lwc1        $f0, 0x14($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9380u;
            goto label_4b9380;
        }
    }
    ctx->pc = 0x4B9370u;
    // 0x4b9370: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9374: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4b9374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4b9378: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b937c: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x4b937cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9380:
    // 0x4b9380: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9380u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9384: 0x0  nop
    ctx->pc = 0x4b9384u;
    // NOP
    // 0x4b9388: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B9388u;
    {
        const bool branch_taken_0x4b9388 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9388) {
            ctx->pc = 0x4B938Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9388u;
            // 0x4b938c: 0xc4800018  lwc1        $f0, 0x18($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B93A0u;
            goto label_4b93a0;
        }
    }
    ctx->pc = 0x4B9390u;
    // 0x4b9390: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9394: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4b9394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4b9398: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b939c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x4b939cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b93a0:
    // 0x4b93a0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b93a0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b93a4: 0x0  nop
    ctx->pc = 0x4b93a4u;
    // NOP
    // 0x4b93a8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B93A8u;
    {
        const bool branch_taken_0x4b93a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b93a8) {
            ctx->pc = 0x4B93ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B93A8u;
            // 0x4b93ac: 0xc480001c  lwc1        $f0, 0x1C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B93C0u;
            goto label_4b93c0;
        }
    }
    ctx->pc = 0x4B93B0u;
    // 0x4b93b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b93b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b93b4: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x4b93b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x4b93b8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b93b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b93bc: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x4b93bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b93c0:
    // 0x4b93c0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b93c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b93c4: 0x0  nop
    ctx->pc = 0x4b93c4u;
    // NOP
    // 0x4b93c8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B93C8u;
    {
        const bool branch_taken_0x4b93c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b93c8) {
            ctx->pc = 0x4B93CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B93C8u;
            // 0x4b93cc: 0xc4800034  lwc1        $f0, 0x34($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B93E0u;
            goto label_4b93e0;
        }
    }
    ctx->pc = 0x4B93D0u;
    // 0x4b93d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b93d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b93d4: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x4b93d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x4b93d8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b93d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b93dc: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x4b93dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b93e0:
    // 0x4b93e0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b93e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b93e4: 0x0  nop
    ctx->pc = 0x4b93e4u;
    // NOP
    // 0x4b93e8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B93E8u;
    {
        const bool branch_taken_0x4b93e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b93e8) {
            ctx->pc = 0x4B93ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B93E8u;
            // 0x4b93ec: 0xc4800038  lwc1        $f0, 0x38($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9400u;
            goto label_4b9400;
        }
    }
    ctx->pc = 0x4B93F0u;
    // 0x4b93f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b93f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b93f4: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x4b93f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x4b93f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b93f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b93fc: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x4b93fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9400:
    // 0x4b9400: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9400u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9404: 0x0  nop
    ctx->pc = 0x4b9404u;
    // NOP
    // 0x4b9408: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B9408u;
    {
        const bool branch_taken_0x4b9408 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9408) {
            ctx->pc = 0x4B940Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9408u;
            // 0x4b940c: 0xc480003c  lwc1        $f0, 0x3C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9420u;
            goto label_4b9420;
        }
    }
    ctx->pc = 0x4B9410u;
    // 0x4b9410: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9414: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x4b9414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x4b9418: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b941c: 0xc480003c  lwc1        $f0, 0x3C($a0)
    ctx->pc = 0x4b941cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9420:
    // 0x4b9420: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9420u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9424: 0x0  nop
    ctx->pc = 0x4b9424u;
    // NOP
    // 0x4b9428: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B9428u;
    {
        const bool branch_taken_0x4b9428 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9428) {
            ctx->pc = 0x4B942Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9428u;
            // 0x4b942c: 0xc4800040  lwc1        $f0, 0x40($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9440u;
            goto label_4b9440;
        }
    }
    ctx->pc = 0x4B9430u;
    // 0x4b9430: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9434: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4b9434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4b9438: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b943c: 0xc4800040  lwc1        $f0, 0x40($a0)
    ctx->pc = 0x4b943cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9440:
    // 0x4b9440: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9440u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9444: 0x0  nop
    ctx->pc = 0x4b9444u;
    // NOP
    // 0x4b9448: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B9448u;
    {
        const bool branch_taken_0x4b9448 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9448) {
            ctx->pc = 0x4B944Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9448u;
            // 0x4b944c: 0xc480006c  lwc1        $f0, 0x6C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9460u;
            goto label_4b9460;
        }
    }
    ctx->pc = 0x4B9450u;
    // 0x4b9450: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9454: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x4b9454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x4b9458: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b945c: 0xc480006c  lwc1        $f0, 0x6C($a0)
    ctx->pc = 0x4b945cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9460:
    // 0x4b9460: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9460u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9464: 0x0  nop
    ctx->pc = 0x4b9464u;
    // NOP
    // 0x4b9468: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B9468u;
    {
        const bool branch_taken_0x4b9468 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9468) {
            ctx->pc = 0x4B946Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9468u;
            // 0x4b946c: 0xc4800070  lwc1        $f0, 0x70($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9484u;
            goto label_4b9484;
        }
    }
    ctx->pc = 0x4B9470u;
    // 0x4b9470: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9474: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x4b9474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x4b9478: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b9478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b947c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b947cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b9480: 0xc4800070  lwc1        $f0, 0x70($a0)
    ctx->pc = 0x4b9480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9484:
    // 0x4b9484: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9484u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9488: 0x0  nop
    ctx->pc = 0x4b9488u;
    // NOP
    // 0x4b948c: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B948Cu;
    {
        const bool branch_taken_0x4b948c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b948c) {
            ctx->pc = 0x4B9490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B948Cu;
            // 0x4b9490: 0xc4800068  lwc1        $f0, 0x68($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B94A8u;
            goto label_4b94a8;
        }
    }
    ctx->pc = 0x4B9494u;
    // 0x4b9494: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9498: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x4b9498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x4b949c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b949cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b94a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b94a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b94a4: 0xc4800068  lwc1        $f0, 0x68($a0)
    ctx->pc = 0x4b94a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b94a8:
    // 0x4b94a8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b94a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b94ac: 0x0  nop
    ctx->pc = 0x4b94acu;
    // NOP
    // 0x4b94b0: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B94B0u;
    {
        const bool branch_taken_0x4b94b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b94b0) {
            ctx->pc = 0x4B94B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B94B0u;
            // 0x4b94b4: 0xc4800064  lwc1        $f0, 0x64($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B94CCu;
            goto label_4b94cc;
        }
    }
    ctx->pc = 0x4B94B8u;
    // 0x4b94b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b94b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b94bc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x4b94bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x4b94c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b94c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b94c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b94c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b94c8: 0xc4800064  lwc1        $f0, 0x64($a0)
    ctx->pc = 0x4b94c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b94cc:
    // 0x4b94cc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b94ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b94d0: 0x0  nop
    ctx->pc = 0x4b94d0u;
    // NOP
    // 0x4b94d4: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B94D4u;
    {
        const bool branch_taken_0x4b94d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b94d4) {
            ctx->pc = 0x4B94D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B94D4u;
            // 0x4b94d8: 0xc4800044  lwc1        $f0, 0x44($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B94F0u;
            goto label_4b94f0;
        }
    }
    ctx->pc = 0x4B94DCu;
    // 0x4b94dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b94dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b94e0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x4b94e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x4b94e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b94e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b94e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b94e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b94ec: 0xc4800044  lwc1        $f0, 0x44($a0)
    ctx->pc = 0x4b94ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b94f0:
    // 0x4b94f0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b94f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b94f4: 0x0  nop
    ctx->pc = 0x4b94f4u;
    // NOP
    // 0x4b94f8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B94F8u;
    {
        const bool branch_taken_0x4b94f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b94f8) {
            ctx->pc = 0x4B94FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B94F8u;
            // 0x4b94fc: 0xc4800048  lwc1        $f0, 0x48($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9514u;
            goto label_4b9514;
        }
    }
    ctx->pc = 0x4B9500u;
    // 0x4b9500: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9504: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x4b9504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x4b9508: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b9508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b950c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b950cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b9510: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x4b9510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9514:
    // 0x4b9514: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9514u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9518: 0x0  nop
    ctx->pc = 0x4b9518u;
    // NOP
    // 0x4b951c: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B951Cu;
    {
        const bool branch_taken_0x4b951c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b951c) {
            ctx->pc = 0x4B9520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B951Cu;
            // 0x4b9520: 0xc480004c  lwc1        $f0, 0x4C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9538u;
            goto label_4b9538;
        }
    }
    ctx->pc = 0x4B9524u;
    // 0x4b9524: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9528: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x4b9528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x4b952c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b952cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b9530: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b9534: 0xc480004c  lwc1        $f0, 0x4C($a0)
    ctx->pc = 0x4b9534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9538:
    // 0x4b9538: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9538u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b953c: 0x0  nop
    ctx->pc = 0x4b953cu;
    // NOP
    // 0x4b9540: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B9540u;
    {
        const bool branch_taken_0x4b9540 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9540) {
            ctx->pc = 0x4B9544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9540u;
            // 0x4b9544: 0xc4800050  lwc1        $f0, 0x50($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B955Cu;
            goto label_4b955c;
        }
    }
    ctx->pc = 0x4B9548u;
    // 0x4b9548: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b954c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x4b954cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x4b9550: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b9550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b9554: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b9558: 0xc4800050  lwc1        $f0, 0x50($a0)
    ctx->pc = 0x4b9558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b955c:
    // 0x4b955c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b955cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9560: 0x0  nop
    ctx->pc = 0x4b9560u;
    // NOP
    // 0x4b9564: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B9564u;
    {
        const bool branch_taken_0x4b9564 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9564) {
            ctx->pc = 0x4B9568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9564u;
            // 0x4b9568: 0xc4800054  lwc1        $f0, 0x54($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9580u;
            goto label_4b9580;
        }
    }
    ctx->pc = 0x4B956Cu;
    // 0x4b956c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b956cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9570: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x4b9570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x4b9574: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b9574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b9578: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b957c: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x4b957cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9580:
    // 0x4b9580: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9580u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9584: 0x0  nop
    ctx->pc = 0x4b9584u;
    // NOP
    // 0x4b9588: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B9588u;
    {
        const bool branch_taken_0x4b9588 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9588) {
            ctx->pc = 0x4B958Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9588u;
            // 0x4b958c: 0xc4800058  lwc1        $f0, 0x58($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B95A4u;
            goto label_4b95a4;
        }
    }
    ctx->pc = 0x4B9590u;
    // 0x4b9590: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9594: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x4b9594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x4b9598: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b9598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b959c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b959cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b95a0: 0xc4800058  lwc1        $f0, 0x58($a0)
    ctx->pc = 0x4b95a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b95a4:
    // 0x4b95a4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b95a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b95a8: 0x0  nop
    ctx->pc = 0x4b95a8u;
    // NOP
    // 0x4b95ac: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B95ACu;
    {
        const bool branch_taken_0x4b95ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b95ac) {
            ctx->pc = 0x4B95B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B95ACu;
            // 0x4b95b0: 0xc4800084  lwc1        $f0, 0x84($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B95C8u;
            goto label_4b95c8;
        }
    }
    ctx->pc = 0x4B95B4u;
    // 0x4b95b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b95b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b95b8: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x4b95b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x4b95bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b95bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b95c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b95c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b95c4: 0xc4800084  lwc1        $f0, 0x84($a0)
    ctx->pc = 0x4b95c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b95c8:
    // 0x4b95c8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b95c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b95cc: 0x0  nop
    ctx->pc = 0x4b95ccu;
    // NOP
    // 0x4b95d0: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B95D0u;
    {
        const bool branch_taken_0x4b95d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b95d0) {
            ctx->pc = 0x4B95D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B95D0u;
            // 0x4b95d4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B95F0u;
            goto label_4b95f0;
        }
    }
    ctx->pc = 0x4B95D8u;
    // 0x4b95d8: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x4b95d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b95dc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b95dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b95e0: 0x0  nop
    ctx->pc = 0x4b95e0u;
    // NOP
    // 0x4b95e4: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B95E4u;
    {
        const bool branch_taken_0x4b95e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b95e4) {
            ctx->pc = 0x4B95E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B95E4u;
            // 0x4b95e8: 0xc4800088  lwc1        $f0, 0x88($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9600u;
            goto label_4b9600;
        }
    }
    ctx->pc = 0x4B95ECu;
    // 0x4b95ec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b95ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b95f0:
    // 0x4b95f0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4b95f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4b95f4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b95f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b95f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b95f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b95fc: 0xc4800088  lwc1        $f0, 0x88($a0)
    ctx->pc = 0x4b95fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9600:
    // 0x4b9600: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b9600u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b9604: 0x0  nop
    ctx->pc = 0x4b9604u;
    // NOP
    // 0x4b9608: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9608u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b960c: 0x0  nop
    ctx->pc = 0x4b960cu;
    // NOP
    // 0x4b9610: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B9610u;
    {
        const bool branch_taken_0x4b9610 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9610) {
            ctx->pc = 0x4B9614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9610u;
            // 0x4b9614: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9630u;
            goto label_4b9630;
        }
    }
    ctx->pc = 0x4B9618u;
    // 0x4b9618: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x4b9618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b961c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b961cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9620: 0x0  nop
    ctx->pc = 0x4b9620u;
    // NOP
    // 0x4b9624: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B9624u;
    {
        const bool branch_taken_0x4b9624 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9624) {
            ctx->pc = 0x4B9628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9624u;
            // 0x4b9628: 0xc480008c  lwc1        $f0, 0x8C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9644u;
            goto label_4b9644;
        }
    }
    ctx->pc = 0x4B962Cu;
    // 0x4b962c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b962cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b9630:
    // 0x4b9630: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4b9630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4b9634: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b9634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b9638: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b963c: 0xc480008c  lwc1        $f0, 0x8C($a0)
    ctx->pc = 0x4b963cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b9640: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b9640u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4b9644:
    // 0x4b9644: 0x0  nop
    ctx->pc = 0x4b9644u;
    // NOP
    // 0x4b9648: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9648u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b964c: 0x0  nop
    ctx->pc = 0x4b964cu;
    // NOP
    // 0x4b9650: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B9650u;
    {
        const bool branch_taken_0x4b9650 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9650) {
            ctx->pc = 0x4B9654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9650u;
            // 0x4b9654: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9670u;
            goto label_4b9670;
        }
    }
    ctx->pc = 0x4B9658u;
    // 0x4b9658: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x4b9658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b965c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b965cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9660: 0x0  nop
    ctx->pc = 0x4b9660u;
    // NOP
    // 0x4b9664: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B9664u;
    {
        const bool branch_taken_0x4b9664 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9664) {
            ctx->pc = 0x4B9668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9664u;
            // 0x4b9668: 0xc4800090  lwc1        $f0, 0x90($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9680u;
            goto label_4b9680;
        }
    }
    ctx->pc = 0x4B966Cu;
    // 0x4b966c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b966cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b9670:
    // 0x4b9670: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4b9670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4b9674: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b9674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b9678: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b967c: 0xc4800090  lwc1        $f0, 0x90($a0)
    ctx->pc = 0x4b967cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9680:
    // 0x4b9680: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b9680u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b9684: 0x0  nop
    ctx->pc = 0x4b9684u;
    // NOP
    // 0x4b9688: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9688u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b968c: 0x0  nop
    ctx->pc = 0x4b968cu;
    // NOP
    // 0x4b9690: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B9690u;
    {
        const bool branch_taken_0x4b9690 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9690) {
            ctx->pc = 0x4B9694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9690u;
            // 0x4b9694: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B96B0u;
            goto label_4b96b0;
        }
    }
    ctx->pc = 0x4B9698u;
    // 0x4b9698: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x4b9698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b969c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b969cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b96a0: 0x0  nop
    ctx->pc = 0x4b96a0u;
    // NOP
    // 0x4b96a4: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B96A4u;
    {
        const bool branch_taken_0x4b96a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b96a4) {
            ctx->pc = 0x4B96A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B96A4u;
            // 0x4b96a8: 0xc480005c  lwc1        $f0, 0x5C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B96C4u;
            goto label_4b96c4;
        }
    }
    ctx->pc = 0x4B96ACu;
    // 0x4b96ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b96acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b96b0:
    // 0x4b96b0: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4b96b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4b96b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b96b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b96b8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b96b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b96bc: 0xc480005c  lwc1        $f0, 0x5C($a0)
    ctx->pc = 0x4b96bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b96c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b96c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4b96c4:
    // 0x4b96c4: 0x0  nop
    ctx->pc = 0x4b96c4u;
    // NOP
    // 0x4b96c8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b96c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b96cc: 0x0  nop
    ctx->pc = 0x4b96ccu;
    // NOP
    // 0x4b96d0: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B96D0u;
    {
        const bool branch_taken_0x4b96d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b96d0) {
            ctx->pc = 0x4B96D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B96D0u;
            // 0x4b96d4: 0xc4800060  lwc1        $f0, 0x60($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B96ECu;
            goto label_4b96ec;
        }
    }
    ctx->pc = 0x4B96D8u;
    // 0x4b96d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b96d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b96dc: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x4b96dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x4b96e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b96e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b96e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b96e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b96e8: 0xc4800060  lwc1        $f0, 0x60($a0)
    ctx->pc = 0x4b96e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b96ec:
    // 0x4b96ec: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b96ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b96f0: 0x0  nop
    ctx->pc = 0x4b96f0u;
    // NOP
    // 0x4b96f4: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B96F4u;
    {
        const bool branch_taken_0x4b96f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b96f4) {
            ctx->pc = 0x4B96F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B96F4u;
            // 0x4b96f8: 0xc4800074  lwc1        $f0, 0x74($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9710u;
            goto label_4b9710;
        }
    }
    ctx->pc = 0x4B96FCu;
    // 0x4b96fc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b9700: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x4b9700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x4b9704: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b9704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b9708: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b970c: 0xc4800074  lwc1        $f0, 0x74($a0)
    ctx->pc = 0x4b970cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9710:
    // 0x4b9710: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9710u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9714: 0x0  nop
    ctx->pc = 0x4b9714u;
    // NOP
    // 0x4b9718: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B9718u;
    {
        const bool branch_taken_0x4b9718 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9718) {
            ctx->pc = 0x4B971Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9718u;
            // 0x4b971c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9738u;
            goto label_4b9738;
        }
    }
    ctx->pc = 0x4B9720u;
    // 0x4b9720: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x4b9720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b9724: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9724u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9728: 0x0  nop
    ctx->pc = 0x4b9728u;
    // NOP
    // 0x4b972c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B972Cu;
    {
        const bool branch_taken_0x4b972c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b972c) {
            ctx->pc = 0x4B9730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B972Cu;
            // 0x4b9730: 0xc4800078  lwc1        $f0, 0x78($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9744u;
            goto label_4b9744;
        }
    }
    ctx->pc = 0x4B9734u;
    // 0x4b9734: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b9738:
    // 0x4b9738: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x4b9738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x4b973c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b973cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b9740: 0xc4800078  lwc1        $f0, 0x78($a0)
    ctx->pc = 0x4b9740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9744:
    // 0x4b9744: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b9744u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b9748: 0x0  nop
    ctx->pc = 0x4b9748u;
    // NOP
    // 0x4b974c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b974cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9750: 0x0  nop
    ctx->pc = 0x4b9750u;
    // NOP
    // 0x4b9754: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B9754u;
    {
        const bool branch_taken_0x4b9754 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9754) {
            ctx->pc = 0x4B9758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9754u;
            // 0x4b9758: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9774u;
            goto label_4b9774;
        }
    }
    ctx->pc = 0x4B975Cu;
    // 0x4b975c: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x4b975cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b9760: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9760u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b9764: 0x0  nop
    ctx->pc = 0x4b9764u;
    // NOP
    // 0x4b9768: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B9768u;
    {
        const bool branch_taken_0x4b9768 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9768) {
            ctx->pc = 0x4B976Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9768u;
            // 0x4b976c: 0xc480007c  lwc1        $f0, 0x7C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9784u;
            goto label_4b9784;
        }
    }
    ctx->pc = 0x4B9770u;
    // 0x4b9770: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b9770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b9774:
    // 0x4b9774: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x4b9774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x4b9778: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b9778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b977c: 0xc480007c  lwc1        $f0, 0x7C($a0)
    ctx->pc = 0x4b977cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b9780: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b9780u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4b9784:
    // 0x4b9784: 0x0  nop
    ctx->pc = 0x4b9784u;
    // NOP
    // 0x4b9788: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b9788u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b978c: 0x0  nop
    ctx->pc = 0x4b978cu;
    // NOP
    // 0x4b9790: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B9790u;
    {
        const bool branch_taken_0x4b9790 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b9790) {
            ctx->pc = 0x4B9794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9790u;
            // 0x4b9794: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B97B0u;
            goto label_4b97b0;
        }
    }
    ctx->pc = 0x4B9798u;
    // 0x4b9798: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x4b9798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b979c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b979cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b97a0: 0x0  nop
    ctx->pc = 0x4b97a0u;
    // NOP
    // 0x4b97a4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4B97A4u;
    {
        const bool branch_taken_0x4b97a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b97a4) {
            ctx->pc = 0x4B97A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B97A4u;
            // 0x4b97a8: 0xc4800080  lwc1        $f0, 0x80($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B97BCu;
            goto label_4b97bc;
        }
    }
    ctx->pc = 0x4B97ACu;
    // 0x4b97ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b97acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b97b0:
    // 0x4b97b0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x4b97b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x4b97b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b97b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b97b8: 0xc4800080  lwc1        $f0, 0x80($a0)
    ctx->pc = 0x4b97b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b97bc:
    // 0x4b97bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b97bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b97c0: 0x0  nop
    ctx->pc = 0x4b97c0u;
    // NOP
    // 0x4b97c4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b97c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b97c8: 0x0  nop
    ctx->pc = 0x4b97c8u;
    // NOP
    // 0x4b97cc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4B97CCu;
    {
        const bool branch_taken_0x4b97cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b97cc) {
            ctx->pc = 0x4B97D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B97CCu;
            // 0x4b97d0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B97ECu;
            goto label_4b97ec;
        }
    }
    ctx->pc = 0x4B97D4u;
    // 0x4b97d4: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x4b97d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b97d8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b97d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b97dc: 0x0  nop
    ctx->pc = 0x4b97dcu;
    // NOP
    // 0x4b97e0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x4B97E0u;
    {
        const bool branch_taken_0x4b97e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B97E0u;
        // 0x4b97e4: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b97e0) {
            ctx->pc = 0x4B97F8u;
            goto label_4b97f8;
        }
    }
    ctx->pc = 0x4B97E8u;
    // 0x4b97e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4b97e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4b97ec:
    // 0x4b97ec: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x4b97ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x4b97f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4b97f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4b97f4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4b97f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_4b97f8:
    // 0x4b97f8: 0x8f8a8bd4  lw          $t2, -0x742C($gp)
    ctx->pc = 0x4b97f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
    // 0x4b97fc: 0x2424818  mult        $t1, $s2, $v0
    ctx->pc = 0x4b97fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x4b9800: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b9800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9804: 0x26080018  addiu       $t0, $s0, 0x18
    ctx->pc = 0x4b9804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x4b9808: 0x26060048  addiu       $a2, $s0, 0x48
    ctx->pc = 0x4b9808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x4b980c: 0x0  nop
    ctx->pc = 0x4b980cu;
    // NOP
label_4b9810:
    // 0x4b9810: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x4b9810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x4b9814: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x4b9814u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x4b9818: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x4b9818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x4b981c: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x4b981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x4b9820: 0x28e50004  slti        $a1, $a3, 0x4
    ctx->pc = 0x4b9820u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x4b9824: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b9824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b9828: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4b9828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4b982c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x4b982cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b9830: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4b9830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4b9834: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x4b9834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x4b9838: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4b9838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b983c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x4b983cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x4b9840: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x4B9840u;
    {
        const bool branch_taken_0x4b9840 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B9844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9840u;
        // 0x4b9844: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9840) {
            ctx->pc = 0x4B9810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9810;
        }
    }
    ctx->pc = 0x4B9848u;
    // 0x4b9848: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4b9848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b984c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b984cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9850: 0x2429018  mult        $s2, $s2, $v0
    ctx->pc = 0x4b9850u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x4b9854: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x4b9854u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4b9858: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4b9858u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b985c: 0x8f828bd4  lw          $v0, -0x742C($gp)
    ctx->pc = 0x4b985cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
label_4b9860:
    // 0x4b9860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b9860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9864: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b9864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9868: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b9868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b986c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x4b986cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x4b9870: 0xc12e45e  jal         func_4B9178
    ctx->pc = 0x4B9870u;
    SET_GPR_U32(ctx, 31, 0x4B9878u);
    ctx->pc = 0x4B9874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9870u;
    // 0x4b9874: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9178u, 0x4B9870u, 0x4B9878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9878u;
label_4b9878:
    // 0x4b9878: 0x26240007  addiu       $a0, $s1, 0x7
    ctx->pc = 0x4b9878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x4b987c: 0x291182a  slt         $v1, $s4, $s1
    ctx->pc = 0x4b987cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4b9880: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B9880u;
    {
        const bool branch_taken_0x4b9880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9880u;
        // 0x4b9884: 0x223200b  movn        $a0, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9880) {
            ctx->pc = 0x4B98A8u;
            goto label_4b98a8;
        }
    }
    ctx->pc = 0x4B9888u;
    // 0x4b9888: 0x420c3  sra         $a0, $a0, 3
    ctx->pc = 0x4b9888u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 3));
    // 0x4b988c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x4b988cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x4b9890: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x4b9890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4b9894: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x4b9894u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4b9898: 0x90820058  lbu         $v0, 0x58($a0)
    ctx->pc = 0x4b9898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x4b989c: 0x731804  sllv        $v1, $s3, $v1
    ctx->pc = 0x4b989cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 3) & 0x1F));
    // 0x4b98a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b98a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b98a4: 0xa0820058  sb          $v0, 0x58($a0)
    ctx->pc = 0x4b98a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 2));
label_4b98a8:
    // 0x4b98a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4b98a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4b98ac: 0x2a220076  slti        $v0, $s1, 0x76
    ctx->pc = 0x4b98acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)118) ? 1 : 0);
    // 0x4b98b0: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x4B98B0u;
    {
        const bool branch_taken_0x4b98b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b98b0) {
            ctx->pc = 0x4B98B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B98B0u;
            // 0x4b98b4: 0x8f828bd4  lw          $v0, -0x742C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9860;
        }
    }
    ctx->pc = 0x4B98B8u;
    // 0x4b98b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4b98b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b98bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4b98bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b98c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4b98c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b98c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4b98c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b98c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4b98c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b98cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b98ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b98d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B98D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B98D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B98D0u;
        // 0x4b98d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B98D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B98D8u;
    // 0x4b98d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b98d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b98dc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4b98dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b98e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b98e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b98e4: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x4b98e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4b98e8: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x4b98e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4b98ec: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x4b98ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b98f0: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x4b98f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b98f4: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x4b98f4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b98f8: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x4b98f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b98fc: 0x24a40008  addiu       $a0, $a1, 0x8
    ctx->pc = 0x4b98fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x4b9900: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x4b9900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x4b9904: 0x3012  mflo        $a2
    ctx->pc = 0x4b9904u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x4b9908: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x4B9908u;
    SET_GPR_U32(ctx, 31, 0x4B9910u);
    ctx->pc = 0x4B990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9908u;
    // 0x4b990c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x4B9908u, 0x4B9910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9910u;
label_4b9910:
    // 0x4b9910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b9914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b9918: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9918u;
        // 0x4b991c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9920u;
    // 0x4b9920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b9920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b9924: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4b9924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b9928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b9928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b992c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x4b992cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x4b9930: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x4b9930u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b9934: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x4b9934u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x4b9938: 0x3012  mflo        $a2
    ctx->pc = 0x4b9938u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x4b993c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x4B993Cu;
    SET_GPR_U32(ctx, 31, 0x4B9944u);
    ctx->pc = 0x4B9940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B993Cu;
    // 0x4b9940: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x4B993Cu, 0x4B9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9944u;
label_4b9944:
    // 0x4b9944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b9948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b994c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B994Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B994Cu;
        // 0x4b9950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B994Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9954u;
    // 0x4b9954: 0x0  nop
    ctx->pc = 0x4b9954u;
    // NOP
    // 0x4b9958: 0x8f838bd4  lw          $v1, -0x742C($gp)
    ctx->pc = 0x4b9958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
    // 0x4b995c: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x4b995cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b9960: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4b9960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b9964: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x4b9964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b9968: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9968u;
        // 0x4b996c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9970u;
}
