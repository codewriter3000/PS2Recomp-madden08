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

// Function: FUN_007a93e8
// Address: 0x7a93e8 - 0x7a9510
void FUN_007a93e8_0x7a93e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a93e8_0x7a93e8");
#endif

    switch (ctx->pc) {
        case 0x7a9438u: goto label_7a9438;
        case 0x7a944cu: goto label_7a944c;
        default: break;
    }

    ctx->pc = 0x7a93e8u;

    // 0x7a93e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7a93e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7a93ec: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7a93ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7a93f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a93f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a93f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a93f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a93f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a93f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a93fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a93fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a9400: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a9400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a9404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a9408: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7a9408u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7a940c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x7a940cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a9410: 0x460c0801  sub.s       $f0, $f1, $f12
    ctx->pc = 0x7a9410u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x7a9414: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x7a9414u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a9418: 0x0  nop
    ctx->pc = 0x7a9418u;
    // NOP
    // 0x7a941c: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x7A941Cu;
    {
        const bool branch_taken_0x7a941c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A941Cu;
        // 0x7a9420: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a941c) {
            ctx->pc = 0x7A94A4u;
            goto label_7a94a4;
        }
    }
    ctx->pc = 0x7A9424u;
    // 0x7a9424: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x7A9424u;
    {
        const bool branch_taken_0x7a9424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A9428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9424u;
        // 0x7a9428: 0x46001506  mov.s       $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9424) {
            ctx->pc = 0x7A9488u;
            goto label_7a9488;
        }
    }
    ctx->pc = 0x7A942Cu;
    // 0x7a942c: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x7a942cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9430: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x7a9430u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x7a9434: 0x0  nop
    ctx->pc = 0x7a9434u;
    // NOP
label_7a9438:
    // 0x7a9438: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x7a9438u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x7a943c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a943cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a9440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9444: 0xc1ea3bc  jal         func_7A8EF0
    ctx->pc = 0x7A9444u;
    SET_GPR_U32(ctx, 31, 0x7A944Cu);
    ctx->pc = 0x7A9448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9444u;
    // 0x7a9448: 0xa6020010  sh          $v0, 0x10($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8EF0u, 0x7A9444u, 0x7A944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A944Cu;
label_7a944c:
    // 0x7a944c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x7a944cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a9450: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A9450u;
    {
        const bool branch_taken_0x7a9450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x7A9454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9450u;
        // 0x7a9454: 0xa6020012  sh          $v0, 0x12($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9450) {
            ctx->pc = 0x7A9464u;
            goto label_7a9464;
        }
    }
    ctx->pc = 0x7A9458u;
    // 0x7a9458: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7a9458u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7a945c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7a945cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a9460: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x7a9460u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
label_7a9464:
    // 0x7a9464: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x7a9464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a9468: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7a9468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a946c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7a946cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7a9470: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x7a9470u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a9474: 0x0  nop
    ctx->pc = 0x7a9474u;
    // NOP
    // 0x7a9478: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7A9478u;
    {
        const bool branch_taken_0x7a9478 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9478u;
        // 0x7a947c: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9478) {
            ctx->pc = 0x7A9488u;
            goto label_7a9488;
        }
    }
    ctx->pc = 0x7A9480u;
    // 0x7a9480: 0x5220ffed  beql        $s1, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x7A9480u;
    {
        const bool branch_taken_0x7a9480 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9480) {
            ctx->pc = 0x7A9484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9480u;
            // 0x7a9484: 0x96020012  lhu         $v0, 0x12($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9438;
        }
    }
    ctx->pc = 0x7A9488u;
label_7a9488:
    // 0x7a9488: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7a9488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a948c: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x7a948cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7a9490: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x7a9490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a9494: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7a9494u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7a9498: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7a9498u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7a949c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A949Cu;
    {
        const bool branch_taken_0x7a949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A94A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A949Cu;
        // 0x7a94a0: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a949c) {
            ctx->pc = 0x7A94B0u;
            goto label_7a94b0;
        }
    }
    ctx->pc = 0x7A94A4u;
label_7a94a4:
    // 0x7a94a4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7a94a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a94a8: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x7a94a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x7a94ac: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x7a94acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_7a94b0:
    // 0x7a94b0: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x7A94B0u;
    {
        const bool branch_taken_0x7a94b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a94b0) {
            ctx->pc = 0x7A94E4u;
            goto label_7a94e4;
        }
    }
    ctx->pc = 0x7A94B8u;
    // 0x7a94b8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7a94b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a94bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7a94bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a94c0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7a94c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a94c4: 0x0  nop
    ctx->pc = 0x7a94c4u;
    // NOP
    // 0x7a94c8: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x7A94C8u;
    {
        const bool branch_taken_0x7a94c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7a94c8) {
            ctx->pc = 0x7A94CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A94C8u;
            // 0x7a94cc: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A94F0u;
            goto label_7a94f0;
        }
    }
    ctx->pc = 0x7A94D0u;
    // 0x7a94d0: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x7a94d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a94d4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x7a94d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7a94d8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7a94d8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x7a94dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A94DCu;
    {
        const bool branch_taken_0x7a94dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A94DCu;
        // 0x7a94e0: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a94dc) {
            ctx->pc = 0x7A94F0u;
            goto label_7a94f0;
        }
    }
    ctx->pc = 0x7A94E4u;
label_7a94e4:
    // 0x7a94e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7a94e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7a94e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7a94e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a94ec: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x7a94ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_7a94f0:
    // 0x7a94f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a94f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a94f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a94f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a94f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a94f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a94fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a94fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a9500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a9500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9504: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7a9504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a9508: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9508u;
        // 0x7a950c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9510u;
}
