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

// Function: sub_0027A750
// Address: 0x27a750 - 0x27a960
void sub_0027A750_0x27a750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027A750_0x27a750");
#endif

    switch (ctx->pc) {
        case 0x27a7d4u: goto label_27a7d4;
        case 0x27a81cu: goto label_27a81c;
        case 0x27a868u: goto label_27a868;
        case 0x27a8c0u: goto label_27a8c0;
        case 0x27a8d0u: goto label_27a8d0;
        case 0x27a8e4u: goto label_27a8e4;
        case 0x27a900u: goto label_27a900;
        case 0x27a91cu: goto label_27a91c;
        case 0x27a92cu: goto label_27a92c;
        default: break;
    }

    ctx->pc = 0x27a750u;

    // 0x27a750: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x27a750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x27a754: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x27a754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x27a758: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x27a758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x27a75c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x27a75cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x27a760: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x27a760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x27a764: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x27a764u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x27a768: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x27a768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x27a76c: 0x3094ffff  andi        $s4, $a0, 0xFFFF
    ctx->pc = 0x27a76cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x27a770: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x27a770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x27a774: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x27a774u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a778: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x27a778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x27a77c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x27a77cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a780: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x27a780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x27a784: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x27a784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x27a788: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x27a788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x27a78c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27a78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a790: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x27a790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x27a794: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x27a794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x27a798: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x27a798u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x27a79c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x27a79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x27a7a0: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x27a7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x27a7a4: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x27a7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x27a7a8: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x27a7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x27a7ac: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x27a7acu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x15D114u));
    // 0x27a7b0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x27a7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27a7b4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x27a7b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27a7b8: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x27a7b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27a7bc: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x27a7bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27a7c0: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x27a7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x27a7c4: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x27a7c4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x15D115u));
    // 0x27a7c8: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x27a7c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x27a7cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27A7CCu;
    SET_GPR_U32(ctx, 31, 0x27A7D4u);
    ctx->pc = 0x27A7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A7CCu;
    // 0x27a7d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27A7CCu, 0x27A7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A7D4u;
label_27a7d4:
    // 0x27a7d4: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x27a7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x27a7d8: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x27a7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x27a7dc: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x27a7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x27a7e0: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x27a7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x27a7e4: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x27a7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x27a7e8: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x27a7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x27a7ec: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x27a7ecu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x27a7f0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x27a7f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27a7f4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x27a7f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27a7f8: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x27a7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27a7fc: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x27a7fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27a800: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x27a800u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x27a804: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x27a804u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x27a808: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x27a808u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x27a80c: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x27a80cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27a810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27a810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a814: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27A814u;
    SET_GPR_U32(ctx, 31, 0x27A81Cu);
    ctx->pc = 0x27A818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A814u;
    // 0x27a818: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27A814u, 0x27A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A81Cu;
label_27a81c:
    // 0x27a81c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x27a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x27a820: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x27a820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x27a824: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x27a824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27a828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a82c: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x27a82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x27a830: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x27a830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x27a834: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x27a834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x27a838: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x27a838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x27a83c: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x27a83cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x27a840: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x27a840u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x27a844: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x27a844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27a848: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x27a848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27a84c: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x27a84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27a850: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x27a850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27a854: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x27a854u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x27a858: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x27a858u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x27a85c: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x27a85cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x27a860: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27A860u;
    SET_GPR_U32(ctx, 31, 0x27A868u);
    ctx->pc = 0x27A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A860u;
    // 0x27a864: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27A860u, 0x27A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A868u;
label_27a868:
    // 0x27a868: 0x8f82f15c  lw          $v0, -0xEA4($gp)
    ctx->pc = 0x27a868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27a86c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x27a86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27a870: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x27A870u;
    {
        const bool branch_taken_0x27a870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A870u;
        // 0x27a874: 0x8f85f160  lw          $a1, -0xEA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a870) {
            ctx->pc = 0x27A908u;
            goto label_27a908;
        }
    }
    ctx->pc = 0x27A878u;
    // 0x27a878: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x27a878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x27a87c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x27a87cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27a880: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x27A880u;
    {
        const bool branch_taken_0x27a880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A880u;
        // 0x27a884: 0x2851018  mult        $v0, $s4, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a880) {
            ctx->pc = 0x27A908u;
            goto label_27a908;
        }
    }
    ctx->pc = 0x27A888u;
    // 0x27a888: 0x26660001  addiu       $a2, $s3, 0x1
    ctx->pc = 0x27a888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x27a88c: 0x8f83f164  lw          $v1, -0xE9C($gp)
    ctx->pc = 0x27a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a890: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x27a890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27a894: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x27a894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27a898: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27a898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27a89c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27a89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a8a0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x27a8a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27a8a4: 0x12240011  beq         $s1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27A8A4u;
    {
        const bool branch_taken_0x27a8a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x27A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A8A4u;
        // 0x27a8a8: 0xc5102b  sltu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a8a4) {
            ctx->pc = 0x27A8ECu;
            goto label_27a8ec;
        }
    }
    ctx->pc = 0x27A8ACu;
    // 0x27a8ac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27A8ACu;
    {
        const bool branch_taken_0x27a8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A8ACu;
        // 0x27a8b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a8ac) {
            ctx->pc = 0x27A8ECu;
            goto label_27a8ec;
        }
    }
    ctx->pc = 0x27A8B4u;
    // 0x27a8b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27a8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a8b8: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x27A8B8u;
    SET_GPR_U32(ctx, 31, 0x27A8C0u);
    ctx->pc = 0x27A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A8B8u;
    // 0x27a8bc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x27A8B8u, 0x27A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A8C0u;
label_27a8c0:
    // 0x27a8c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27a8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a8c4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27a8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a8c8: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x27A8C8u;
    SET_GPR_U32(ctx, 31, 0x27A8D0u);
    ctx->pc = 0x27A8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A8C8u;
    // 0x27a8cc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x27A8C8u, 0x27A8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A8D0u;
label_27a8d0:
    // 0x27a8d0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27a8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a8d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27a8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a8d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x27a8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a8dc: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x27A8DCu;
    SET_GPR_U32(ctx, 31, 0x27A8E4u);
    ctx->pc = 0x27A8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A8DCu;
    // 0x27a8e0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x27A8DCu, 0x27A8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A8E4u;
label_27a8e4:
    // 0x27a8e4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x27A8E4u;
    {
        const bool branch_taken_0x27a8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A8E4u;
        // 0x27a8e8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a8e4) {
            ctx->pc = 0x27A920u;
            goto label_27a920;
        }
    }
    ctx->pc = 0x27A8ECu;
label_27a8ec:
    // 0x27a8ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x27a8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x27a8f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x27a8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a8f4: 0x24c6c700  addiu       $a2, $a2, -0x3900
    ctx->pc = 0x27a8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952704));
    // 0x27a8f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27A8F8u;
    SET_GPR_U32(ctx, 31, 0x27A900u);
    ctx->pc = 0x27A8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A8F8u;
    // 0x27a8fc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27A8F8u, 0x27A900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A900u;
label_27a900:
    // 0x27a900: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27A900u;
    {
        const bool branch_taken_0x27a900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A900u;
        // 0x27a904: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a900) {
            ctx->pc = 0x27A920u;
            goto label_27a920;
        }
    }
    ctx->pc = 0x27A908u;
label_27a908:
    // 0x27a908: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x27a908u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x27a90c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x27a90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a910: 0x24c6c700  addiu       $a2, $a2, -0x3900
    ctx->pc = 0x27a910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952704));
    // 0x27a914: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27A914u;
    SET_GPR_U32(ctx, 31, 0x27A91Cu);
    ctx->pc = 0x27A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A914u;
    // 0x27a918: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27A914u, 0x27A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A91Cu;
label_27a91c:
    // 0x27a91c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x27a91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_27a920:
    // 0x27a920: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x27a920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a924: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27A924u;
    SET_GPR_U32(ctx, 31, 0x27A92Cu);
    ctx->pc = 0x27A928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A924u;
    // 0x27a928: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27A924u, 0x27A92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A92Cu;
label_27a92c:
    // 0x27a92c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x27a92cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a930: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x27a930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x27a934: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x27a934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x27a938: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x27a938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27a93c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x27a93cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27a940: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x27a940u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27a944: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x27a944u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27a948: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x27a948u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27a94c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x27a94cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27a950: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x27a950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27a954: 0x3e00008  jr          $ra
    ctx->pc = 0x27A954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A954u;
        // 0x27a958: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A95Cu;
    // 0x27a95c: 0x0  nop
    ctx->pc = 0x27a95cu;
    // NOP
}
