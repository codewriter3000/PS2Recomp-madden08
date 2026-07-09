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

// Function: sub_004C2808
// Address: 0x4c2808 - 0x4c2e90
void sub_004C2808_0x4c2808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C2808_0x4c2808");
#endif

    switch (ctx->pc) {
        case 0x4c2890u: goto label_4c2890;
        case 0x4c28b4u: goto label_4c28b4;
        case 0x4c28ccu: goto label_4c28cc;
        case 0x4c2928u: goto label_4c2928;
        case 0x4c2950u: goto label_4c2950;
        case 0x4c2958u: goto label_4c2958;
        case 0x4c29d0u: goto label_4c29d0;
        case 0x4c29e0u: goto label_4c29e0;
        case 0x4c2a54u: goto label_4c2a54;
        case 0x4c2accu: goto label_4c2acc;
        case 0x4c2af4u: goto label_4c2af4;
        case 0x4c2b40u: goto label_4c2b40;
        case 0x4c2ba8u: goto label_4c2ba8;
        case 0x4c2bd0u: goto label_4c2bd0;
        case 0x4c2be0u: goto label_4c2be0;
        case 0x4c2becu: goto label_4c2bec;
        case 0x4c2e4cu: goto label_4c2e4c;
        default: break;
    }

    ctx->pc = 0x4c2808u;

    // 0x4c2808: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x4c2808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x4c280c: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x4c280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x4c2810: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x4c2810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x4c2814: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x4c2814u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2818: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4c2818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x4c281c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x4c281cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2820: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4c2820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x4c2824: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4c2824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x4c2828: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c2828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c282c: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x4c282cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x4c2830: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4c2830u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2834: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x4c2834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x4c2838: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x4c2838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4c283c: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x4c283cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x4c2840: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x4c2840u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2844: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4c2844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x4c2848: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c2848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c284c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x4c284cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x4c2850: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4c2850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c2854: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4c2854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4c2858: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4c2858u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4c285c: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x4c285cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x4c2860: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x4c2860u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2864: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x4c2864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x4c2868: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4c2868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c286c: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x4c286cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c2870: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x4c2870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c2874: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x4c2874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x4c2878: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c2878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c287c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c287cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c2880: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4c2880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4c2884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c2884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c2888: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C2888u;
    SET_GPR_U32(ctx, 31, 0x4C2890u);
    ctx->pc = 0x4C288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2888u;
    // 0x4c288c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C2888u, 0x4C2890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2890u;
label_4c2890:
    // 0x4c2890: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c2890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c2894: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c2894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c2898: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4c2898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4c289c: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x4c289cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x4c28a0: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x4c28a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x4c28a4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x4c28a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x4c28a8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x4c28a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x4c28ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C28ACu;
    SET_GPR_U32(ctx, 31, 0x4C28B4u);
    ctx->pc = 0x4C28B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C28ACu;
    // 0x4c28b0: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C28ACu, 0x4C28B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C28B4u;
label_4c28b4:
    // 0x4c28b4: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x4c28b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x4c28b8: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4c28b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4c28bc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4c28bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4c28c0: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x4c28c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4c28c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C28C4u;
    SET_GPR_U32(ctx, 31, 0x4C28CCu);
    ctx->pc = 0x4C28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C28C4u;
    // 0x4c28c8: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C28C4u, 0x4C28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C28CCu;
label_4c28cc:
    // 0x4c28cc: 0x12600161  beqz        $s3, . + 4 + (0x161 << 2)
    ctx->pc = 0x4C28CCu;
    {
        const bool branch_taken_0x4c28cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C28CCu;
        // 0x4c28d0: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c28cc) {
            ctx->pc = 0x4C2E54u;
            goto label_4c2e54;
        }
    }
    ctx->pc = 0x4C28D4u;
    // 0x4c28d4: 0x86620b9c  lh          $v0, 0xB9C($s3)
    ctx->pc = 0x4c28d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2972)));
    // 0x4c28d8: 0x86230b9c  lh          $v1, 0xB9C($s1)
    ctx->pc = 0x4c28d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2972)));
    // 0x4c28dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c28dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c28e0: 0x0  nop
    ctx->pc = 0x4c28e0u;
    // NOP
    // 0x4c28e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c28e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c28e8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4c28e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4c28ec: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4c28ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4c28f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c28f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c28f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4c28f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c28f8: 0x0  nop
    ctx->pc = 0x4c28f8u;
    // NOP
    // 0x4c28fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4c28fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4c2900: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c2900u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c2904: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c2904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2908: 0x0  nop
    ctx->pc = 0x4c2908u;
    // NOP
    // 0x4c290c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x4C290Cu;
    {
        const bool branch_taken_0x4c290c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C290Cu;
        // 0x4c2910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c290c) {
            ctx->pc = 0x4C2920u;
            goto label_4c2920;
        }
    }
    ctx->pc = 0x4C2914u;
    // 0x4c2914: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x4c2914u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x4c2918: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4C2918u;
    {
        const bool branch_taken_0x4c2918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2918u;
        // 0x4c291c: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2918) {
            ctx->pc = 0x4C2AB8u;
            goto label_4c2ab8;
        }
    }
    ctx->pc = 0x4C2920u;
label_4c2920:
    // 0x4c2920: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C2920u;
    SET_GPR_U32(ctx, 31, 0x4C2928u);
    ctx->pc = 0x4C2924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2920u;
    // 0x4c2924: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C2920u, 0x4C2928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2928u;
label_4c2928:
    // 0x4c2928: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4c2928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4c292c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c292cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c2930: 0x0  nop
    ctx->pc = 0x4c2930u;
    // NOP
    // 0x4c2934: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c2934u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2938: 0x0  nop
    ctx->pc = 0x4c2938u;
    // NOP
    // 0x4c293c: 0x4500005e  bc1f        . + 4 + (0x5E << 2)
    ctx->pc = 0x4C293Cu;
    {
        const bool branch_taken_0x4c293c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C293Cu;
        // 0x4c2940: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c293c) {
            ctx->pc = 0x4C2AB8u;
            goto label_4c2ab8;
        }
    }
    ctx->pc = 0x4C2944u;
    // 0x4c2944: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c2944u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2948: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4c2948u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4c294c: 0x0  nop
    ctx->pc = 0x4c294cu;
    // NOP
label_4c2950:
    // 0x4c2950: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C2950u;
    SET_GPR_U32(ctx, 31, 0x4C2958u);
    ctx->pc = 0x4C2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2950u;
    // 0x4c2954: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C2950u, 0x4C2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2958u;
label_4c2958:
    // 0x4c2958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c2958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c295c: 0x52110051  beql        $s0, $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x4C295Cu;
    {
        const bool branch_taken_0x4c295c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x4c295c) {
            ctx->pc = 0x4C2960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C295Cu;
            // 0x4c2960: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2AA4u;
            goto label_4c2aa4;
        }
    }
    ctx->pc = 0x4C2964u;
    // 0x4c2964: 0xc60001d4  lwc1        $f0, 0x1D4($s0)
    ctx->pc = 0x4c2964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2968: 0xc66101d4  lwc1        $f1, 0x1D4($s3)
    ctx->pc = 0x4c2968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c296c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4c296cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4c2970: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c2970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c2974: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c2974u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c2978: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4c2978u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c297c: 0x0  nop
    ctx->pc = 0x4c297cu;
    // NOP
    // 0x4c2980: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4C2980u;
    {
        const bool branch_taken_0x4c2980 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2980) {
            ctx->pc = 0x4C2984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2980u;
            // 0x4c2984: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C29A8u;
            goto label_4c29a8;
        }
    }
    ctx->pc = 0x4C2988u;
    // 0x4c2988: 0xc62001d4  lwc1        $f0, 0x1D4($s1)
    ctx->pc = 0x4c2988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c298c: 0x0  nop
    ctx->pc = 0x4c298cu;
    // NOP
    // 0x4c2990: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c2990u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c2994: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c2994u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2998: 0x0  nop
    ctx->pc = 0x4c2998u;
    // NOP
    // 0x4c299c: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x4C299Cu;
    {
        const bool branch_taken_0x4c299c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C29A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C299Cu;
        // 0x4c29a0: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c299c) {
            ctx->pc = 0x4C2AA4u;
            goto label_4c2aa4;
        }
    }
    ctx->pc = 0x4C29A4u;
    // 0x4c29a4: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4c29a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4c29a8:
    // 0x4c29a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4c29a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c29ac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c29acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c29b0: 0x1464003c  bne         $v1, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4C29B0u;
    {
        const bool branch_taken_0x4c29b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4C29B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C29B0u;
        // 0x4c29b4: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c29b0) {
            ctx->pc = 0x4C2AA4u;
            goto label_4c2aa4;
        }
    }
    ctx->pc = 0x4C29B8u;
    // 0x4c29b8: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x4c29b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4c29bc: 0x14e0000e  bnez        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x4C29BCu;
    {
        const bool branch_taken_0x4c29bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C29BCu;
        // 0x4c29c0: 0x261201b0  addiu       $s2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c29bc) {
            ctx->pc = 0x4C29F8u;
            goto label_4c29f8;
        }
    }
    ctx->pc = 0x4C29C4u;
    // 0x4c29c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c29c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c29c8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C29C8u;
    SET_GPR_U32(ctx, 31, 0x4C29D0u);
    ctx->pc = 0x4C29CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C29C8u;
    // 0x4c29cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C29C8u, 0x4C29D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C29D0u;
label_4c29d0:
    // 0x4c29d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4c29d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4c29d4: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4c29d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4c29d8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C29D8u;
    SET_GPR_U32(ctx, 31, 0x4C29E0u);
    ctx->pc = 0x4C29DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C29D8u;
    // 0x4c29dc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C29D8u, 0x4C29E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C29E0u;
label_4c29e0:
    // 0x4c29e0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c29e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c29e4: 0x0  nop
    ctx->pc = 0x4c29e4u;
    // NOP
    // 0x4c29e8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4C29E8u;
    {
        const bool branch_taken_0x4c29e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C29ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C29E8u;
        // 0x4c29ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c29e8) {
            ctx->pc = 0x4C29F8u;
            goto label_4c29f8;
        }
    }
    ctx->pc = 0x4C29F0u;
    // 0x4c29f0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4C29F0u;
    {
        const bool branch_taken_0x4c29f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C29F0u;
        // 0x4c29f4: 0xafa80064  sw          $t0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c29f0) {
            ctx->pc = 0x4C2A48u;
            goto label_4c2a48;
        }
    }
    ctx->pc = 0x4C29F8u;
label_4c29f8:
    // 0x4c29f8: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x4c29f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x4c29fc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C29FCu;
    {
        const bool branch_taken_0x4c29fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C29FCu;
        // 0x4c2a00: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c29fc) {
            ctx->pc = 0x4C2A24u;
            goto label_4c2a24;
        }
    }
    ctx->pc = 0x4C2A04u;
    // 0x4c2a04: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4c2a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2a08: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4c2a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2a0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c2a0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2a10: 0x0  nop
    ctx->pc = 0x4c2a10u;
    // NOP
    // 0x4c2a14: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4C2A14u;
    {
        const bool branch_taken_0x4c2a14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2A14u;
        // 0x4c2a18: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2a14) {
            ctx->pc = 0x4C2A24u;
            goto label_4c2a24;
        }
    }
    ctx->pc = 0x4C2A1Cu;
    // 0x4c2a1c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4C2A1Cu;
    {
        const bool branch_taken_0x4c2a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2A1Cu;
        // 0x4c2a20: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2a1c) {
            ctx->pc = 0x4C2A48u;
            goto label_4c2a48;
        }
    }
    ctx->pc = 0x4C2A24u;
label_4c2a24:
    // 0x4c2a24: 0x14e00009  bnez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C2A24u;
    {
        const bool branch_taken_0x4c2a24 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2A24u;
        // 0x4c2a28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2a24) {
            ctx->pc = 0x4C2A4Cu;
            goto label_4c2a4c;
        }
    }
    ctx->pc = 0x4C2A2Cu;
    // 0x4c2a2c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4c2a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2a30: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4c2a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2a34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c2a34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2a38: 0x0  nop
    ctx->pc = 0x4c2a38u;
    // NOP
    // 0x4c2a3c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4C2A3Cu;
    {
        const bool branch_taken_0x4c2a3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2A3Cu;
        // 0x4c2a40: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2a3c) {
            ctx->pc = 0x4C2A4Cu;
            goto label_4c2a4c;
        }
    }
    ctx->pc = 0x4C2A44u;
    // 0x4c2a44: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x4c2a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
label_4c2a48:
    // 0x4c2a48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c2a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4c2a4c:
    // 0x4c2a4c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C2A4Cu;
    SET_GPR_U32(ctx, 31, 0x4C2A54u);
    ctx->pc = 0x4C2A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2A4Cu;
    // 0x4c2a50: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C2A4Cu, 0x4C2A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2A54u;
label_4c2a54:
    // 0x4c2a54: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4c2a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4c2a58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c2a58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c2a5c: 0x0  nop
    ctx->pc = 0x4c2a5cu;
    // NOP
    // 0x4c2a60: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c2a60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2a64: 0x0  nop
    ctx->pc = 0x4c2a64u;
    // NOP
    // 0x4c2a68: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4C2A68u;
    {
        const bool branch_taken_0x4c2a68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2A68u;
        // 0x4c2a6c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2a68) {
            ctx->pc = 0x4C2AA4u;
            goto label_4c2aa4;
        }
    }
    ctx->pc = 0x4C2A70u;
    // 0x4c2a70: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4c2a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2a74: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4c2a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2a78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c2a78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2a7c: 0x0  nop
    ctx->pc = 0x4c2a7cu;
    // NOP
    // 0x4c2a80: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4C2A80u;
    {
        const bool branch_taken_0x4c2a80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2a80) {
            ctx->pc = 0x4C2A90u;
            goto label_4c2a90;
        }
    }
    ctx->pc = 0x4C2A88u;
    // 0x4c2a88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C2A88u;
    {
        const bool branch_taken_0x4c2a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2A88u;
        // 0x4c2a8c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2a88) {
            ctx->pc = 0x4C2AA4u;
            goto label_4c2aa4;
        }
    }
    ctx->pc = 0x4C2A90u;
label_4c2a90:
    // 0x4c2a90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c2a90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2a94: 0x0  nop
    ctx->pc = 0x4c2a94u;
    // NOP
    // 0x4c2a98: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C2A98u;
    {
        const bool branch_taken_0x4c2a98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2a98) {
            ctx->pc = 0x4C2A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2A98u;
            // 0x4c2a9c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2AA0u;
            goto label_4c2aa0;
        }
    }
    ctx->pc = 0x4C2AA0u;
label_4c2aa0:
    // 0x4c2aa0: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x4c2aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_4c2aa4:
    // 0x4c2aa4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x4c2aa4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4c2aa8: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x4c2aa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4c2aac: 0x5460ffa8  bnel        $v1, $zero, . + 4 + (-0x58 << 2)
    ctx->pc = 0x4C2AACu;
    {
        const bool branch_taken_0x4c2aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2aac) {
            ctx->pc = 0x4C2AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2AACu;
            // 0x4c2ab0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c2950;
        }
    }
    ctx->pc = 0x4C2AB4u;
    // 0x4c2ab4: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x4c2ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_4c2ab8:
    // 0x4c2ab8: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x4C2AB8u;
    {
        const bool branch_taken_0x4c2ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2AB8u;
        // 0x4c2abc: 0x8fa70054  lw          $a3, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2ab8) {
            ctx->pc = 0x4C2C3Cu;
            goto label_4c2c3c;
        }
    }
    ctx->pc = 0x4C2AC0u;
    // 0x4c2ac0: 0x8e6401d0  lw          $a0, 0x1D0($s3)
    ctx->pc = 0x4c2ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4c2ac4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C2AC4u;
    SET_GPR_U32(ctx, 31, 0x4C2ACCu);
    ctx->pc = 0x4C2AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2AC4u;
    // 0x4c2ac8: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C2AC4u, 0x4C2ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2ACCu;
label_4c2acc:
    // 0x4c2acc: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4c2accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4c2ad0: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4c2ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4c2ad4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c2ad4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c2ad8: 0x14600058  bnez        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x4C2AD8u;
    {
        const bool branch_taken_0x4c2ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2AD8u;
        // 0x4c2adc: 0x8fa70054  lw          $a3, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2ad8) {
            ctx->pc = 0x4C2C3Cu;
            goto label_4c2c3c;
        }
    }
    ctx->pc = 0x4C2AE0u;
    // 0x4c2ae0: 0x93c20017  lbu         $v0, 0x17($fp)
    ctx->pc = 0x4c2ae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 23)));
    // 0x4c2ae4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4C2AE4u;
    {
        const bool branch_taken_0x4c2ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c2ae4) {
            ctx->pc = 0x4C2B38u;
            goto label_4c2b38;
        }
    }
    ctx->pc = 0x4C2AECu;
    // 0x4c2aec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C2AECu;
    SET_GPR_U32(ctx, 31, 0x4C2AF4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C2AECu, 0x4C2AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2AF4u;
label_4c2af4:
    // 0x4c2af4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c2af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c2af8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4c2af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4c2afc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c2afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c2b00: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c2b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c2b04: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c2b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c2b08: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4c2b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4c2b0c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4c2b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4c2b10: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4c2b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2b14: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4c2b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2b18: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4c2b18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4c2b1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c2b1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2b20: 0x0  nop
    ctx->pc = 0x4c2b20u;
    // NOP
    // 0x4c2b24: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C2B24u;
    {
        const bool branch_taken_0x4c2b24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2B24u;
        // 0x4c2b28: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2b24) {
            ctx->pc = 0x4C2B30u;
            goto label_4c2b30;
        }
    }
    ctx->pc = 0x4C2B2Cu;
    // 0x4c2b2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4c2b2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c2b30:
    // 0x4c2b30: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x4C2B30u;
    {
        const bool branch_taken_0x4c2b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2B30u;
        // 0x4c2b34: 0x8fa70054  lw          $a3, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2b30) {
            ctx->pc = 0x4C2C3Cu;
            goto label_4c2c3c;
        }
    }
    ctx->pc = 0x4C2B38u;
label_4c2b38:
    // 0x4c2b38: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C2B38u;
    SET_GPR_U32(ctx, 31, 0x4C2B40u);
    ctx->pc = 0x4C2B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2B38u;
    // 0x4c2b3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C2B38u, 0x4C2B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2B40u;
label_4c2b40:
    // 0x4c2b40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c2b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c2b44: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c2b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c2b48: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c2b48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c2b4c: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x4c2b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x4c2b50: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c2b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c2b54: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c2b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c2b58: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c2b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c2b5c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4c2b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4c2b60: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4c2b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4c2b64: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4c2b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2b68: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4c2b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2b6c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4c2b6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4c2b70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c2b70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2b74: 0x0  nop
    ctx->pc = 0x4c2b74u;
    // NOP
    // 0x4c2b78: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4C2B78u;
    {
        const bool branch_taken_0x4c2b78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2b78) {
            ctx->pc = 0x4C2BB8u;
            goto label_4c2bb8;
        }
    }
    ctx->pc = 0x4C2B80u;
    // 0x4c2b80: 0x86630b9c  lh          $v1, 0xB9C($s3)
    ctx->pc = 0x4c2b80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2972)));
    // 0x4c2b84: 0x86220b9c  lh          $v0, 0xB9C($s1)
    ctx->pc = 0x4c2b84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2972)));
    // 0x4c2b88: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4c2b88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c2b8c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C2B8Cu;
    {
        const bool branch_taken_0x4c2b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2B8Cu;
        // 0x4c2b90: 0x286200af  slti        $v0, $v1, 0xAF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)175) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2b8c) {
            ctx->pc = 0x4C2BB8u;
            goto label_4c2bb8;
        }
    }
    ctx->pc = 0x4C2B94u;
    // 0x4c2b94: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C2B94u;
    {
        const bool branch_taken_0x4c2b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2B94u;
        // 0x4c2b98: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2b94) {
            ctx->pc = 0x4C2BB8u;
            goto label_4c2bb8;
        }
    }
    ctx->pc = 0x4C2B9Cu;
    // 0x4c2b9c: 0x8e6401d0  lw          $a0, 0x1D0($s3)
    ctx->pc = 0x4c2b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4c2ba0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C2BA0u;
    SET_GPR_U32(ctx, 31, 0x4C2BA8u);
    ctx->pc = 0x4C2BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2BA0u;
    // 0x4c2ba4: 0x8fb0006c  lw          $s0, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C2BA0u, 0x4C2BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2BA8u;
label_4c2ba8:
    // 0x4c2ba8: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4c2ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4c2bac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c2bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c2bb0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c2bb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c2bb4: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x4c2bb4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4c2bb8:
    // 0x4c2bb8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x4C2BB8u;
    {
        const bool branch_taken_0x4c2bb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2BB8u;
        // 0x4c2bbc: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2bb8) {
            ctx->pc = 0x4C2BF4u;
            goto label_4c2bf4;
        }
    }
    ctx->pc = 0x4C2BC0u;
    // 0x4c2bc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c2bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2bc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c2bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2bc8: 0xc184082  jal         func_610208
    ctx->pc = 0x4C2BC8u;
    SET_GPR_U32(ctx, 31, 0x4C2BD0u);
    ctx->pc = 0x4C2BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2BC8u;
    // 0x4c2bcc: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4C2BC8u, 0x4C2BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2BD0u;
label_4c2bd0:
    // 0x4c2bd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c2bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2bd4: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4c2bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4c2bd8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C2BD8u;
    SET_GPR_U32(ctx, 31, 0x4C2BE0u);
    ctx->pc = 0x4C2BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2BD8u;
    // 0x4c2bdc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C2BD8u, 0x4C2BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2BE0u;
label_4c2be0:
    // 0x4c2be0: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4c2be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c2be4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C2BE4u;
    SET_GPR_U32(ctx, 31, 0x4C2BECu);
    ctx->pc = 0x4C2BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2BE4u;
    // 0x4c2be8: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C2BE4u, 0x4C2BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2BECu;
label_4c2bec:
    // 0x4c2bec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4C2BECu;
    {
        const bool branch_taken_0x4c2bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2BECu;
        // 0x4c2bf0: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2bec) {
            ctx->pc = 0x4C2C38u;
            goto label_4c2c38;
        }
    }
    ctx->pc = 0x4C2BF4u;
label_4c2bf4:
    // 0x4c2bf4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c2bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c2bf8: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4c2bf8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2bfc: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c2bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c2c00: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c2c00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c2c04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c2c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c2c08: 0xc66001cc  lwc1        $f0, 0x1CC($s3)
    ctx->pc = 0x4c2c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2c0c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c2c0cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c2c10: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c2c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c2c14: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c2c14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c2c18: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c2c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c2c1c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c2c1cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c2c20: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4c2c20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2c24: 0x0  nop
    ctx->pc = 0x4c2c24u;
    // NOP
    // 0x4c2c28: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4C2C28u;
    {
        const bool branch_taken_0x4c2c28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2C28u;
        // 0x4c2c2c: 0x8fa70054  lw          $a3, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2c28) {
            ctx->pc = 0x4C2C3Cu;
            goto label_4c2c3c;
        }
    }
    ctx->pc = 0x4C2C30u;
    // 0x4c2c30: 0x8e6201d0  lw          $v0, 0x1D0($s3)
    ctx->pc = 0x4c2c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4c2c34: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x4c2c34u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_4c2c38:
    // 0x4c2c38: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x4c2c38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_4c2c3c:
    // 0x4c2c3c: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
    ctx->pc = 0x4C2C3Cu;
    {
        const bool branch_taken_0x4c2c3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2C3Cu;
        // 0x4c2c40: 0x8fa80058  lw          $t0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2c3c) {
            ctx->pc = 0x4C2CD8u;
            goto label_4c2cd8;
        }
    }
    ctx->pc = 0x4C2C44u;
    // 0x4c2c44: 0x55000025  bnel        $t0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4C2C44u;
    {
        const bool branch_taken_0x4c2c44 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2c44) {
            ctx->pc = 0x4C2C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2C44u;
            // 0x4c2c48: 0x8fa7006c  lw          $a3, 0x6C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2CDCu;
            goto label_4c2cdc;
        }
    }
    ctx->pc = 0x4C2C4Cu;
    // 0x4c2c4c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x4c2c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x4c2c50: 0x14400080  bnez        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x4C2C50u;
    {
        const bool branch_taken_0x4c2c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2C50u;
        // 0x4c2c54: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2c50) {
            ctx->pc = 0x4C2E54u;
            goto label_4c2e54;
        }
    }
    ctx->pc = 0x4C2C58u;
    // 0x4c2c58: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4c2c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2c5c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4c2c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2c60: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c2c60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2c64: 0x0  nop
    ctx->pc = 0x4c2c64u;
    // NOP
    // 0x4c2c68: 0x45000079  bc1f        . + 4 + (0x79 << 2)
    ctx->pc = 0x4C2C68u;
    {
        const bool branch_taken_0x4c2c68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2C68u;
        // 0x4c2c6c: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2c68) {
            ctx->pc = 0x4C2E50u;
            goto label_4c2e50;
        }
    }
    ctx->pc = 0x4C2C70u;
    // 0x4c2c70: 0x8e6301d0  lw          $v1, 0x1D0($s3)
    ctx->pc = 0x4c2c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4c2c74: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c2c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c2c78: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x4C2C78u;
    {
        const bool branch_taken_0x4c2c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2C78u;
        // 0x4c2c7c: 0x3c0200df  lui         $v0, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)223 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2c78) {
            ctx->pc = 0x4C2E50u;
            goto label_4c2e50;
        }
    }
    ctx->pc = 0x4C2C80u;
    // 0x4c2c80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c2c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c2c84: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c2c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c2c88: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x4C2C88u;
    {
        const bool branch_taken_0x4c2c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2C88u;
        // 0x4c2c8c: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2c88) {
            ctx->pc = 0x4C2E54u;
            goto label_4c2e54;
        }
    }
    ctx->pc = 0x4C2C90u;
    // 0x4c2c90: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4c2c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4c2c94: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x4c2c94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c2c98: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x4c2c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x4c2c9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c2c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ca0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c2ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c2ca4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c2ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ca8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c2ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c2cac: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4c2cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2cb0: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x4c2cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x4c2cb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c2cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c2cb8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4c2cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2cbc: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x4c2cbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2cc0: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x4c2cc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4c2cc4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4c2cc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4c2cc8: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x4c2cc8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c2ccc: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x4c2cccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c2cd0: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x4C2CD0u;
    {
        const bool branch_taken_0x4c2cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2CD0u;
        // 0x4c2cd4: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2cd0) {
            ctx->pc = 0x4C2E44u;
            goto label_4c2e44;
        }
    }
    ctx->pc = 0x4C2CD8u;
label_4c2cd8:
    // 0x4c2cd8: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x4c2cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_4c2cdc:
    // 0x4c2cdc: 0x14e0005d  bnez        $a3, . + 4 + (0x5D << 2)
    ctx->pc = 0x4C2CDCu;
    {
        const bool branch_taken_0x4c2cdc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2CDCu;
        // 0x4c2ce0: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2cdc) {
            ctx->pc = 0x4C2E54u;
            goto label_4c2e54;
        }
    }
    ctx->pc = 0x4C2CE4u;
    // 0x4c2ce4: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x4c2ce4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x4c2ce8: 0x55000021  bnel        $t0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4C2CE8u;
    {
        const bool branch_taken_0x4c2ce8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2ce8) {
            ctx->pc = 0x4C2CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2CE8u;
            // 0x4c2cec: 0x8fa7006c  lw          $a3, 0x6C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2D70u;
            goto label_4c2d70;
        }
    }
    ctx->pc = 0x4C2CF0u;
    // 0x4c2cf0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x4c2cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4c2cf4: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x4C2CF4u;
    {
        const bool branch_taken_0x4c2cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c2cf4) {
            ctx->pc = 0x4C2CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2CF4u;
            // 0x4c2cf8: 0x8fa7006c  lw          $a3, 0x6C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2D70u;
            goto label_4c2d70;
        }
    }
    ctx->pc = 0x4C2CFCu;
    // 0x4c2cfc: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4c2cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2d00: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4c2d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2d04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c2d04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2d08: 0x0  nop
    ctx->pc = 0x4c2d08u;
    // NOP
    // 0x4c2d0c: 0x45000050  bc1f        . + 4 + (0x50 << 2)
    ctx->pc = 0x4C2D0Cu;
    {
        const bool branch_taken_0x4c2d0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2D0Cu;
        // 0x4c2d10: 0x3c04ffa0  lui         $a0, 0xFFA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65440 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2d0c) {
            ctx->pc = 0x4C2E50u;
            goto label_4c2e50;
        }
    }
    ctx->pc = 0x4C2D14u;
    // 0x4c2d14: 0x8e6201d0  lw          $v0, 0x1D0($s3)
    ctx->pc = 0x4c2d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4c2d18: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4c2d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4c2d1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c2d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c2d20: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4c2d20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c2d24: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4C2D24u;
    {
        const bool branch_taken_0x4c2d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2D24u;
        // 0x4c2d28: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2d24) {
            ctx->pc = 0x4C2E50u;
            goto label_4c2e50;
        }
    }
    ctx->pc = 0x4C2D2Cu;
    // 0x4c2d2c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4c2d2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4c2d30: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x4c2d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x4c2d34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c2d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2d38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c2d38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c2d3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c2d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2d40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c2d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c2d44: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4c2d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2d48: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x4c2d48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x4c2d4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c2d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c2d50: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4c2d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2d54: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x4c2d54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2d58: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x4c2d58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4c2d5c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4c2d5cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4c2d60: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x4c2d60u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c2d64: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x4c2d64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c2d68: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4C2D68u;
    {
        const bool branch_taken_0x4c2d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2D68u;
        // 0x4c2d6c: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2d68) {
            ctx->pc = 0x4C2E44u;
            goto label_4c2e44;
        }
    }
    ctx->pc = 0x4C2D70u;
label_4c2d70:
    // 0x4c2d70: 0x14e00038  bnez        $a3, . + 4 + (0x38 << 2)
    ctx->pc = 0x4C2D70u;
    {
        const bool branch_taken_0x4c2d70 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2D70u;
        // 0x4c2d74: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2d70) {
            ctx->pc = 0x4C2E54u;
            goto label_4c2e54;
        }
    }
    ctx->pc = 0x4C2D78u;
    // 0x4c2d78: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x4c2d78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x4c2d7c: 0x15000036  bnez        $t0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4C2D7Cu;
    {
        const bool branch_taken_0x4c2d7c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2D7Cu;
        // 0x4c2d80: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2d7c) {
            ctx->pc = 0x4C2E58u;
            goto label_4c2e58;
        }
    }
    ctx->pc = 0x4C2D84u;
    // 0x4c2d84: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x4c2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4c2d88: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4C2D88u;
    {
        const bool branch_taken_0x4c2d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2D88u;
        // 0x4c2d8c: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2d88) {
            ctx->pc = 0x4C2E58u;
            goto label_4c2e58;
        }
    }
    ctx->pc = 0x4C2D90u;
    // 0x4c2d90: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x4c2d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x4c2d94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c2d98: 0x5462002f  bnel        $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4C2D98u;
    {
        const bool branch_taken_0x4c2d98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c2d98) {
            ctx->pc = 0x4C2D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2D98u;
            // 0x4c2d9c: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2E58u;
            goto label_4c2e58;
        }
    }
    ctx->pc = 0x4C2DA0u;
    // 0x4c2da0: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x4c2da0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x4c2da4: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x4C2DA4u;
    {
        const bool branch_taken_0x4c2da4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2DA4u;
        // 0x4c2da8: 0x8fa80060  lw          $t0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2da4) {
            ctx->pc = 0x4C2DF8u;
            goto label_4c2df8;
        }
    }
    ctx->pc = 0x4C2DACu;
    // 0x4c2dac: 0x1500002a  bnez        $t0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4C2DACu;
    {
        const bool branch_taken_0x4c2dac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2DACu;
        // 0x4c2db0: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2dac) {
            ctx->pc = 0x4C2E58u;
            goto label_4c2e58;
        }
    }
    ctx->pc = 0x4C2DB4u;
    // 0x4c2db4: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4c2db4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4c2db8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x4c2db8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c2dbc: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x4c2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x4c2dc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c2dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2dc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c2dc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c2dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2dcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c2dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c2dd0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4c2dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2dd4: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x4c2dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x4c2dd8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x4c2dd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c2ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c2de0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4c2de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2de4: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x4c2de4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4c2de8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4c2de8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4c2dec: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x4c2decu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c2df0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4C2DF0u;
    {
        const bool branch_taken_0x4c2df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2DF0u;
        // 0x4c2df4: 0x240b0005  addiu       $t3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2df0) {
            ctx->pc = 0x4C2E40u;
            goto label_4c2e40;
        }
    }
    ctx->pc = 0x4C2DF8u;
label_4c2df8:
    // 0x4c2df8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x4c2df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c2dfc: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4C2DFCu;
    {
        const bool branch_taken_0x4c2dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2DFCu;
        // 0x4c2e00: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2dfc) {
            ctx->pc = 0x4C2E50u;
            goto label_4c2e50;
        }
    }
    ctx->pc = 0x4C2E04u;
    // 0x4c2e04: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4c2e04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4c2e08: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x4c2e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x4c2e0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c2e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2e10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c2e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c2e14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c2e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2e18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c2e1c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4c2e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2e20: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x4c2e20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x4c2e24: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x4c2e24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2e28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c2e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c2e2c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4c2e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2e30: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x4c2e30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4c2e34: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4c2e34u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4c2e38: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x4c2e38u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c2e3c: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x4c2e3cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4c2e40:
    // 0x4c2e40: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x4c2e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_4c2e44:
    // 0x4c2e44: 0xc13092e  jal         func_4C24B8
    ctx->pc = 0x4C2E44u;
    SET_GPR_U32(ctx, 31, 0x4C2E4Cu);
    ctx->pc = 0x4C24B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C24B8u, 0x4C2E44u, 0x4C2E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2E4Cu;
label_4c2e4c:
    // 0x4c2e4c: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x4c2e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_4c2e50:
    // 0x4c2e50: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x4c2e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_4c2e54:
    // 0x4c2e54: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x4c2e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_4c2e58:
    // 0x4c2e58: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x4c2e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4c2e5c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x4c2e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4c2e60: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x4c2e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4c2e64: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x4c2e64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4c2e68: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x4c2e68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4c2e6c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x4c2e6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c2e70: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x4c2e70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c2e74: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x4c2e74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c2e78: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4c2e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c2e7c: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x4c2e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c2e80: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x4c2e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c2e84: 0x3e00008  jr          $ra
    ctx->pc = 0x4C2E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2E84u;
        // 0x4c2e88: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C2E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C2E8Cu;
    // 0x4c2e8c: 0x0  nop
    ctx->pc = 0x4c2e8cu;
    // NOP
}
