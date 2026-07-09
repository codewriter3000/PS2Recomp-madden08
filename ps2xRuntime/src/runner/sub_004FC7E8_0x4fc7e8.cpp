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

// Function: sub_004FC7E8
// Address: 0x4fc7e8 - 0x4fcb78
void sub_004FC7E8_0x4fc7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FC7E8_0x4fc7e8");
#endif

    switch (ctx->pc) {
        case 0x4fc834u: goto label_4fc834;
        case 0x4fc8acu: goto label_4fc8ac;
        case 0x4fc8f0u: goto label_4fc8f0;
        case 0x4fca70u: goto label_4fca70;
        case 0x4fca88u: goto label_4fca88;
        case 0x4fcaa8u: goto label_4fcaa8;
        case 0x4fcae8u: goto label_4fcae8;
        case 0x4fcb40u: goto label_4fcb40;
        default: break;
    }

    ctx->pc = 0x4fc7e8u;

    // 0x4fc7e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4fc7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4fc7ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4fc7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4fc7f0: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x4fc7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x4fc7f4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4fc7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4fc7f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4fc7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4fc7fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4fc7fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc800: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4fc800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4fc804: 0x26500150  addiu       $s0, $s2, 0x150
    ctx->pc = 0x4fc804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4fc808: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4fc808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4fc80c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4fc80cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc810: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4fc810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4fc814: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4fc814u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc818: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4fc818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4fc81c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4fc81cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc820: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4fc820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4fc824: 0x144000c8  bnez        $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x4FC824u;
    {
        const bool branch_taken_0x4fc824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC824u;
        // 0x4fc828: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc824) {
            ctx->pc = 0x4FCB48u;
            goto label_4fcb48;
        }
    }
    ctx->pc = 0x4FC82Cu;
    // 0x4fc82c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FC82Cu;
    SET_GPR_U32(ctx, 31, 0x4FC834u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FC82Cu, 0x4FC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC834u;
label_4fc834:
    // 0x4fc834: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fc834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fc838: 0x9211004e  lbu         $s1, 0x4E($s0)
    ctx->pc = 0x4fc838u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x4fc83c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fc83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fc840: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fc840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fc844: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4fc844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4fc848: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4fc848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fc84c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4fc84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4fc850: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4fc850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4fc854: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4fc854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4fc858: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4fc858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fc85c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4fc85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fc860: 0x1624007a  bne         $s1, $a0, . + 4 + (0x7A << 2)
    ctx->pc = 0x4FC860u;
    {
        const bool branch_taken_0x4fc860 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x4FC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC860u;
        // 0x4fc864: 0xc6010030  lwc1        $f1, 0x30($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc860) {
            ctx->pc = 0x4FCA4Cu;
            goto label_4fca4c;
        }
    }
    ctx->pc = 0x4FC868u;
    // 0x4fc868: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4fc868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4fc86c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc86cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc870: 0x0  nop
    ctx->pc = 0x4fc870u;
    // NOP
    // 0x4fc874: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc874u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc878: 0x0  nop
    ctx->pc = 0x4fc878u;
    // NOP
    // 0x4fc87c: 0x45000073  bc1f        . + 4 + (0x73 << 2)
    ctx->pc = 0x4FC87Cu;
    {
        const bool branch_taken_0x4fc87c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc87c) {
            ctx->pc = 0x4FCA4Cu;
            goto label_4fca4c;
        }
    }
    ctx->pc = 0x4FC884u;
    // 0x4fc884: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4fc884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc888: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x4fc888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x4fc88c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc890: 0x8e14002c  lw          $s4, 0x2C($s0)
    ctx->pc = 0x4fc890u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x4fc894: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc898: 0x0  nop
    ctx->pc = 0x4fc898u;
    // NOP
    // 0x4fc89c: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
    ctx->pc = 0x4FC89Cu;
    {
        const bool branch_taken_0x4fc89c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC89Cu;
        // 0x4fc8a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc89c) {
            ctx->pc = 0x4FC9D8u;
            goto label_4fc9d8;
        }
    }
    ctx->pc = 0x4FC8A4u;
    // 0x4fc8a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FC8A4u;
    SET_GPR_U32(ctx, 31, 0x4FC8ACu);
    ctx->pc = 0x4FC8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC8A4u;
    // 0x4fc8a8: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FC8A4u, 0x4FC8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC8ACu;
label_4fc8ac:
    // 0x4fc8ac: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4fc8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4fc8b0: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4fc8b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4fc8b4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fc8b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fc8b8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4FC8B8u;
    {
        const bool branch_taken_0x4fc8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC8B8u;
        // 0x4fc8bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc8b8) {
            ctx->pc = 0x4FC8E8u;
            goto label_4fc8e8;
        }
    }
    ctx->pc = 0x4FC8C0u;
    // 0x4fc8c0: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4fc8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc8c4: 0x3c0400aa  lui         $a0, 0xAA
    ctx->pc = 0x4fc8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)170 << 16));
    // 0x4fc8c8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4fc8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fc8cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc8ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc8d0: 0x0  nop
    ctx->pc = 0x4fc8d0u;
    // NOP
    // 0x4fc8d4: 0x45000040  bc1f        . + 4 + (0x40 << 2)
    ctx->pc = 0x4FC8D4u;
    {
        const bool branch_taken_0x4fc8d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC8D4u;
        // 0x4fc8d8: 0x3484aaab  ori         $a0, $a0, 0xAAAB (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc8d4) {
            ctx->pc = 0x4FC9D8u;
            goto label_4fc9d8;
        }
    }
    ctx->pc = 0x4FC8DCu;
    // 0x4fc8dc: 0x3c0400ea  lui         $a0, 0xEA
    ctx->pc = 0x4fc8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)234 << 16));
    // 0x4fc8e0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4FC8E0u;
    {
        const bool branch_taken_0x4fc8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC8E0u;
        // 0x4fc8e4: 0x3484aaab  ori         $a0, $a0, 0xAAAB (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc8e0) {
            ctx->pc = 0x4FC9D8u;
            goto label_4fc9d8;
        }
    }
    ctx->pc = 0x4FC8E8u;
label_4fc8e8:
    // 0x4fc8e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FC8E8u;
    SET_GPR_U32(ctx, 31, 0x4FC8F0u);
    ctx->pc = 0x4FC8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC8E8u;
    // 0x4fc8ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FC8E8u, 0x4FC8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC8F0u;
label_4fc8f0:
    // 0x4fc8f0: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4fc8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4fc8f4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4fc8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4fc8f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fc8f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fc8fc: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4FC8FCu;
    {
        const bool branch_taken_0x4fc8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC8FCu;
        // 0x4fc900: 0x92020050  lbu         $v0, 0x50($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc8fc) {
            ctx->pc = 0x4FC960u;
            goto label_4fc960;
        }
    }
    ctx->pc = 0x4FC904u;
    // 0x4fc904: 0x14510008  bne         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FC904u;
    {
        const bool branch_taken_0x4fc904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4FC908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC904u;
        // 0x4fc908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc904) {
            ctx->pc = 0x4FC928u;
            goto label_4fc928;
        }
    }
    ctx->pc = 0x4FC90Cu;
    // 0x4fc90c: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x4fc90cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x4fc910: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4fc910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4fc914: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FC914u;
    {
        const bool branch_taken_0x4fc914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC914u;
        // 0x4fc918: 0x3c030021  lui         $v1, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc914) {
            ctx->pc = 0x4FC928u;
            goto label_4fc928;
        }
    }
    ctx->pc = 0x4FC91Cu;
    // 0x4fc91c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fc91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc920: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FC920u;
    {
        const bool branch_taken_0x4fc920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC920u;
        // 0x4fc924: 0x34636c16  ori         $v1, $v1, 0x6C16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27670);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc920) {
            ctx->pc = 0x4FC92Cu;
            goto label_4fc92c;
        }
    }
    ctx->pc = 0x4FC928u;
label_4fc928:
    // 0x4fc928: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4fc928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_4fc92c:
    // 0x4fc92c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4fc92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4fc930: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4fc930u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc934: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4fc934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4fc938: 0x21542  srl         $v0, $v0, 21
    ctx->pc = 0x4fc938u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 21));
    // 0x4fc93c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4fc93cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4fc940: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4fc940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4fc944: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x4fc944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc948: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4fc948u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc94c: 0x0  nop
    ctx->pc = 0x4fc94cu;
    // NOP
    // 0x4fc950: 0x45030021  bc1tl       . + 4 + (0x21 << 2)
    ctx->pc = 0x4FC950u;
    {
        const bool branch_taken_0x4fc950 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc950) {
            ctx->pc = 0x4FC954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC950u;
            // 0x4fc954: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC9D8u;
            goto label_4fc9d8;
        }
    }
    ctx->pc = 0x4FC958u;
    // 0x4fc958: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4FC958u;
    {
        const bool branch_taken_0x4fc958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC958u;
        // 0x4fc95c: 0xc6600000  lwc1        $f0, 0x0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc958) {
            ctx->pc = 0x4FC9C8u;
            goto label_4fc9c8;
        }
    }
    ctx->pc = 0x4FC960u;
label_4fc960:
    // 0x4fc960: 0x14510008  bne         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FC960u;
    {
        const bool branch_taken_0x4fc960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4FC964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC960u;
        // 0x4fc964: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc960) {
            ctx->pc = 0x4FC984u;
            goto label_4fc984;
        }
    }
    ctx->pc = 0x4FC968u;
    // 0x4fc968: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x4fc968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x4fc96c: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4fc96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4fc970: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FC970u;
    {
        const bool branch_taken_0x4fc970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC970u;
        // 0x4fc974: 0x3c03005e  lui         $v1, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)94 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc970) {
            ctx->pc = 0x4FC984u;
            goto label_4fc984;
        }
    }
    ctx->pc = 0x4FC978u;
    // 0x4fc978: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4fc978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4fc97c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FC97Cu;
    {
        const bool branch_taken_0x4fc97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC97Cu;
        // 0x4fc980: 0x346393e9  ori         $v1, $v1, 0x93E9 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)37865);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc97c) {
            ctx->pc = 0x4FC988u;
            goto label_4fc988;
        }
    }
    ctx->pc = 0x4FC984u;
label_4fc984:
    // 0x4fc984: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4fc984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_4fc988:
    // 0x4fc988: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4fc988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4fc98c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4fc98cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc990: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x4fc990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4fc994: 0x21542  srl         $v0, $v0, 21
    ctx->pc = 0x4fc994u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 21));
    // 0x4fc998: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4fc998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4fc99c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4fc99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4fc9a0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x4fc9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc9a4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4fc9a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc9a8: 0x0  nop
    ctx->pc = 0x4fc9a8u;
    // NOP
    // 0x4fc9ac: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x4FC9ACu;
    {
        const bool branch_taken_0x4fc9ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc9ac) {
            ctx->pc = 0x4FC9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC9ACu;
            // 0x4fc9b0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC9D8u;
            goto label_4fc9d8;
        }
    }
    ctx->pc = 0x4FC9B4u;
    // 0x4fc9b4: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x4fc9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x4fc9b8: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x4fc9b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x4fc9bc: 0x3042001c  andi        $v0, $v0, 0x1C
    ctx->pc = 0x4fc9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)28);
    // 0x4fc9c0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4fc9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4fc9c4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4fc9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4fc9c8:
    // 0x4fc9c8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4fc9c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc9cc: 0x0  nop
    ctx->pc = 0x4fc9ccu;
    // NOP
    // 0x4fc9d0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FC9D0u;
    {
        const bool branch_taken_0x4fc9d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc9d0) {
            ctx->pc = 0x4FC9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC9D0u;
            // 0x4fc9d4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC9D8u;
            goto label_4fc9d8;
        }
    }
    ctx->pc = 0x4FC9D8u;
label_4fc9d8:
    // 0x4fc9d8: 0x12a0001b  beqz        $s5, . + 4 + (0x1B << 2)
    ctx->pc = 0x4FC9D8u;
    {
        const bool branch_taken_0x4fc9d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC9D8u;
        // 0x4fc9dc: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc9d8) {
            ctx->pc = 0x4FCA48u;
            goto label_4fca48;
        }
    }
    ctx->pc = 0x4FC9E0u;
    // 0x4fc9e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4fc9e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc9e4: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x4fc9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4fc9e8: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x4fc9e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x4fc9ec: 0x3045001c  andi        $a1, $v0, 0x1C
    ctx->pc = 0x4fc9ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)28);
    // 0x4fc9f0: 0x2a51821  addu        $v1, $s5, $a1
    ctx->pc = 0x4fc9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x4fc9f4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x4fc9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc9f8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4fc9f8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc9fc: 0x0  nop
    ctx->pc = 0x4fc9fcu;
    // NOP
    // 0x4fca00: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x4FCA00u;
    {
        const bool branch_taken_0x4fca00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fca00) {
            ctx->pc = 0x4FCA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCA00u;
            // 0x4fca04: 0xae040024  sw          $a0, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCA48u;
            goto label_4fca48;
        }
    }
    ctx->pc = 0x4FCA08u;
    // 0x4fca08: 0x2861021  addu        $v0, $s4, $a2
    ctx->pc = 0x4fca08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x4fca0c: 0x2651821  addu        $v1, $s3, $a1
    ctx->pc = 0x4fca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x4fca10: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x4fca10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x4fca14: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x4fca14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fca18: 0x3042001c  andi        $v0, $v0, 0x1C
    ctx->pc = 0x4fca18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)28);
    // 0x4fca1c: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x4fca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4fca20: 0x46020880  add.s       $f2, $f1, $f2
    ctx->pc = 0x4fca20u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4fca24: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4fca24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4fca28: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x4fca28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fca2c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4fca2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fca30: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4fca30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4fca34: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4fca34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fca38: 0x0  nop
    ctx->pc = 0x4fca38u;
    // NOP
    // 0x4fca3c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4FCA3Cu;
    {
        const bool branch_taken_0x4fca3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fca3c) {
            ctx->pc = 0x4FCA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCA3Cu;
            // 0x4fca40: 0xae140024  sw          $s4, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCA48u;
            goto label_4fca48;
        }
    }
    ctx->pc = 0x4FCA44u;
    // 0x4fca44: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x4fca44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
label_4fca48:
    // 0x4fca48: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x4fca48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4fca4c:
    // 0x4fca4c: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x4fca4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x4fca50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fca50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fca54: 0x0  nop
    ctx->pc = 0x4fca54u;
    // NOP
    // 0x4fca58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fca58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fca5c: 0x0  nop
    ctx->pc = 0x4fca5cu;
    // NOP
    // 0x4fca60: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4FCA60u;
    {
        const bool branch_taken_0x4fca60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FCA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCA60u;
        // 0x4fca64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fca60) {
            ctx->pc = 0x4FCA90u;
            goto label_4fca90;
        }
    }
    ctx->pc = 0x4FCA68u;
    // 0x4fca68: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4FCA68u;
    SET_GPR_U32(ctx, 31, 0x4FCA70u);
    ctx->pc = 0x4FCA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCA68u;
    // 0x4fca6c: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4FCA68u, 0x4FCA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCA70u;
label_4fca70:
    // 0x4fca70: 0x86430ba0  lh          $v1, 0xBA0($s2)
    ctx->pc = 0x4fca70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4fca74: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4fca74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4fca78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FCA78u;
    {
        const bool branch_taken_0x4fca78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCA78u;
        // 0x4fca7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fca78) {
            ctx->pc = 0x4FCA90u;
            goto label_4fca90;
        }
    }
    ctx->pc = 0x4FCA80u;
    // 0x4fca80: 0xc13f45e  jal         func_4FD178
    ctx->pc = 0x4FCA80u;
    SET_GPR_U32(ctx, 31, 0x4FCA88u);
    ctx->pc = 0x4FCA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCA80u;
    // 0x4fca84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD178u, 0x4FCA80u, 0x4FCA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCA88u;
label_4fca88:
    // 0x4fca88: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4FCA88u;
    {
        const bool branch_taken_0x4fca88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FCA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCA88u;
        // 0x4fca8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fca88) {
            ctx->pc = 0x4FCB4Cu;
            goto label_4fcb4c;
        }
    }
    ctx->pc = 0x4FCA90u;
label_4fca90:
    // 0x4fca90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fca90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fca94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4fca94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fca98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fca98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fca9c: 0x2607003f  addiu       $a3, $s0, 0x3F
    ctx->pc = 0x4fca9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 63));
    // 0x4fcaa0: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x4fcaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x4fcaa4: 0x0  nop
    ctx->pc = 0x4fcaa4u;
    // NOP
label_4fcaa8:
    // 0x4fcaa8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4fcaa8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fcaac: 0xc4182a  slt         $v1, $a2, $a0
    ctx->pc = 0x4fcaacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4fcab0: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FCAB0u;
    {
        const bool branch_taken_0x4fcab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fcab0) {
            ctx->pc = 0x4FCAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCAB0u;
            // 0x4fcab4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCAD0u;
            goto label_4fcad0;
        }
    }
    ctx->pc = 0x4FCAB8u;
    // 0x4fcab8: 0x82020052  lb          $v0, 0x52($s0)
    ctx->pc = 0x4fcab8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x4fcabc: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FCABCu;
    {
        const bool branch_taken_0x4fcabc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FCAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCABCu;
        // 0x4fcac0: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcabc) {
            ctx->pc = 0x4FCACCu;
            goto label_4fcacc;
        }
    }
    ctx->pc = 0x4FCAC4u;
    // 0x4fcac4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4fcac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcac8: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x4fcac8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
label_4fcacc:
    // 0x4fcacc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4fcaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_4fcad0:
    // 0x4fcad0: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x4fcad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fcad4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4FCAD4u;
    {
        const bool branch_taken_0x4fcad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FCAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCAD4u;
        // 0x4fcad8: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcad4) {
            ctx->pc = 0x4FCAA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fcaa8;
        }
    }
    ctx->pc = 0x4FCADCu;
    // 0x4fcadc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fcadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcae0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4FCAE0u;
    SET_GPR_U32(ctx, 31, 0x4FCAE8u);
    ctx->pc = 0x4FCAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCAE0u;
    // 0x4fcae4: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4FCAE0u, 0x4FCAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCAE8u;
label_4fcae8:
    // 0x4fcae8: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4FCAE8u;
    {
        const bool branch_taken_0x4fcae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fcae8) {
            ctx->pc = 0x4FCAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCAE8u;
            // 0x4fcaec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCB4Cu;
            goto label_4fcb4c;
        }
    }
    ctx->pc = 0x4FCAF0u;
    // 0x4fcaf0: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x4fcaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fcaf4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4fcaf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4fcaf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fcaf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fcafc: 0x0  nop
    ctx->pc = 0x4fcafcu;
    // NOP
    // 0x4fcb00: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4fcb00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fcb04: 0x0  nop
    ctx->pc = 0x4fcb04u;
    // NOP
    // 0x4fcb08: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4FCB08u;
    {
        const bool branch_taken_0x4fcb08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fcb08) {
            ctx->pc = 0x4FCB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCB08u;
            // 0x4fcb0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCB4Cu;
            goto label_4fcb4c;
        }
    }
    ctx->pc = 0x4FCB10u;
    // 0x4fcb10: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4fcb10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4fcb14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fcb14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fcb18: 0x0  nop
    ctx->pc = 0x4fcb18u;
    // NOP
    // 0x4fcb1c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4fcb1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fcb20: 0x0  nop
    ctx->pc = 0x4fcb20u;
    // NOP
    // 0x4fcb24: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4FCB24u;
    {
        const bool branch_taken_0x4fcb24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FCB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCB24u;
        // 0x4fcb28: 0x2d11021  addu        $v0, $s6, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcb24) {
            ctx->pc = 0x4FCB48u;
            goto label_4fcb48;
        }
    }
    ctx->pc = 0x4FCB2Cu;
    // 0x4fcb2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fcb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcb30: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x4fcb30u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fcb34: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4fcb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4fcb38: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4FCB38u;
    SET_GPR_U32(ctx, 31, 0x4FCB40u);
    ctx->pc = 0x4FCB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCB38u;
    // 0x4fcb3c: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4FCB38u, 0x4FCB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCB40u;
label_4fcb40:
    // 0x4fcb40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FCB40u;
    {
        const bool branch_taken_0x4fcb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCB40u;
        // 0x4fcb44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcb40) {
            ctx->pc = 0x4FCB4Cu;
            goto label_4fcb4c;
        }
    }
    ctx->pc = 0x4FCB48u;
label_4fcb48:
    // 0x4fcb48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4fcb48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fcb4c:
    // 0x4fcb4c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4fcb4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fcb50: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4fcb50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fcb54: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4fcb54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fcb58: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4fcb58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fcb5c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4fcb5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fcb60: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4fcb60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fcb64: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4fcb64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fcb68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4fcb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fcb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FCB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FCB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCB6Cu;
        // 0x4fcb70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FCB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FCB74u;
    // 0x4fcb74: 0x0  nop
    ctx->pc = 0x4fcb74u;
    // NOP
}
