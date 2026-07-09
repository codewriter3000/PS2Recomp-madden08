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

// Function: sub_0050D700
// Address: 0x50d700 - 0x50dc80
void sub_0050D700_0x50d700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050D700_0x50d700");
#endif

    switch (ctx->pc) {
        case 0x50d76cu: goto label_50d76c;
        case 0x50d7d8u: goto label_50d7d8;
        case 0x50d894u: goto label_50d894;
        case 0x50d8a0u: goto label_50d8a0;
        case 0x50d8b0u: goto label_50d8b0;
        case 0x50d8d0u: goto label_50d8d0;
        case 0x50d8e0u: goto label_50d8e0;
        case 0x50d8f0u: goto label_50d8f0;
        case 0x50d98cu: goto label_50d98c;
        case 0x50d998u: goto label_50d998;
        case 0x50d9a8u: goto label_50d9a8;
        case 0x50da14u: goto label_50da14;
        case 0x50da34u: goto label_50da34;
        case 0x50da64u: goto label_50da64;
        case 0x50da70u: goto label_50da70;
        case 0x50db14u: goto label_50db14;
        case 0x50db9cu: goto label_50db9c;
        case 0x50dbf4u: goto label_50dbf4;
        case 0x50dc00u: goto label_50dc00;
        case 0x50dc10u: goto label_50dc10;
        case 0x50dc20u: goto label_50dc20;
        default: break;
    }

    ctx->pc = 0x50d700u;

    // 0x50d700: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x50d700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x50d704: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x50d704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x50d708: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x50d708u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x50d70c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x50d70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x50d710: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x50d710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x50d714: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x50d714u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d718: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x50d718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x50d71c: 0x26d101b0  addiu       $s1, $s6, 0x1B0
    ctx->pc = 0x50d71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x50d720: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x50d720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x50d724: 0x26d30150  addiu       $s3, $s6, 0x150
    ctx->pc = 0x50d724u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 336));
    // 0x50d728: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x50d728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x50d72c: 0x26d40154  addiu       $s4, $s6, 0x154
    ctx->pc = 0x50d72cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 340));
    // 0x50d730: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x50d730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x50d734: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x50d734u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d738: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x50d738u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x50d73c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x50d73cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50d740: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x50d740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x50d744: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x50d744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x50d748: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x50d748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x50d74c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x50d74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x50d750: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x50d750u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x50d754: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x50d754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50d758: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x50d758u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50d75c: 0x92750030  lbu         $s5, 0x30($s3)
    ctx->pc = 0x50d75cu;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x50d760: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x50d760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x50d764: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50D764u;
    SET_GPR_U32(ctx, 31, 0x50D76Cu);
    ctx->pc = 0x50D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D764u;
    // 0x50d768: 0x8e720024  lw          $s2, 0x24($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50D764u, 0x50D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D76Cu;
label_50d76c:
    // 0x50d76c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50d76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50d770: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50d770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50d774: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50d774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50d778: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x50d778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x50d77c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x50d77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x50d780: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x50d780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x50d784: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x50d784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x50d788: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x50d788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50d78c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x50d78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50d790: 0x12000045  beqz        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x50D790u;
    {
        const bool branch_taken_0x50d790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d790) {
            ctx->pc = 0x50D8A8u;
            goto label_50d8a8;
        }
    }
    ctx->pc = 0x50D798u;
    // 0x50d798: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x50d798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d79c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50d79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50d7a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50d7a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50d7a4: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x50d7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50d7a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50d7a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50d7ac: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x50d7acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d7b0: 0x0  nop
    ctx->pc = 0x50d7b0u;
    // NOP
    // 0x50d7b4: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x50D7B4u;
    {
        const bool branch_taken_0x50d7b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d7b4) {
            ctx->pc = 0x50D8A8u;
            goto label_50d8a8;
        }
    }
    ctx->pc = 0x50D7BCu;
    // 0x50d7bc: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x50d7bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50d7c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x50d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x50d7c4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x50d7c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x50d7c8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50D7C8u;
    {
        const bool branch_taken_0x50d7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D7C8u;
        // 0x50d7cc: 0xc7a40014  lwc1        $f4, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d7c8) {
            ctx->pc = 0x50D814u;
            goto label_50d814;
        }
    }
    ctx->pc = 0x50D7D0u;
    // 0x50d7d0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50D7D0u;
    SET_GPR_U32(ctx, 31, 0x50D7D8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50D7D0u, 0x50D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D7D8u;
label_50d7d8:
    // 0x50d7d8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50d7d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50d7dc: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x50d7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x50d7e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50d7e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50d7e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50d7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50d7e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50d7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50d7ec: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x50d7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x50d7f0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x50d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x50d7f4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x50d7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d7f8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x50d7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d7fc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50d7fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50d800: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50d800u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50d804: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x50d804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d808: 0x0  nop
    ctx->pc = 0x50d808u;
    // NOP
    // 0x50d80c: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x50D80Cu;
    {
        const bool branch_taken_0x50d80c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D80Cu;
        // 0x50d810: 0xc7a40014  lwc1        $f4, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d80c) {
            ctx->pc = 0x50D8A8u;
            goto label_50d8a8;
        }
    }
    ctx->pc = 0x50D814u;
label_50d814:
    // 0x50d814: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x50d814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d818: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x50d818u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d81c: 0x0  nop
    ctx->pc = 0x50d81cu;
    // NOP
    // 0x50d820: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x50D820u;
    {
        const bool branch_taken_0x50d820 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D820u;
        // 0x50d824: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d820) {
            ctx->pc = 0x50D878u;
            goto label_50d878;
        }
    }
    ctx->pc = 0x50D828u;
    // 0x50d828: 0x460020c1  sub.s       $f3, $f4, $f0
    ctx->pc = 0x50d828u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x50d82c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x50d82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d830: 0xc6c201b0  lwc1        $f2, 0x1B0($s6)
    ctx->pc = 0x50d830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50d834: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x50d834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d838: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50d838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d83c: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x50d83cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x50d840: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x50d840u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50d844: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50d844u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50d848: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x50d848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d84c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x50d84cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d850: 0x46001505  abs.s       $f20, $f2
    ctx->pc = 0x50d850u;
    ctx->f[20] = FPU_ABS_S(ctx->f[2]);
    // 0x50d854: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50d854u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50d858: 0x0  nop
    ctx->pc = 0x50d858u;
    // NOP
    // 0x50d85c: 0x0  nop
    ctx->pc = 0x50d85cu;
    // NOP
    // 0x50d860: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x50d860u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x50d864: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x50d864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x50d868: 0x46030029  min.s       $f0, $f0, $f3
    ctx->pc = 0x50d868u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[3]);
    // 0x50d86c: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x50d86cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x50d870: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x50D870u;
    {
        const bool branch_taken_0x50d870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D870u;
        // 0x50d874: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d870) {
            ctx->pc = 0x50D88Cu;
            goto label_50d88c;
        }
    }
    ctx->pc = 0x50D878u;
label_50d878:
    // 0x50d878: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x50d878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x50d87c: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x50d87cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x50d880: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x50d880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d884: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x50d884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50d888: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x50d888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
label_50d88c:
    // 0x50d88c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50D88Cu;
    SET_GPR_U32(ctx, 31, 0x50D894u);
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50D88Cu, 0x50D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D894u;
label_50d894:
    // 0x50d894: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50d894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50d898: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50D898u;
    SET_GPR_U32(ctx, 31, 0x50D8A0u);
    ctx->pc = 0x50D89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D898u;
    // 0x50d89c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50D898u, 0x50D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D8A0u;
label_50d8a0:
    // 0x50d8a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50D8A0u;
    {
        const bool branch_taken_0x50d8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D8A0u;
        // 0x50d8a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d8a0) {
            ctx->pc = 0x50D8C0u;
            goto label_50d8c0;
        }
    }
    ctx->pc = 0x50D8A8u;
label_50d8a8:
    // 0x50d8a8: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x50D8A8u;
    SET_GPR_U32(ctx, 31, 0x50D8B0u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x50D8A8u, 0x50D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D8B0u;
label_50d8b0:
    // 0x50d8b0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x50d8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d8b4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x50d8b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50d8b8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x50d8b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x50d8bc: 0x46000d05  abs.s       $f20, $f1
    ctx->pc = 0x50d8bcu;
    ctx->f[20] = FPU_ABS_S(ctx->f[1]);
label_50d8c0:
    // 0x50d8c0: 0x13c00037  beqz        $fp, . + 4 + (0x37 << 2)
    ctx->pc = 0x50D8C0u;
    {
        const bool branch_taken_0x50d8c0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d8c0) {
            ctx->pc = 0x50D9A0u;
            goto label_50d9a0;
        }
    }
    ctx->pc = 0x50D8C8u;
    // 0x50d8c8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x50D8C8u;
    SET_GPR_U32(ctx, 31, 0x50D8D0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x50D8C8u, 0x50D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D8D0u;
label_50d8d0:
    // 0x50d8d0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x50D8D0u;
    {
        const bool branch_taken_0x50d8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d8d0) {
            ctx->pc = 0x50D9A0u;
            goto label_50d9a0;
        }
    }
    ctx->pc = 0x50D8D8u;
    // 0x50d8d8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x50D8D8u;
    SET_GPR_U32(ctx, 31, 0x50D8E0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x50D8D8u, 0x50D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D8E0u;
label_50d8e0:
    // 0x50d8e0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x50D8E0u;
    {
        const bool branch_taken_0x50d8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d8e0) {
            ctx->pc = 0x50D9A0u;
            goto label_50d9a0;
        }
    }
    ctx->pc = 0x50D8E8u;
    // 0x50d8e8: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x50D8E8u;
    SET_GPR_U32(ctx, 31, 0x50D8F0u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x50D8E8u, 0x50D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D8F0u;
label_50d8f0:
    // 0x50d8f0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x50d8f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x50d8f4: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x50D8F4u;
    {
        const bool branch_taken_0x50d8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D8F4u;
        // 0x50d8f8: 0xc7a20014  lwc1        $f2, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d8f4) {
            ctx->pc = 0x50D9A0u;
            goto label_50d9a0;
        }
    }
    ctx->pc = 0x50D8FCu;
    // 0x50d8fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50d8fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50d900: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d904: 0xc6240004  lwc1        $f4, 0x4($s1)
    ctx->pc = 0x50d904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x50d908: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x50d908u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x50d90c: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x50d90cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d910: 0x0  nop
    ctx->pc = 0x50d910u;
    // NOP
    // 0x50d914: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x50D914u;
    {
        const bool branch_taken_0x50d914 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D914u;
        // 0x50d918: 0xc7a30000  lwc1        $f3, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d914) {
            ctx->pc = 0x50D9A0u;
            goto label_50d9a0;
        }
    }
    ctx->pc = 0x50D91Cu;
    // 0x50d91c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x50d91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d920: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x50d920u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x50d924: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50d924u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50d928: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50d928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d92c: 0x0  nop
    ctx->pc = 0x50d92cu;
    // NOP
    // 0x50d930: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x50D930u;
    {
        const bool branch_taken_0x50d930 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d930) {
            ctx->pc = 0x50D9A0u;
            goto label_50d9a0;
        }
    }
    ctx->pc = 0x50D938u;
    // 0x50d938: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50d938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50d93c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d93cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d940: 0x0  nop
    ctx->pc = 0x50d940u;
    // NOP
    // 0x50d944: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50d944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d948: 0x0  nop
    ctx->pc = 0x50d948u;
    // NOP
    // 0x50d94c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x50D94Cu;
    {
        const bool branch_taken_0x50d94c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D94Cu;
        // 0x50d950: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d94c) {
            ctx->pc = 0x50D9A0u;
            goto label_50d9a0;
        }
    }
    ctx->pc = 0x50D954u;
    // 0x50d954: 0x46041041  sub.s       $f1, $f2, $f4
    ctx->pc = 0x50d954u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x50d958: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x50d958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d95c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50d95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d960: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x50d960u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x50d964: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50d964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d968: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50d968u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50d96c: 0x0  nop
    ctx->pc = 0x50d96cu;
    // NOP
    // 0x50d970: 0x0  nop
    ctx->pc = 0x50d970u;
    // NOP
    // 0x50d974: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x50d974u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x50d978: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x50d978u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x50d97c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x50d97cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x50d980: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x50d980u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x50d984: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50D984u;
    SET_GPR_U32(ctx, 31, 0x50D98Cu);
    ctx->pc = 0x50D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D984u;
    // 0x50d988: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50D984u, 0x50D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D98Cu;
label_50d98c:
    // 0x50d98c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50d98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50d990: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50D990u;
    SET_GPR_U32(ctx, 31, 0x50D998u);
    ctx->pc = 0x50D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D990u;
    // 0x50d994: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50D990u, 0x50D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D998u;
label_50d998:
    // 0x50d998: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x50D998u;
    {
        const bool branch_taken_0x50d998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D998u;
        // 0x50d99c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d998) {
            ctx->pc = 0x50DBC0u;
            goto label_50dbc0;
        }
    }
    ctx->pc = 0x50D9A0u;
label_50d9a0:
    // 0x50d9a0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50D9A0u;
    SET_GPR_U32(ctx, 31, 0x50D9A8u);
    ctx->pc = 0x50D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D9A0u;
    // 0x50d9a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50D9A0u, 0x50D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D9A8u;
label_50d9a8:
    // 0x50d9a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x50d9a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50d9ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50D9ACu;
    {
        const bool branch_taken_0x50d9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D9ACu;
        // 0x50d9b0: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d9ac) {
            ctx->pc = 0x50D9BCu;
            goto label_50d9bc;
        }
    }
    ctx->pc = 0x50D9B4u;
    // 0x50d9b4: 0x3c01c100  lui         $at, 0xC100
    ctx->pc = 0x50d9b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49408 << 16));
    // 0x50d9b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50d9b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_50d9bc:
    // 0x50d9bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50d9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d9c0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x50d9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x50d9c4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x50d9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d9c8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x50d9c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d9cc: 0x0  nop
    ctx->pc = 0x50d9ccu;
    // NOP
    // 0x50d9d0: 0x4500007b  bc1f        . + 4 + (0x7B << 2)
    ctx->pc = 0x50D9D0u;
    {
        const bool branch_taken_0x50d9d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D9D0u;
        // 0x50d9d4: 0x26a3ffff  addiu       $v1, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d9d0) {
            ctx->pc = 0x50DBC0u;
            goto label_50dbc0;
        }
    }
    ctx->pc = 0x50D9D8u;
    // 0x50d9d8: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x50d9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x50d9dc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x50d9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x50d9e0: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x50d9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x50d9e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x50d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x50d9e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x50d9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x50d9ec: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x50d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x50d9f0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x50d9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x50d9f4: 0xc4540000  lwc1        $f20, 0x0($v0)
    ctx->pc = 0x50d9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50d9f8: 0xc4750000  lwc1        $f21, 0x0($v1)
    ctx->pc = 0x50d9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x50d9fc: 0x4615a032  c.eq.s      $f20, $f21
    ctx->pc = 0x50d9fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50da00: 0x0  nop
    ctx->pc = 0x50da00u;
    // NOP
    // 0x50da04: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x50DA04u;
    {
        const bool branch_taken_0x50da04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50da04) {
            ctx->pc = 0x50DAB4u;
            goto label_50dab4;
        }
    }
    ctx->pc = 0x50DA0Cu;
    // 0x50da0c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50DA0Cu;
    SET_GPR_U32(ctx, 31, 0x50DA14u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50DA0Cu, 0x50DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DA14u;
label_50da14:
    // 0x50da14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50da14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50da18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x50da18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50da1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50da1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50da20: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50da20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50da24: 0x3c080060  lui         $t0, 0x60
    ctx->pc = 0x50da24u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)96 << 16));
    // 0x50da28: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x50da28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x50da2c: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x50DA2Cu;
    SET_GPR_U32(ctx, 31, 0x50DA34u);
    ctx->pc = 0x50DA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DA2Cu;
    // 0x50da30: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x50DA2Cu, 0x50DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DA34u;
label_50da34:
    // 0x50da34: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x50DA34u;
    {
        const bool branch_taken_0x50da34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DA34u;
        // 0x50da38: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50da34) {
            ctx->pc = 0x50DAB4u;
            goto label_50dab4;
        }
    }
    ctx->pc = 0x50DA3Cu;
    // 0x50da3c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x50da3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50da40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50da40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50da44: 0x0  nop
    ctx->pc = 0x50da44u;
    // NOP
    // 0x50da48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50da48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50da4c: 0x0  nop
    ctx->pc = 0x50da4cu;
    // NOP
    // 0x50da50: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x50DA50u;
    {
        const bool branch_taken_0x50da50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DA50u;
        // 0x50da54: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50da50) {
            ctx->pc = 0x50DAB4u;
            goto label_50dab4;
        }
    }
    ctx->pc = 0x50DA58u;
    // 0x50da58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50da58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50da5c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50DA5Cu;
    SET_GPR_U32(ctx, 31, 0x50DA64u);
    ctx->pc = 0x50DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DA5Cu;
    // 0x50da60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50DA5Cu, 0x50DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DA64u;
label_50da64:
    // 0x50da64: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50da64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50da68: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50DA68u;
    SET_GPR_U32(ctx, 31, 0x50DA70u);
    ctx->pc = 0x50DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DA68u;
    // 0x50da6c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50DA68u, 0x50DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DA70u;
label_50da70:
    // 0x50da70: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x50da70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x50da74: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50da74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50da78: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50da78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50da7c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50da7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50da80: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x50da80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x50da84: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50da84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50da88: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x50da88u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50da8c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50DA8Cu;
    {
        const bool branch_taken_0x50da8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x50da8c) {
            ctx->pc = 0x50DAA4u;
            goto label_50daa4;
        }
    }
    ctx->pc = 0x50DA94u;
    // 0x50da94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50da94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50da98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50da98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50da9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50DA9Cu;
    {
        const bool branch_taken_0x50da9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DA9Cu;
        // 0x50daa0: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50da9c) {
            ctx->pc = 0x50DAB4u;
            goto label_50dab4;
        }
    }
    ctx->pc = 0x50DAA4u;
label_50daa4:
    // 0x50daa4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50daa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50daa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50daa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50daac: 0x0  nop
    ctx->pc = 0x50daacu;
    // NOP
    // 0x50dab0: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x50dab0u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_50dab4:
    // 0x50dab4: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x50dab4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50dab8: 0x0  nop
    ctx->pc = 0x50dab8u;
    // NOP
    // 0x50dabc: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x50DABCu;
    {
        const bool branch_taken_0x50dabc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DABCu;
        // 0x50dac0: 0x2901021  addu        $v0, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dabc) {
            ctx->pc = 0x50DB3Cu;
            goto label_50db3c;
        }
    }
    ctx->pc = 0x50DAC4u;
    // 0x50dac4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x50dac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x50dac8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50dac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50dacc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x50daccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50dad0: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x50dad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x50dad4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50dad4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50dad8: 0x4600a0c1  sub.s       $f3, $f20, $f0
    ctx->pc = 0x50dad8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x50dadc: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x50dadcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x50dae0: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x50dae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50dae4: 0x0  nop
    ctx->pc = 0x50dae4u;
    // NOP
    // 0x50dae8: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x50DAE8u;
    {
        const bool branch_taken_0x50dae8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DAE8u;
        // 0x50daec: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dae8) {
            ctx->pc = 0x50DBC4u;
            goto label_50dbc4;
        }
    }
    ctx->pc = 0x50DAF0u;
    // 0x50daf0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x50daf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x50daf4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x50daf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x50daf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50daf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50dafc: 0x0  nop
    ctx->pc = 0x50dafcu;
    // NOP
    // 0x50db00: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x50db00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x50db04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50db04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50db08: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x50db08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x50db0c: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x50DB0Cu;
    SET_GPR_U32(ctx, 31, 0x50DB14u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x50DB0Cu, 0x50DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DB14u;
label_50db14:
    // 0x50db14: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50db14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50db18: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50db18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50db1c: 0x3c014a00  lui         $at, 0x4A00
    ctx->pc = 0x50db1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18944 << 16));
    // 0x50db20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50db20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50db24: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50db24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50db28: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x50db28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50db2c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50db2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x50db30: 0x44170000  mfc1        $s7, $f0
    ctx->pc = 0x50db30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x50db34: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x50DB34u;
    {
        const bool branch_taken_0x50db34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DB34u;
        // 0x50db38: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50db34) {
            ctx->pc = 0x50DBC4u;
            goto label_50dbc4;
        }
    }
    ctx->pc = 0x50DB3Cu;
label_50db3c:
    // 0x50db3c: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x50db3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50db40: 0x0  nop
    ctx->pc = 0x50db40u;
    // NOP
    // 0x50db44: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x50DB44u;
    {
        const bool branch_taken_0x50db44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50db44) {
            ctx->pc = 0x50DB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50DB44u;
            // 0x50db48: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50DBC4u;
            goto label_50dbc4;
        }
    }
    ctx->pc = 0x50DB4Cu;
    // 0x50db4c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x50db4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x50db50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50db50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50db54: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x50db54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50db58: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x50db58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x50db5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50db5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50db60: 0x4600a8c1  sub.s       $f3, $f21, $f0
    ctx->pc = 0x50db60u;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x50db64: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x50db64u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x50db68: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x50db68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50db6c: 0x0  nop
    ctx->pc = 0x50db6cu;
    // NOP
    // 0x50db70: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x50DB70u;
    {
        const bool branch_taken_0x50db70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DB70u;
        // 0x50db74: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50db70) {
            ctx->pc = 0x50DBC4u;
            goto label_50dbc4;
        }
    }
    ctx->pc = 0x50DB78u;
    // 0x50db78: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x50db78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x50db7c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x50db7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x50db80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50db80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50db84: 0x0  nop
    ctx->pc = 0x50db84u;
    // NOP
    // 0x50db88: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x50db88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x50db8c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50db8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50db90: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x50db90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x50db94: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x50DB94u;
    SET_GPR_U32(ctx, 31, 0x50DB9Cu);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x50DB94u, 0x50DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DB9Cu;
label_50db9c:
    // 0x50db9c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50db9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50dba0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50dba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50dba4: 0x3c014a00  lui         $at, 0x4A00
    ctx->pc = 0x50dba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18944 << 16));
    // 0x50dba8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50dba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50dbac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50dbacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50dbb0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x50dbb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50dbb4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50dbb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x50dbb8: 0x44170000  mfc1        $s7, $f0
    ctx->pc = 0x50dbb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x50dbbc: 0x17b823  negu        $s7, $s7
    ctx->pc = 0x50dbbcu;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 23)));
label_50dbc0:
    // 0x50dbc0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_50dbc4:
    // 0x50dbc4: 0x2572021  addu        $a0, $s2, $s7
    ctx->pc = 0x50dbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x50dbc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50dbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50dbcc: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x50dbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x50dbd0: 0x829024  and         $s2, $a0, $v0
    ctx->pc = 0x50dbd0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x50dbd4: 0x1072001b  beq         $v1, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x50DBD4u;
    {
        const bool branch_taken_0x50dbd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x50DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DBD4u;
        // 0x50dbd8: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dbd4) {
            ctx->pc = 0x50DC44u;
            goto label_50dc44;
        }
    }
    ctx->pc = 0x50DBDCu;
    // 0x50dbdc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x50DBDCu;
    {
        const bool branch_taken_0x50dbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DBDCu;
        // 0x50dbe0: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dbdc) {
            ctx->pc = 0x50DC2Cu;
            goto label_50dc2c;
        }
    }
    ctx->pc = 0x50DBE4u;
    // 0x50dbe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50dbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dbe8: 0x26c601b0  addiu       $a2, $s6, 0x1B0
    ctx->pc = 0x50dbe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x50dbec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50DBECu;
    SET_GPR_U32(ctx, 31, 0x50DBF4u);
    ctx->pc = 0x50DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DBECu;
    // 0x50dbf0: 0x246501b0  addiu       $a1, $v1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50DBECu, 0x50DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DBF4u;
label_50dbf4:
    // 0x50dbf4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50dbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50dbf8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50DBF8u;
    SET_GPR_U32(ctx, 31, 0x50DC00u);
    ctx->pc = 0x50DBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DBF8u;
    // 0x50dbfc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50DBF8u, 0x50DC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DC00u;
label_50dc00:
    // 0x50dc00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50dc00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dc04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x50dc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dc08: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50DC08u;
    SET_GPR_U32(ctx, 31, 0x50DC10u);
    ctx->pc = 0x50DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DC08u;
    // 0x50dc0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50DC08u, 0x50DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DC10u;
label_50dc10:
    // 0x50dc10: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x50dc10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x50dc14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50dc14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dc18: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50DC18u;
    SET_GPR_U32(ctx, 31, 0x50DC20u);
    ctx->pc = 0x50DC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DC18u;
    // 0x50dc1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50DC18u, 0x50DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DC20u;
label_50dc20:
    // 0x50dc20: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x50dc20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50dc24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50DC24u;
    {
        const bool branch_taken_0x50dc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DC24u;
        // 0x50dc28: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dc24) {
            ctx->pc = 0x50DC34u;
            goto label_50dc34;
        }
    }
    ctx->pc = 0x50DC2Cu;
label_50dc2c:
    // 0x50dc2c: 0xae720024  sw          $s2, 0x24($s3)
    ctx->pc = 0x50dc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 18));
    // 0x50dc30: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x50dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_50dc34:
    // 0x50dc34: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x50dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x50dc38: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x50dc38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x50dc3c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x50dc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x50dc40: 0xa2620030  sb          $v0, 0x30($s3)
    ctx->pc = 0x50dc40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 2));
label_50dc44:
    // 0x50dc44: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x50dc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x50dc48: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x50dc48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x50dc4c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x50dc4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x50dc50: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x50dc50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50dc54: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x50dc54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50dc58: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x50dc58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50dc5c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x50dc5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50dc60: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x50dc60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50dc64: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x50dc64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50dc68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x50dc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50dc6c: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x50dc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x50dc70: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x50dc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50dc74: 0x3e00008  jr          $ra
    ctx->pc = 0x50DC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DC74u;
        // 0x50dc78: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50DC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50DC7Cu;
    // 0x50dc7c: 0x0  nop
    ctx->pc = 0x50dc7cu;
    // NOP
}
