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

// Function: FUN_0022f2d0
// Address: 0x22f2d0 - 0x22f530
void FUN_0022f2d0_0x22f2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022f2d0_0x22f2d0");
#endif

    switch (ctx->pc) {
        case 0x22f364u: goto label_22f364;
        case 0x22f3acu: goto label_22f3ac;
        case 0x22f3f4u: goto label_22f3f4;
        case 0x22f41cu: goto label_22f41c;
        case 0x22f438u: goto label_22f438;
        case 0x22f460u: goto label_22f460;
        case 0x22f470u: goto label_22f470;
        case 0x22f480u: goto label_22f480;
        case 0x22f490u: goto label_22f490;
        case 0x22f4a8u: goto label_22f4a8;
        case 0x22f4b8u: goto label_22f4b8;
        case 0x22f4c4u: goto label_22f4c4;
        case 0x22f4e0u: goto label_22f4e0;
        case 0x22f4e8u: goto label_22f4e8;
        case 0x22f4fcu: goto label_22f4fc;
        default: break;
    }

    ctx->pc = 0x22f2d0u;

    // 0x22f2d0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x22f2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x22f2d4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x22f2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x22f2d8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x22f2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x22f2dc: 0x3c100014  lui         $s0, 0x14
    ctx->pc = 0x22f2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20 << 16));
    // 0x22f2e0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x22f2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x22f2e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22f2e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f2e8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x22f2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x22f2ec: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x22f2ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f2f0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x22f2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x22f2f4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x22f2f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f2f8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x22f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x22f2fc: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x22f2fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f300: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x22f300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x22f304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f308: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x22f308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x22f30c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x22f30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22f310: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x22f310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22f314: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x22f314u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f318: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x22f318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x22f31c: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x22f31cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f320: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22f320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x22f324: 0xafa9006c  sw          $t1, 0x6C($sp)
    ctx->pc = 0x22f324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 9));
    // 0x22f328: 0x26087480  addiu       $t0, $s0, 0x7480
    ctx->pc = 0x22f328u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 29824));
    // 0x22f32c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x22f32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x22f330: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x22f330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x22f334: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x22f334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x22f338: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x22f338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x22f33c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x22f33cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x14748Cu));
    // 0x22f340: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x22f340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22f344: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x22f344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22f348: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x22f348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22f34c: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x22f34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22f350: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x22f350u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x22f354: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x22f354u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x14748Du));
    // 0x22f358: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x22f358u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x22f35c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22F35Cu;
    SET_GPR_U32(ctx, 31, 0x22F364u);
    ctx->pc = 0x22F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F35Cu;
    // 0x22f360: 0x37a4000e  ori         $a0, $sp, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22F35Cu, 0x22F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F364u;
label_22f364:
    // 0x22f364: 0x26087480  addiu       $t0, $s0, 0x7480
    ctx->pc = 0x22f364u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 29824));
    // 0x22f368: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x22f368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x22f36c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x22f36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x22f370: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x22f370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x22f374: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x22f374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x22f378: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x22f378u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x22f37c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x22f37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22f380: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x22f380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22f384: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x22f384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22f388: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x22f388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22f38c: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x22f38cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x22f390: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x22f390u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x22f394: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x22f394u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x22f398: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x22f398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22f39c: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x22f39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x22f3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f3a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22F3A4u;
    SET_GPR_U32(ctx, 31, 0x22F3ACu);
    ctx->pc = 0x22F3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F3A4u;
    // 0x22f3a8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22F3A4u, 0x22F3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F3ACu;
label_22f3ac:
    // 0x22f3ac: 0x26087480  addiu       $t0, $s0, 0x7480
    ctx->pc = 0x22f3acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 29824));
    // 0x22f3b0: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x22f3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x22f3b4: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x22f3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x22f3b8: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x22f3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x22f3bc: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x22f3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x22f3c0: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x22f3c0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x22f3c4: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x22f3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22f3c8: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x22f3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22f3cc: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x22f3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22f3d0: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x22f3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22f3d4: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x22f3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x22f3d8: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x22f3d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x22f3dc: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x22f3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x22f3e0: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x22f3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x22f3e4: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x22f3e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x22f3e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f3ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22F3ECu;
    SET_GPR_U32(ctx, 31, 0x22F3F4u);
    ctx->pc = 0x22F3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F3ECu;
    // 0x22f3f0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22F3ECu, 0x22F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F3F4u;
label_22f3f4:
    // 0x22f3f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22f3f8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22f3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22f3fc: 0x24424798  addiu       $v0, $v0, 0x4798
    ctx->pc = 0x22f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18328));
    // 0x22f400: 0x24a583a8  addiu       $a1, $a1, -0x7C58
    ctx->pc = 0x22f400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935464));
    // 0x22f404: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x22f404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x22f408: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x22f408u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x22f40c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22f40cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22f410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F414u;
    SET_GPR_U32(ctx, 31, 0x22F41Cu);
    ctx->pc = 0x22F418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F414u;
    // 0x22f418: 0xa4510004  sh          $s1, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F414u, 0x22F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F41Cu;
label_22f41c:
    // 0x22f41c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22f41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22f420: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x22f420u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22f424: 0x24a57560  addiu       $a1, $a1, 0x7560
    ctx->pc = 0x22f424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30048));
    // 0x22f428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22f428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f42c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22f42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f430: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F430u;
    SET_GPR_U32(ctx, 31, 0x22F438u);
    ctx->pc = 0x22F434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F430u;
    // 0x22f434: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F430u, 0x22F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F438u;
label_22f438:
    // 0x22f438: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x22f438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22f43c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x22f43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x22f440: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22F440u;
    {
        const bool branch_taken_0x22f440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F440u;
        // 0x22f444: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f440) {
            ctx->pc = 0x22F498u;
            goto label_22f498;
        }
    }
    ctx->pc = 0x22F448u;
    // 0x22f448: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x22f448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x22f44c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22f44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f450: 0x2610b278  addiu       $s0, $s0, -0x4D88
    ctx->pc = 0x22f450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947448));
    // 0x22f454: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x22f454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f458: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22F458u;
    SET_GPR_U32(ctx, 31, 0x22F460u);
    ctx->pc = 0x22F45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F458u;
    // 0x22f45c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22F458u, 0x22F460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F460u;
label_22f460:
    // 0x22f460: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x22f460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x22f464: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x22f464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f468: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22F468u;
    SET_GPR_U32(ctx, 31, 0x22F470u);
    ctx->pc = 0x22F46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F468u;
    // 0x22f46c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22F468u, 0x22F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F470u;
label_22f470:
    // 0x22f470: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22f470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f474: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x22f474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f478: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22F478u;
    SET_GPR_U32(ctx, 31, 0x22F480u);
    ctx->pc = 0x22F47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F478u;
    // 0x22f47c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22F478u, 0x22F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F480u;
label_22f480:
    // 0x22f480: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x22f480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x22f484: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22f484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f488: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22F488u;
    SET_GPR_U32(ctx, 31, 0x22F490u);
    ctx->pc = 0x22F48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F488u;
    // 0x22f48c: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22F488u, 0x22F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F490u;
label_22f490:
    // 0x22f490: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22F490u;
    {
        const bool branch_taken_0x22f490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F490u;
        // 0x22f494: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f490) {
            ctx->pc = 0x22F500u;
            goto label_22f500;
        }
    }
    ctx->pc = 0x22F498u;
label_22f498:
    // 0x22f498: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x22f498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x22f49c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22f49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f4a0: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x22F4A0u;
    SET_GPR_U32(ctx, 31, 0x22F4A8u);
    ctx->pc = 0x22F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4A0u;
    // 0x22f4a4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x22F4A0u, 0x22F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4A8u;
label_22f4a8:
    // 0x22f4a8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x22f4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f4ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22f4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f4b0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22F4B0u;
    SET_GPR_U32(ctx, 31, 0x22F4B8u);
    ctx->pc = 0x22F4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4B0u;
    // 0x22f4b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22F4B0u, 0x22F4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4B8u;
label_22f4b8:
    // 0x22f4b8: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x22f4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x22f4bc: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x22F4BCu;
    SET_GPR_U32(ctx, 31, 0x22F4C4u);
    ctx->pc = 0x22F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4BCu;
    // 0x22f4c0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x22F4BCu, 0x22F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4C4u;
label_22f4c4:
    // 0x22f4c4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x22f4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x22f4c8: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x22f4c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x22f4cc: 0x2610b2b0  addiu       $s0, $s0, -0x4D50
    ctx->pc = 0x22f4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947504));
    // 0x22f4d0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x22f4d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f4d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22f4d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f4d8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x22F4D8u;
    SET_GPR_U32(ctx, 31, 0x22F4E0u);
    ctx->pc = 0x22F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4D8u;
    // 0x22f4dc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x22F4D8u, 0x22F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4E0u;
label_22f4e0:
    // 0x22f4e0: 0xc087484  jal         func_21D210
    ctx->pc = 0x22F4E0u;
    SET_GPR_U32(ctx, 31, 0x22F4E8u);
    ctx->pc = 0x22F4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4E0u;
    // 0x22f4e4: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x22F4E0u, 0x22F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4E8u;
label_22f4e8:
    // 0x22f4e8: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x22f4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x22f4ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22f4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f4f0: 0x8fa50118  lw          $a1, 0x118($sp)
    ctx->pc = 0x22f4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x22f4f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x22F4F4u;
    SET_GPR_U32(ctx, 31, 0x22F4FCu);
    ctx->pc = 0x22F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4F4u;
    // 0x22f4f8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x22F4F4u, 0x22F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4FCu;
label_22f4fc:
    // 0x22f4fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22f500:
    // 0x22f500: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x22f500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x22f504: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x22f504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22f508: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x22f508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x22f50c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x22f50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x22f510: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x22f510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22f514: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x22f514u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22f518: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x22f518u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22f51c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x22f51cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22f520: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22f520u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22f524: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22f524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22f528: 0x3e00008  jr          $ra
    ctx->pc = 0x22F528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F528u;
        // 0x22f52c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F530u;
}
