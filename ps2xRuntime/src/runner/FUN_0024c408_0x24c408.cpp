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

// Function: FUN_0024c408
// Address: 0x24c408 - 0x24c598
void FUN_0024c408_0x24c408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c408_0x24c408");
#endif

    switch (ctx->pc) {
        case 0x24c474u: goto label_24c474;
        case 0x24c4bcu: goto label_24c4bc;
        case 0x24c504u: goto label_24c504;
        case 0x24c538u: goto label_24c538;
        case 0x24c54cu: goto label_24c54c;
        case 0x24c558u: goto label_24c558;
        default: break;
    }

    ctx->pc = 0x24c408u;

    // 0x24c408: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x24c408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x24c40c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x24c40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24c410: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x24c410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x24c414: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x24c414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x24c418: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x24c418u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x24c41c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x24c41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x24c420: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24c420u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c424: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x24c424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x24c428: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24c428u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c42c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x24c42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x24c430: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x24c430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x24c434: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x24c434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x24c438: 0x260807f8  addiu       $t0, $s0, 0x7F8
    ctx->pc = 0x24c438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 2040));
    // 0x24c43c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x24c43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24c440: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x24c440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24c444: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x24c444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x24c448: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x24c448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x24c44c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x24c44cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x150804u));
    // 0x24c450: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x24c450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24c454: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x24c454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24c458: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x24c458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c45c: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x24c45cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c460: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x24c460u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x24c464: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x24c464u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x150805u));
    // 0x24c468: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x24c468u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x24c46c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24C46Cu;
    SET_GPR_U32(ctx, 31, 0x24C474u);
    ctx->pc = 0x24C470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C46Cu;
    // 0x24c470: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24C46Cu, 0x24C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C474u;
label_24c474:
    // 0x24c474: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x24c474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x24c478: 0x260807f8  addiu       $t0, $s0, 0x7F8
    ctx->pc = 0x24c478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 2040));
    // 0x24c47c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x24c47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24c480: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x24c480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24c484: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x24c484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x24c488: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x24c488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x24c48c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x24c48cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x24c490: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x24c490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24c494: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x24c494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24c498: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x24c498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c49c: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x24c49cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c4a0: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x24c4a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x24c4a4: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x24c4a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x24c4a8: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x24c4a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x24c4ac: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x24c4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24c4b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24c4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24C4B4u;
    SET_GPR_U32(ctx, 31, 0x24C4BCu);
    ctx->pc = 0x24C4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C4B4u;
    // 0x24c4b8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24C4B4u, 0x24C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C4BCu;
label_24c4bc:
    // 0x24c4bc: 0x260807f8  addiu       $t0, $s0, 0x7F8
    ctx->pc = 0x24c4bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 2040));
    // 0x24c4c0: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x24c4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24c4c4: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x24c4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24c4c8: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x24c4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x24c4cc: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x24c4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x24c4d0: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x24c4d0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x24c4d4: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x24c4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24c4d8: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x24c4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24c4dc: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x24c4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c4e0: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x24c4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c4e4: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x24c4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x24c4e8: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x24c4e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x24c4ec: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x24c4ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x24c4f0: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x24c4f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24c4f4: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x24c4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x24c4f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24c4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24C4FCu;
    SET_GPR_U32(ctx, 31, 0x24C504u);
    ctx->pc = 0x24C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C4FCu;
    // 0x24c500: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24C4FCu, 0x24C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C504u;
label_24c504:
    // 0x24c504: 0x8f82e50c  lw          $v0, -0x1AF4($gp)
    ctx->pc = 0x24c504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960396)));
    // 0x24c508: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x24c508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24c50c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x24C50Cu;
    {
        const bool branch_taken_0x24c50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C50Cu;
        // 0x24c510: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c50c) {
            ctx->pc = 0x24C560u;
            goto label_24c560;
        }
    }
    ctx->pc = 0x24C514u;
    // 0x24c514: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c518: 0x24424e90  addiu       $v0, $v0, 0x4E90
    ctx->pc = 0x24c518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20112));
    // 0x24c51c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24c51cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c520: 0x24a518c8  addiu       $a1, $a1, 0x18C8
    ctx->pc = 0x24c520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6344));
    // 0x24c524: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24c524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c528: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24c528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c52c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x24c52cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c530: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C530u;
    SET_GPR_U32(ctx, 31, 0x24C538u);
    ctx->pc = 0x24C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C530u;
    // 0x24c534: 0xa4530004  sh          $s3, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C530u, 0x24C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C538u;
label_24c538:
    // 0x24c538: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24c538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c53c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24c53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c540: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24c540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c544: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x24C544u;
    SET_GPR_U32(ctx, 31, 0x24C54Cu);
    ctx->pc = 0x24C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C544u;
    // 0x24c548: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x24C544u, 0x24C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C54Cu;
label_24c54c:
    // 0x24c54c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24c54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c550: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x24C550u;
    SET_GPR_U32(ctx, 31, 0x24C558u);
    ctx->pc = 0x24C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C550u;
    // 0x24c554: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x24C550u, 0x24C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C558u;
label_24c558:
    // 0x24c558: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24C558u;
    {
        const bool branch_taken_0x24c558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C558u;
        // 0x24c55c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c558) {
            ctx->pc = 0x24C57Cu;
            goto label_24c57c;
        }
    }
    ctx->pc = 0x24C560u;
label_24c560:
    // 0x24c560: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24c560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24c564: 0x2446bc40  addiu       $a2, $v0, -0x43C0
    ctx->pc = 0x24c564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x24c568: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x24c568u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x24c56c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x24c56cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BC41u));
    // 0x24c570: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x24c570u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24c574: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x24c574u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24c578: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x24c578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_24c57c:
    // 0x24c57c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x24c57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24c580: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x24c580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c584: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x24c584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c588: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x24c588u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24c58c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x24c58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24c590: 0x3e00008  jr          $ra
    ctx->pc = 0x24C590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C590u;
        // 0x24c594: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C598u;
}
