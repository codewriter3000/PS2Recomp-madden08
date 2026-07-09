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

// Function: FUN_002983f8
// Address: 0x2983f8 - 0x2986f0
void FUN_002983f8_0x2983f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002983f8_0x2983f8");
#endif

    switch (ctx->pc) {
        case 0x298488u: goto label_298488;
        case 0x2984f0u: goto label_2984f0;
        case 0x298524u: goto label_298524;
        case 0x298568u: goto label_298568;
        case 0x2985e0u: goto label_2985e0;
        case 0x2985f8u: goto label_2985f8;
        case 0x2986d0u: goto label_2986d0;
        default: break;
    }

    ctx->pc = 0x2983f8u;

    // 0x2983f8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2983f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2983fc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2983fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x298400: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x298400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x298404: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x298404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x298408: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x298408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x29840c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x29840cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x298410: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x298410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x298414: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x298414u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x298418: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x298418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x29841c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x29841cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298420: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x298420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x298424: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x298424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x298428: 0x24479c90  addiu       $a3, $v0, -0x6370
    ctx->pc = 0x298428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941840));
    // 0x29842c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x29842cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x298430: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x298430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x298434: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x298434u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x169C98u));
    // 0x298438: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x298438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29843c: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x29843cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298440: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x298440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x298444: 0x246796c0  addiu       $a3, $v1, -0x6940
    ctx->pc = 0x298444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940352));
    // 0x298448: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x298448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x29844c: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x29844cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x298450: 0x88e9000b  lwl         $t1, 0xB($a3)
    ctx->pc = 0x298450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x298454: 0x98e90008  lwr         $t1, 0x8($a3)
    ctx->pc = 0x298454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x298458: 0x80e2000c  lb          $v0, 0xC($a3)
    ctx->pc = 0x298458u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1696CCu));
    // 0x29845c: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x29845cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298460: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x298460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298464: 0xaba9001b  swl         $t1, 0x1B($sp)
    ctx->pc = 0x298464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298468: 0xbba90018  swr         $t1, 0x18($sp)
    ctx->pc = 0x298468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29846c: 0xa3a2001c  sb          $v0, 0x1C($sp)
    ctx->pc = 0x29846cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x298470: 0x80e8000d  lb          $t0, 0xD($a3)
    ctx->pc = 0x298470u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CDu));
    // 0x298474: 0xa3a8001d  sb          $t0, 0x1D($sp)
    ctx->pc = 0x298474u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 8));
    // 0x298478: 0x27a4001e  addiu       $a0, $sp, 0x1E
    ctx->pc = 0x298478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 30));
    // 0x29847c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29847cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298480: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x298480u;
    SET_GPR_U32(ctx, 31, 0x298488u);
    ctx->pc = 0x298484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298480u;
    // 0x298484: 0x2406006b  addiu       $a2, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x298480u, 0x298488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298488u;
label_298488:
    // 0x298488: 0x9783fbb6  lhu         $v1, -0x44A($gp)
    ctx->pc = 0x298488u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x29848c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x29848cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x298490: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x298490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x298494: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x298494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x298498: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x298498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29849c: 0x3212ffff  andi        $s2, $s0, 0xFFFF
    ctx->pc = 0x29849cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2984a0: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x2984a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x2984a4: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x2984a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2984a8: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x2984a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
    // 0x2984ac: 0xafa500a4  sw          $a1, 0xA4($sp)
    ctx->pc = 0x2984acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
    // 0x2984b0: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x2984b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x2984b4: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x2984b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x2984b8: 0x10600079  beqz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x2984B8u;
    {
        const bool branch_taken_0x2984b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2984BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2984B8u;
        // 0x2984bc: 0xa3a00090  sb          $zero, 0x90($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2984b8) {
            ctx->pc = 0x2986A0u;
            goto label_2986a0;
        }
    }
    ctx->pc = 0x2984C0u;
    // 0x2984c0: 0x1640007d  bnez        $s2, . + 4 + (0x7D << 2)
    ctx->pc = 0x2984C0u;
    {
        const bool branch_taken_0x2984c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2984C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2984C0u;
        // 0x2984c4: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2984c0) {
            ctx->pc = 0x2986B8u;
            goto label_2986b8;
        }
    }
    ctx->pc = 0x2984C8u;
    // 0x2984c8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2984c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2984cc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2984ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2984d0: 0x24c65fd8  addiu       $a2, $a2, 0x5FD8
    ctx->pc = 0x2984d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24536));
    // 0x2984d4: 0x24a59ca0  addiu       $a1, $a1, -0x6360
    ctx->pc = 0x2984d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941856));
    // 0x2984d8: 0xa4d10004  sh          $s1, 0x4($a2)
    ctx->pc = 0x2984d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x885FDCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885FDCu, _value); } while (0);
    // 0x2984dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2984dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2984e0: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x2984e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2984e4: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x2984e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2984e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2984E8u;
    SET_GPR_U32(ctx, 31, 0x2984F0u);
    ctx->pc = 0x2984ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2984E8u;
    // 0x2984ec: 0x27a90090  addiu       $t1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2984E8u, 0x2984F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2984F0u;
label_2984f0:
    // 0x2984f0: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x2984f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2984f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2984f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2984f8: 0x14620052  bne         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2984F8u;
    {
        const bool branch_taken_0x2984f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2984FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2984F8u;
        // 0x2984fc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2984f8) {
            ctx->pc = 0x298644u;
            goto label_298644;
        }
    }
    ctx->pc = 0x298500u;
    // 0x298500: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298504: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x298504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x298508: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x298508u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x29850c: 0x8fa90094  lw          $t1, 0x94($sp)
    ctx->pc = 0x29850cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x298510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x298510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298514: 0x24a59ce0  addiu       $a1, $a1, -0x6320
    ctx->pc = 0x298514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941920));
    // 0x298518: 0x27a7009c  addiu       $a3, $sp, 0x9C
    ctx->pc = 0x298518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x29851c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29851Cu;
    SET_GPR_U32(ctx, 31, 0x298524u);
    ctx->pc = 0x298520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29851Cu;
    // 0x298520: 0x27a800a0  addiu       $t0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29851Cu, 0x298524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298524u;
label_298524:
    // 0x298524: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x298524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x298528: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x298528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29852c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x29852cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x298530: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x298530u;
    {
        const bool branch_taken_0x298530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x298534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298530u;
        // 0x298534: 0xa383fbb8  sb          $v1, -0x448($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294966200), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298530) {
            ctx->pc = 0x298554u;
            goto label_298554;
        }
    }
    ctx->pc = 0x298538u;
    // 0x298538: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x298538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x29853c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29853Cu;
    {
        const bool branch_taken_0x29853c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x298540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29853Cu;
        // 0x298540: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29853c) {
            ctx->pc = 0x298554u;
            goto label_298554;
        }
    }
    ctx->pc = 0x298544u;
    // 0x298544: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x298544u;
    {
        const bool branch_taken_0x298544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x298548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298544u;
        // 0x298548: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298544) {
            ctx->pc = 0x298554u;
            goto label_298554;
        }
    }
    ctx->pc = 0x29854Cu;
    // 0x29854c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29854Cu;
    {
        const bool branch_taken_0x29854c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x29854c) {
            ctx->pc = 0x29856Cu;
            goto label_29856c;
        }
    }
    ctx->pc = 0x298554u;
label_298554:
    // 0x298554: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x298558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29855c: 0x24a59aa8  addiu       $a1, $a1, -0x6558
    ctx->pc = 0x29855cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941352));
    // 0x298560: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x298560u;
    SET_GPR_U32(ctx, 31, 0x298568u);
    ctx->pc = 0x298564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298560u;
    // 0x298564: 0x27a600a4  addiu       $a2, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x298560u, 0x298568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298568u;
label_298568:
    // 0x298568: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x298568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_29856c:
    // 0x29856c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x29856Cu;
    {
        const bool branch_taken_0x29856c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x298570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29856Cu;
        // 0x298570: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29856c) {
            ctx->pc = 0x298590u;
            goto label_298590;
        }
    }
    ctx->pc = 0x298574u;
    // 0x298574: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x298574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x298578: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x298578u;
    {
        const bool branch_taken_0x298578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298578u;
        // 0x29857c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298578) {
            ctx->pc = 0x298590u;
            goto label_298590;
        }
    }
    ctx->pc = 0x298580u;
    // 0x298580: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x298580u;
    {
        const bool branch_taken_0x298580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x298584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298580u;
        // 0x298584: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298580) {
            ctx->pc = 0x298590u;
            goto label_298590;
        }
    }
    ctx->pc = 0x298588u;
    // 0x298588: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x298588u;
    {
        const bool branch_taken_0x298588 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x29858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298588u;
        // 0x29858c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298588) {
            ctx->pc = 0x298598u;
            goto label_298598;
        }
    }
    ctx->pc = 0x298590u;
label_298590:
    // 0x298590: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x298590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x298594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x298594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_298598:
    // 0x298598: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x298598u;
    {
        const bool branch_taken_0x298598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x29859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298598u;
        // 0x29859c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298598) {
            ctx->pc = 0x298604u;
            goto label_298604;
        }
    }
    ctx->pc = 0x2985A0u;
    // 0x2985a0: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x2985a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2985a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2985a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2985a8: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2985A8u;
    {
        const bool branch_taken_0x2985a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2985ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2985A8u;
        // 0x2985ac: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2985a8) {
            ctx->pc = 0x298600u;
            goto label_298600;
        }
    }
    ctx->pc = 0x2985B0u;
    // 0x2985b0: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x2985b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2985b4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2985B4u;
    {
        const bool branch_taken_0x2985b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2985B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2985B4u;
        // 0x2985b8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2985b4) {
            ctx->pc = 0x298604u;
            goto label_298604;
        }
    }
    ctx->pc = 0x2985BCu;
    // 0x2985bc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2985bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2985c0: 0x8fa7009c  lw          $a3, 0x9C($sp)
    ctx->pc = 0x2985c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x2985c4: 0x8fa800a0  lw          $t0, 0xA0($sp)
    ctx->pc = 0x2985c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2985c8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2985c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2985cc: 0x24a59d30  addiu       $a1, $a1, -0x62D0
    ctx->pc = 0x2985ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942000));
    // 0x2985d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2985d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2985d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2985D8u;
    SET_GPR_U32(ctx, 31, 0x2985E0u);
    ctx->pc = 0x2985DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2985D8u;
    // 0x2985dc: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2985D8u, 0x2985E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2985E0u;
label_2985e0:
    // 0x2985e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2985e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985e4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2985e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2985e8: 0x24060037  addiu       $a2, $zero, 0x37
    ctx->pc = 0x2985e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2985ec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2985ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2985f0: 0xc1f7ef0  jal         func_7DFBC0
    ctx->pc = 0x2985F0u;
    SET_GPR_U32(ctx, 31, 0x2985F8u);
    ctx->pc = 0x2985F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2985F0u;
    // 0x2985f4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBC0u, 0x2985F0u, 0x2985F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2985F8u;
label_2985f8:
    // 0x2985f8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2985F8u;
    {
        const bool branch_taken_0x2985f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2985FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2985F8u;
        // 0x2985fc: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2985f8) {
            ctx->pc = 0x2986BCu;
            goto label_2986bc;
        }
    }
    ctx->pc = 0x298600u;
label_298600:
    // 0x298600: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x298600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_298604:
    // 0x298604: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x298604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x298608: 0x24441f20  addiu       $a0, $v0, 0x1F20
    ctx->pc = 0x298608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
    // 0x29860c: 0x24669d78  addiu       $a2, $v1, -0x6288
    ctx->pc = 0x29860cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942072));
    // 0x298610: 0x24451f20  addiu       $a1, $v0, 0x1F20
    ctx->pc = 0x298610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
    // 0x298614: 0x68c80007  ldl         $t0, 0x7($a2)
    ctx->pc = 0x298614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x298618: 0x6cc80000  ldr         $t0, 0x0($a2)
    ctx->pc = 0x298618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x29861c: 0x88c9000b  lwl         $t1, 0xB($a2)
    ctx->pc = 0x29861cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x298620: 0x98c90008  lwr         $t1, 0x8($a2)
    ctx->pc = 0x298620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x298624: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x298624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298628: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x298628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29862c: 0xa8a9000b  swl         $t1, 0xB($a1)
    ctx->pc = 0x29862cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298630: 0xb8a90008  swr         $t1, 0x8($a1)
    ctx->pc = 0x298630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298634: 0xa0800070  sb          $zero, 0x70($a0)
    ctx->pc = 0x298634u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 112), (uint8_t)GPR_U32(ctx, 0));
    // 0x298638: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x298638u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29863c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x29863Cu;
    {
        const bool branch_taken_0x29863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29863Cu;
        // 0x298640: 0xa0800038  sb          $zero, 0x38($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29863c) {
            ctx->pc = 0x2986B8u;
            goto label_2986b8;
        }
    }
    ctx->pc = 0x298644u;
label_298644:
    // 0x298644: 0x26631f20  addiu       $v1, $s3, 0x1F20
    ctx->pc = 0x298644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 7968));
    // 0x298648: 0x24449d88  addiu       $a0, $v0, -0x6278
    ctx->pc = 0x298648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
    // 0x29864c: 0x26691f20  addiu       $t1, $s3, 0x1F20
    ctx->pc = 0x29864cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 7968));
    // 0x298650: 0x68870007  ldl         $a3, 0x7($a0)
    ctx->pc = 0x298650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x298654: 0x6c870000  ldr         $a3, 0x0($a0)
    ctx->pc = 0x298654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x298658: 0x6888000f  ldl         $t0, 0xF($a0)
    ctx->pc = 0x298658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x29865c: 0x6c880008  ldr         $t0, 0x8($a0)
    ctx->pc = 0x29865cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x298660: 0xb1270007  sdl         $a3, 0x7($t1)
    ctx->pc = 0x298660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298664: 0xb5270000  sdr         $a3, 0x0($t1)
    ctx->pc = 0x298664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298668: 0xb128000f  sdl         $t0, 0xF($t1)
    ctx->pc = 0x298668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29866c: 0xb5280008  sdr         $t0, 0x8($t1)
    ctx->pc = 0x29866cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298670: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x298670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x298674: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x298674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x298678: 0x8888001b  lwl         $t0, 0x1B($a0)
    ctx->pc = 0x298678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x29867c: 0x98880018  lwr         $t0, 0x18($a0)
    ctx->pc = 0x29867cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x298680: 0xb1270017  sdl         $a3, 0x17($t1)
    ctx->pc = 0x298680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298684: 0xb5270010  sdr         $a3, 0x10($t1)
    ctx->pc = 0x298684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298688: 0xa928001b  swl         $t0, 0x1B($t1)
    ctx->pc = 0x298688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29868c: 0xb9280018  swr         $t0, 0x18($t1)
    ctx->pc = 0x29868cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298690: 0x8087001c  lb          $a3, 0x1C($a0)
    ctx->pc = 0x298690u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x298694: 0xa127001c  sb          $a3, 0x1C($t1)
    ctx->pc = 0x298694u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 28), (uint8_t)GPR_U32(ctx, 7));
    // 0x298698: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x298698u;
    {
        const bool branch_taken_0x298698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298698u;
        // 0x29869c: 0xa0600070  sb          $zero, 0x70($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 112), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298698) {
            ctx->pc = 0x2986B4u;
            goto label_2986b4;
        }
    }
    ctx->pc = 0x2986A0u;
label_2986a0:
    // 0x2986a0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2986a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2986a4: 0x24431f20  addiu       $v1, $v0, 0x1F20
    ctx->pc = 0x2986a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
    // 0x2986a8: 0xa0401f20  sb          $zero, 0x1F20($v0)
    ctx->pc = 0x2986a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x941F20u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x941F20u, _value); } while (0);
    // 0x2986ac: 0xa0600070  sb          $zero, 0x70($v1)
    ctx->pc = 0x2986acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x941F90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x941F90u, _value); } while (0);
    // 0x2986b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2986b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2986b4:
    // 0x2986b4: 0xa0600038  sb          $zero, 0x38($v1)
    ctx->pc = 0x2986b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 0));
label_2986b8:
    // 0x2986b8: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x2986b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_2986bc:
    // 0x2986bc: 0x26621f20  addiu       $v0, $s3, 0x1F20
    ctx->pc = 0x2986bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 7968));
    // 0x2986c0: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x2986c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2986c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2986c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2986c8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2986C8u;
    SET_GPR_U32(ctx, 31, 0x2986D0u);
    ctx->pc = 0x2986CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2986C8u;
    // 0x2986cc: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2986C8u, 0x2986D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2986D0u;
label_2986d0:
    // 0x2986d0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2986d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2986d4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2986d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2986d8: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2986d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2986dc: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2986dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2986e0: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2986e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2986e4: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x2986e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2986e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2986E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2986ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2986E8u;
        // 0x2986ec: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2986E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2986F0u;
}
