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

// Function: sub_0054D7C0
// Address: 0x54d7c0 - 0x54daa0
void sub_0054D7C0_0x54d7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054D7C0_0x54d7c0");
#endif

    switch (ctx->pc) {
        case 0x54d800u: goto label_54d800;
        case 0x54d880u: goto label_54d880;
        case 0x54d898u: goto label_54d898;
        case 0x54d8a0u: goto label_54d8a0;
        case 0x54d8b4u: goto label_54d8b4;
        case 0x54d8bcu: goto label_54d8bc;
        case 0x54d8c8u: goto label_54d8c8;
        case 0x54d8d8u: goto label_54d8d8;
        case 0x54d8e8u: goto label_54d8e8;
        case 0x54d8f0u: goto label_54d8f0;
        case 0x54d954u: goto label_54d954;
        case 0x54d968u: goto label_54d968;
        case 0x54d98cu: goto label_54d98c;
        case 0x54d99cu: goto label_54d99c;
        case 0x54da1cu: goto label_54da1c;
        case 0x54da2cu: goto label_54da2c;
        case 0x54da40u: goto label_54da40;
        case 0x54da6cu: goto label_54da6c;
        default: break;
    }

    ctx->pc = 0x54d7c0u;

    // 0x54d7c0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x54d7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x54d7c4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x54d7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x54d7c8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x54d7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x54d7cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x54d7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d7d0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x54d7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x54d7d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54d7d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d7d8: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x54d7d8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x54d7dc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x54d7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x54d7e0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x54d7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x54d7e4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x54d7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x54d7e8: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x54d7e8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x54d7ec: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x54d7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x54d7f0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x54d7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x54d7f4: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x54d7f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x54d7f8: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x54D7F8u;
    SET_GPR_U32(ctx, 31, 0x54D800u);
    ctx->pc = 0x54D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D7F8u;
    // 0x54d7fc: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x54D7F8u, 0x54D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D800u;
label_54d800:
    // 0x54d800: 0x27878f08  addiu       $a3, $gp, -0x70F8
    ctx->pc = 0x54d800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938376));
    // 0x54d804: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x54d804u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x54d808: 0x24c62770  addiu       $a2, $a2, 0x2770
    ctx->pc = 0x54d808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10096));
    // 0x54d80c: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x54d80cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x54d810: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x54d810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x54d814: 0x80e40004  lb          $a0, 0x4($a3)
    ctx->pc = 0x54d814u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x54d818: 0xa8c30003  swl         $v1, 0x3($a2)
    ctx->pc = 0x54d818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x54d81c: 0xb8c30000  swr         $v1, 0x0($a2)
    ctx->pc = 0x54d81cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x54d820: 0xa0c40004  sb          $a0, 0x4($a2)
    ctx->pc = 0x54d820u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912774u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912774u, _value); } while (0);
    // 0x54d824: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x54d824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x54d828: 0x24a52770  addiu       $a1, $a1, 0x2770
    ctx->pc = 0x54d828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10096));
    // 0x54d82c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x54d82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x54d830: 0x92440002  lbu         $a0, 0x2($s2)
    ctx->pc = 0x54d830u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x54d834: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x54d834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x54d838: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x54d838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x54d83c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x54d83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x54d840: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x54d840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x54d844: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x54d844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x54d848: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x54d848u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x54d84c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x54d84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54d850: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x54d850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54d854: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x54d854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54d858: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x54d858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54d85c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x54D85Cu;
    {
        const bool branch_taken_0x54d85c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D85Cu;
        // 0x54d860: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d85c) {
            ctx->pc = 0x54D878u;
            goto label_54d878;
        }
    }
    ctx->pc = 0x54D864u;
    // 0x54d864: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x54d864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x54d868: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x54d868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x54d86c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x54d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x54d870: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x54d870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x54d874: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x54d874u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_54d878:
    // 0x54d878: 0xc1533c2  jal         func_54CF08
    ctx->pc = 0x54D878u;
    SET_GPR_U32(ctx, 31, 0x54D880u);
    ctx->pc = 0x54D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D878u;
    // 0x54d87c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CF08u, 0x54D878u, 0x54D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D880u;
label_54d880:
    // 0x54d880: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x54d880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x54d884: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x54d884u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d888: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x54d888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d88c: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x54d88cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x54d890: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54D890u;
    SET_GPR_U32(ctx, 31, 0x54D898u);
    ctx->pc = 0x54D894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D890u;
    // 0x54d894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54D890u, 0x54D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D898u;
label_54d898:
    // 0x54d898: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x54D898u;
    SET_GPR_U32(ctx, 31, 0x54D8A0u);
    ctx->pc = 0x54D89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D898u;
    // 0x54d89c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x54D898u, 0x54D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D8A0u;
label_54d8a0:
    // 0x54d8a0: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x54d8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x54d8a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x54d8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d8a8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x54d8a8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x54d8ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54D8ACu;
    SET_GPR_U32(ctx, 31, 0x54D8B4u);
    ctx->pc = 0x54D8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D8ACu;
    // 0x54d8b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54D8ACu, 0x54D8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D8B4u;
label_54d8b4:
    // 0x54d8b4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x54D8B4u;
    SET_GPR_U32(ctx, 31, 0x54D8BCu);
    ctx->pc = 0x54D8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D8B4u;
    // 0x54d8b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x54D8B4u, 0x54D8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D8BCu;
label_54d8bc:
    // 0x54d8bc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x54d8bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x54d8c0: 0xc14745a  jal         func_51D168
    ctx->pc = 0x54D8C0u;
    SET_GPR_U32(ctx, 31, 0x54D8C8u);
    ctx->pc = 0x54D8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D8C0u;
    // 0x54d8c4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x54D8C0u, 0x54D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D8C8u;
label_54d8c8:
    // 0x54d8c8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x54d8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x54d8cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54d8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d8d0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54D8D0u;
    SET_GPR_U32(ctx, 31, 0x54D8D8u);
    ctx->pc = 0x54D8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D8D0u;
    // 0x54d8d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54D8D0u, 0x54D8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D8D8u;
label_54d8d8:
    // 0x54d8d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x54d8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d8dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54d8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d8e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54D8E0u;
    SET_GPR_U32(ctx, 31, 0x54D8E8u);
    ctx->pc = 0x54D8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D8E0u;
    // 0x54d8e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54D8E0u, 0x54D8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D8E8u;
label_54d8e8:
    // 0x54d8e8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x54D8E8u;
    SET_GPR_U32(ctx, 31, 0x54D8F0u);
    ctx->pc = 0x54D8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D8E8u;
    // 0x54d8ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x54D8E8u, 0x54D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D8F0u;
label_54d8f0:
    // 0x54d8f0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x54d8f0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x54d8f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x54d8f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d8f8: 0x0  nop
    ctx->pc = 0x54d8f8u;
    // NOP
    // 0x54d8fc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x54d8fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d900: 0x0  nop
    ctx->pc = 0x54d900u;
    // NOP
    // 0x54d904: 0x45020050  bc1fl       . + 4 + (0x50 << 2)
    ctx->pc = 0x54D904u;
    {
        const bool branch_taken_0x54d904 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x54d904) {
            ctx->pc = 0x54D908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D904u;
            // 0x54d908: 0x92430a78  lbu         $v1, 0xA78($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2680)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54DA48u;
            goto label_54da48;
        }
    }
    ctx->pc = 0x54D90Cu;
    // 0x54d90c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x54d90cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x54d910: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54d910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d914: 0x0  nop
    ctx->pc = 0x54d914u;
    // NOP
    // 0x54d918: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54d918u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d91c: 0x0  nop
    ctx->pc = 0x54d91cu;
    // NOP
    // 0x54d920: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x54D920u;
    {
        const bool branch_taken_0x54d920 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x54D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D920u;
        // 0x54d924: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d920) {
            ctx->pc = 0x54D948u;
            goto label_54d948;
        }
    }
    ctx->pc = 0x54D928u;
    // 0x54d928: 0x4614a841  sub.s       $f1, $f21, $f20
    ctx->pc = 0x54d928u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x54d92c: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x54d92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x54d930: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54d930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d934: 0x0  nop
    ctx->pc = 0x54d934u;
    // NOP
    // 0x54d938: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54d938u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d93c: 0x0  nop
    ctx->pc = 0x54d93cu;
    // NOP
    // 0x54d940: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x54D940u;
    {
        const bool branch_taken_0x54d940 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D940u;
        // 0x54d944: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d940) {
            ctx->pc = 0x54D960u;
            goto label_54d960;
        }
    }
    ctx->pc = 0x54D948u;
label_54d948:
    // 0x54d948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54d948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d94c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D94Cu;
    SET_GPR_U32(ctx, 31, 0x54D954u);
    ctx->pc = 0x54D950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D94Cu;
    // 0x54d950: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D94Cu, 0x54D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D954u;
label_54d954:
    // 0x54d954: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x54d954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x54d958: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x54D958u;
    {
        const bool branch_taken_0x54d958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D958u;
        // 0x54d95c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d958) {
            ctx->pc = 0x54DA34u;
            goto label_54da34;
        }
    }
    ctx->pc = 0x54D960u;
label_54d960:
    // 0x54d960: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D960u;
    SET_GPR_U32(ctx, 31, 0x54D968u);
    ctx->pc = 0x54D964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D960u;
    // 0x54d964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D960u, 0x54D968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D968u;
label_54d968:
    // 0x54d968: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x54d968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x54d96c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54d96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d970: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54d970u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54d974: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54d974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d978: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x54d978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x54d97c: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x54d97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x54d980: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x54d980u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x54d984: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54D984u;
    SET_GPR_U32(ctx, 31, 0x54D98Cu);
    ctx->pc = 0x54D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D984u;
    // 0x54d988: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54D984u, 0x54D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D98Cu;
label_54d98c:
    // 0x54d98c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54d98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54d990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d994: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D994u;
    SET_GPR_U32(ctx, 31, 0x54D99Cu);
    ctx->pc = 0x54D998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D994u;
    // 0x54d998: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D994u, 0x54D99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D99Cu;
label_54d99c:
    // 0x54d99c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x54d99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54d9a0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x54d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x54d9a4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x54d9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x54d9a8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x54d9a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x54d9ac: 0xa3b60001  sb          $s6, 0x1($sp)
    ctx->pc = 0x54d9acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 22));
    // 0x54d9b0: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x54d9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54d9b4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54d9b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x54d9b8: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x54d9b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54d9bc: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x54d9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x54d9c0: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x54d9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54d9c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x54d9c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d9c8: 0x0  nop
    ctx->pc = 0x54d9c8u;
    // NOP
    // 0x54d9cc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x54D9CCu;
    {
        const bool branch_taken_0x54d9cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D9CCu;
        // 0x54d9d0: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d9cc) {
            ctx->pc = 0x54D9ECu;
            goto label_54d9ec;
        }
    }
    ctx->pc = 0x54D9D4u;
    // 0x54d9d4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x54d9d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x54d9d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54d9d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54d9dc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54d9dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54d9e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54d9e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54d9e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x54D9E4u;
    {
        const bool branch_taken_0x54d9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D9E4u;
        // 0x54d9e8: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d9e4) {
            ctx->pc = 0x54DA00u;
            goto label_54da00;
        }
    }
    ctx->pc = 0x54D9ECu;
label_54d9ec:
    // 0x54d9ec: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x54d9ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x54d9f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54d9f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54d9f4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54d9f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54d9f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54d9f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54d9fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x54d9fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_54da00:
    // 0x54da00: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x54da00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x54da04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54da04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x54da08: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x54da08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54da0c: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x54da0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x54da10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54da10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54da14: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54DA14u;
    SET_GPR_U32(ctx, 31, 0x54DA1Cu);
    ctx->pc = 0x54DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DA14u;
    // 0x54da18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54DA14u, 0x54DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DA1Cu;
label_54da1c:
    // 0x54da1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54da1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54da20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54da20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54da24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54DA24u;
    SET_GPR_U32(ctx, 31, 0x54DA2Cu);
    ctx->pc = 0x54DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DA24u;
    // 0x54da28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54DA24u, 0x54DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DA2Cu;
label_54da2c:
    // 0x54da2c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x54da2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x54da30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_54da34:
    // 0x54da34: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54da34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54da38: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54DA38u;
    SET_GPR_U32(ctx, 31, 0x54DA40u);
    ctx->pc = 0x54DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DA38u;
    // 0x54da3c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54DA38u, 0x54DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DA40u;
label_54da40:
    // 0x54da40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x54DA40u;
    {
        const bool branch_taken_0x54da40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DA40u;
        // 0x54da44: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54da40) {
            ctx->pc = 0x54DA70u;
            goto label_54da70;
        }
    }
    ctx->pc = 0x54DA48u;
label_54da48:
    // 0x54da48: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x54da48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x54da4c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x54DA4Cu;
    {
        const bool branch_taken_0x54da4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DA4Cu;
        // 0x54da50: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54da4c) {
            ctx->pc = 0x54DA70u;
            goto label_54da70;
        }
    }
    ctx->pc = 0x54DA54u;
    // 0x54da54: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x54da54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54da58: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54da58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54da5c: 0x26450a78  addiu       $a1, $s2, 0xA78
    ctx->pc = 0x54da5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2680));
    // 0x54da60: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x54da60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54da64: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x54DA64u;
    SET_GPR_U32(ctx, 31, 0x54DA6Cu);
    ctx->pc = 0x54DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DA64u;
    // 0x54da68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x54DA64u, 0x54DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DA6Cu;
label_54da6c:
    // 0x54da6c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x54da6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_54da70:
    // 0x54da70: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x54da70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x54da74: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x54da74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54da78: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x54da78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54da7c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x54da7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54da80: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x54da80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54da84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x54da84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54da88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x54da88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54da8c: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x54da8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x54da90: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x54da90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54da94: 0x3e00008  jr          $ra
    ctx->pc = 0x54DA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DA94u;
        // 0x54da98: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54DA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54DA9Cu;
    // 0x54da9c: 0x0  nop
    ctx->pc = 0x54da9cu;
    // NOP
}
