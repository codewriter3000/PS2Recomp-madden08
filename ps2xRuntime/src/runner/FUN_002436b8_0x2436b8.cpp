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

// Function: FUN_002436b8
// Address: 0x2436b8 - 0x2437d8
void FUN_002436b8_0x2436b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002436b8_0x2436b8");
#endif

    switch (ctx->pc) {
        case 0x24371cu: goto label_24371c;
        case 0x24378cu: goto label_24378c;
        case 0x2437a0u: goto label_2437a0;
        case 0x2437bcu: goto label_2437bc;
        default: break;
    }

    ctx->pc = 0x2436b8u;

    // 0x2436b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2436b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2436bc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2436bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2436c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2436c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2436c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2436c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2436c8: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x2436c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2436cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2436ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2436d0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2436d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2436d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2436d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2436d8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2436d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2436dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2436dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2436e0: 0x37a4000b  ori         $a0, $sp, 0xB
    ctx->pc = 0x2436e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)11);
    // 0x2436e4: 0x2449ea20  addiu       $t1, $v0, -0x15E0
    ctx->pc = 0x2436e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961696));
    // 0x2436e8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2436e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2436ec: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2436ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2436f0: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x2436f0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x14EA28u));
    // 0x2436f4: 0x81280009  lb          $t0, 0x9($t1)
    ctx->pc = 0x2436f4u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14EA29u));
    // 0x2436f8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2436f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2436fc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2436fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x243700: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x243700u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x243704: 0xa3a80009  sb          $t0, 0x9($sp)
    ctx->pc = 0x243704u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x243708: 0x8123000a  lb          $v1, 0xA($t1)
    ctx->pc = 0x243708u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14EA2Au));
    // 0x24370c: 0xa3a3000a  sb          $v1, 0xA($sp)
    ctx->pc = 0x24370cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x243710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243714: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x243714u;
    SET_GPR_U32(ctx, 31, 0x24371Cu);
    ctx->pc = 0x243718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243714u;
    // 0x243718: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x243714u, 0x24371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24371Cu;
label_24371c:
    // 0x24371c: 0x9782e1e6  lhu         $v0, -0x1E1A($gp)
    ctx->pc = 0x24371cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959590)));
    // 0x243720: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x243720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x243724: 0x2467e520  addiu       $a3, $v1, -0x1AE0
    ctx->pc = 0x243724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960416));
    // 0x243728: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x243728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x24372c: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x24372cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x243730: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x243730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x243734: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x243734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x243738: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x243738u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x14E52Cu));
    // 0x24373c: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x24373cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x243740: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x243740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x243744: 0xaba5001b  swl         $a1, 0x1B($sp)
    ctx->pc = 0x243744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x243748: 0xbba50018  swr         $a1, 0x18($sp)
    ctx->pc = 0x243748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24374c: 0xa3a6001c  sb          $a2, 0x1C($sp)
    ctx->pc = 0x24374cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x243750: 0x80e4000d  lb          $a0, 0xD($a3)
    ctx->pc = 0x243750u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x14E52Du));
    // 0x243754: 0xa3a4001d  sb          $a0, 0x1D($sp)
    ctx->pc = 0x243754u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x243758: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x243758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24375c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x24375Cu;
    {
        const bool branch_taken_0x24375c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x243760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24375Cu;
        // 0x243760: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24375c) {
            ctx->pc = 0x2437A8u;
            goto label_2437a8;
        }
    }
    ctx->pc = 0x243764u;
    // 0x243764: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x243764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x243768: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24376c: 0x24424be0  addiu       $v0, $v0, 0x4BE0
    ctx->pc = 0x24376cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19424));
    // 0x243770: 0x24a5ea30  addiu       $a1, $a1, -0x15D0
    ctx->pc = 0x243770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961712));
    // 0x243774: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x243774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243778: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24377c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24377cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243780: 0xa4510004  sh          $s1, 0x4($v0)
    ctx->pc = 0x243780u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x884BE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884BE4u, _value); } while (0);
    // 0x243784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243784u;
    SET_GPR_U32(ctx, 31, 0x24378Cu);
    ctx->pc = 0x243788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243784u;
    // 0x243788: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243784u, 0x24378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24378Cu;
label_24378c:
    // 0x24378c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24378cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243790: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x243790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243794: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x243794u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243798: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x243798u;
    SET_GPR_U32(ctx, 31, 0x2437A0u);
    ctx->pc = 0x24379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243798u;
    // 0x24379c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x243798u, 0x2437A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2437A0u;
label_2437a0:
    // 0x2437a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2437A0u;
    {
        const bool branch_taken_0x2437a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2437A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2437A0u;
        // 0x2437a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2437a0) {
            ctx->pc = 0x2437C0u;
            goto label_2437c0;
        }
    }
    ctx->pc = 0x2437A8u;
label_2437a8:
    // 0x2437a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2437a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2437ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2437acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2437b0: 0x24a5b910  addiu       $a1, $a1, -0x46F0
    ctx->pc = 0x2437b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949136));
    // 0x2437b4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2437B4u;
    SET_GPR_U32(ctx, 31, 0x2437BCu);
    ctx->pc = 0x2437B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2437B4u;
    // 0x2437b8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2437B4u, 0x2437BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2437BCu;
label_2437bc:
    // 0x2437bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2437bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2437c0:
    // 0x2437c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2437c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2437c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2437c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2437c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2437c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2437cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2437ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2437d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2437D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2437D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2437D0u;
        // 0x2437d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2437D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2437D8u;
}
