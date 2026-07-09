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

// Function: sub_004CF780
// Address: 0x4cf780 - 0x4cf8d8
void sub_004CF780_0x4cf780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CF780_0x4cf780");
#endif

    switch (ctx->pc) {
        case 0x4cf7b4u: goto label_4cf7b4;
        case 0x4cf7ecu: goto label_4cf7ec;
        case 0x4cf858u: goto label_4cf858;
        case 0x4cf8a8u: goto label_4cf8a8;
        default: break;
    }

    ctx->pc = 0x4cf780u;

    // 0x4cf780: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4cf780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4cf784: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4cf784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4cf788: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4cf788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4cf78c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4cf78cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf790: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4cf790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4cf794: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4cf794u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf798: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4cf798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4cf79c: 0x12600046  beqz        $s3, . + 4 + (0x46 << 2)
    ctx->pc = 0x4CF79Cu;
    {
        const bool branch_taken_0x4cf79c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF79Cu;
        // 0x4cf7a0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf79c) {
            ctx->pc = 0x4CF8B8u;
            goto label_4cf8b8;
        }
    }
    ctx->pc = 0x4CF7A4u;
    // 0x4cf7a4: 0x12400045  beqz        $s2, . + 4 + (0x45 << 2)
    ctx->pc = 0x4CF7A4u;
    {
        const bool branch_taken_0x4cf7a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF7A4u;
        // 0x4cf7a8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf7a4) {
            ctx->pc = 0x4CF8BCu;
            goto label_4cf8bc;
        }
    }
    ctx->pc = 0x4CF7ACu;
    // 0x4cf7ac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CF7ACu;
    SET_GPR_U32(ctx, 31, 0x4CF7B4u);
    ctx->pc = 0x4CF7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF7ACu;
    // 0x4cf7b0: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CF7ACu, 0x4CF7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF7B4u;
label_4cf7b4:
    // 0x4cf7b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cf7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cf7b8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4cf7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4cf7bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cf7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cf7c0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cf7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cf7c4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4cf7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4cf7c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4cf7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf7cc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4cf7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4cf7d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4cf7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf7d4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4cf7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4cf7d8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4cf7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4cf7dc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4cf7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cf7e0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4cf7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cf7e4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4CF7E4u;
    SET_GPR_U32(ctx, 31, 0x4CF7ECu);
    ctx->pc = 0x4CF7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF7E4u;
    // 0x4cf7e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4CF7E4u, 0x4CF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF7ECu;
label_4cf7ec:
    // 0x4cf7ec: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4cf7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cf7f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4cf7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf7f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cf7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cf7f8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4cf7f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4cf7fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4cf7fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf800: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4cf800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cf804: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4cf804u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4cf808: 0xc7a40010  lwc1        $f4, 0x10($sp)
    ctx->pc = 0x4cf808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4cf80c: 0x3c01c1b5  lui         $at, 0xC1B5
    ctx->pc = 0x4cf80cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49589 << 16));
    // 0x4cf810: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4cf810u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4cf814: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4cf814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4cf818: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x4cf818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x4cf81c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cf81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cf820: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4cf820u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4cf824: 0x46042836  c.le.s      $f5, $f4
    ctx->pc = 0x4cf824u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cf828: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x4cf828u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x4cf82c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4CF82Cu;
    {
        const bool branch_taken_0x4cf82c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF82Cu;
        // 0x4cf830: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf82c) {
            ctx->pc = 0x4CF848u;
            goto label_4cf848;
        }
    }
    ctx->pc = 0x4CF834u;
    // 0x4cf834: 0x3c0141b5  lui         $at, 0x41B5
    ctx->pc = 0x4cf834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16821 << 16));
    // 0x4cf838: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4cf838u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4cf83c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cf83cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cf840: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4CF840u;
    {
        const bool branch_taken_0x4cf840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF840u;
        // 0x4cf844: 0x46002029  min.s       $f0, $f4, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf840) {
            ctx->pc = 0x4CF84Cu;
            goto label_4cf84c;
        }
    }
    ctx->pc = 0x4CF848u;
label_4cf848:
    // 0x4cf848: 0x46002806  mov.s       $f0, $f5
    ctx->pc = 0x4cf848u;
    ctx->f[0] = FPU_MOV_S(ctx->f[5]);
label_4cf84c:
    // 0x4cf84c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4cf84cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4cf850: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CF850u;
    SET_GPR_U32(ctx, 31, 0x4CF858u);
    ctx->pc = 0x4CF854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF850u;
    // 0x4cf854: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CF850u, 0x4CF858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF858u;
label_4cf858:
    // 0x4cf858: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4cf858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cf85c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4cf85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4cf860: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4cf860u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4cf864: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cf864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cf868: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cf868u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cf86c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4cf86cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cf870: 0x0  nop
    ctx->pc = 0x4cf870u;
    // NOP
    // 0x4cf874: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4CF874u;
    {
        const bool branch_taken_0x4cf874 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF874u;
        // 0x4cf878: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf874) {
            ctx->pc = 0x4CF8BCu;
            goto label_4cf8bc;
        }
    }
    ctx->pc = 0x4CF87Cu;
    // 0x4cf87c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4cf87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cf880: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cf880u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cf884: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4cf884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cf888: 0x0  nop
    ctx->pc = 0x4cf888u;
    // NOP
    // 0x4cf88c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4CF88Cu;
    {
        const bool branch_taken_0x4cf88c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CF890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF88Cu;
        // 0x4cf890: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf88c) {
            ctx->pc = 0x4CF8C0u;
            goto label_4cf8c0;
        }
    }
    ctx->pc = 0x4CF894u;
    // 0x4cf894: 0x8e6501d0  lw          $a1, 0x1D0($s3)
    ctx->pc = 0x4cf894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4cf898: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cf898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cf89c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cf89cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cf8a0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4CF8A0u;
    SET_GPR_U32(ctx, 31, 0x4CF8A8u);
    ctx->pc = 0x4CF8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF8A0u;
    // 0x4cf8a4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4CF8A0u, 0x4CF8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF8A8u;
label_4cf8a8:
    // 0x4cf8a8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4cf8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cf8ac: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4cf8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cf8b0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4cf8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4cf8b4: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4cf8b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_4cf8b8:
    // 0x4cf8b8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4cf8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4cf8bc:
    // 0x4cf8bc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4cf8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4cf8c0:
    // 0x4cf8c0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4cf8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cf8c4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4cf8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cf8c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4cf8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cf8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF8CCu;
        // 0x4cf8d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF8D4u;
    // 0x4cf8d4: 0x0  nop
    ctx->pc = 0x4cf8d4u;
    // NOP
}
