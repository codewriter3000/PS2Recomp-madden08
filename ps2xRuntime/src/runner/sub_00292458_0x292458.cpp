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

// Function: sub_00292458
// Address: 0x292458 - 0x2925e8
void sub_00292458_0x292458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00292458_0x292458");
#endif

    switch (ctx->pc) {
        case 0x2924c4u: goto label_2924c4;
        case 0x29250cu: goto label_29250c;
        case 0x292554u: goto label_292554;
        case 0x29256cu: goto label_29256c;
        case 0x292588u: goto label_292588;
        case 0x29259cu: goto label_29259c;
        case 0x2925a8u: goto label_2925a8;
        default: break;
    }

    ctx->pc = 0x292458u;

    // 0x292458: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x292458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x29245c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x29245cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x292460: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x292460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x292464: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x292464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x292468: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x292468u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x29246c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x29246cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x292470: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x292470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292474: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x292474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x292478: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x292478u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29247c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x29247cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x292480: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x292480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x292484: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x292484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x292488: 0x26087480  addiu       $t0, $s0, 0x7480
    ctx->pc = 0x292488u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 29824));
    // 0x29248c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x29248cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x292490: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x292490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x292494: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x292494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x292498: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x292498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29249c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x29249cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x16748Cu));
    // 0x2924a0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x2924a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2924a4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x2924a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2924a8: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x2924a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2924ac: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x2924acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2924b0: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x2924b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x2924b4: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x2924b4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x16748Du));
    // 0x2924b8: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x2924b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x2924bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2924BCu;
    SET_GPR_U32(ctx, 31, 0x2924C4u);
    ctx->pc = 0x2924C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2924BCu;
    // 0x2924c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2924BCu, 0x2924C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2924C4u;
label_2924c4:
    // 0x2924c4: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x2924c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x2924c8: 0x26087480  addiu       $t0, $s0, 0x7480
    ctx->pc = 0x2924c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 29824));
    // 0x2924cc: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x2924ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2924d0: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x2924d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2924d4: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x2924d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x2924d8: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x2924d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x2924dc: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x2924dcu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x2924e0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x2924e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2924e4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x2924e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2924e8: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x2924e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2924ec: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x2924ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2924f0: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x2924f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x2924f4: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x2924f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x2924f8: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x2924f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x2924fc: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x2924fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x292500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x292500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292504: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x292504u;
    SET_GPR_U32(ctx, 31, 0x29250Cu);
    ctx->pc = 0x292508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292504u;
    // 0x292508: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x292504u, 0x29250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29250Cu;
label_29250c:
    // 0x29250c: 0x26087480  addiu       $t0, $s0, 0x7480
    ctx->pc = 0x29250cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 29824));
    // 0x292510: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x292510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x292514: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x292514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x292518: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x292518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29251c: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x29251cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x292520: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x292520u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x292524: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x292524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x292528: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x292528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29252c: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x29252cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x292530: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x292530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x292534: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x292534u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x292538: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x292538u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x29253c: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x29253cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x292540: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x292540u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x292544: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x292544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x292548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x292548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29254c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29254Cu;
    SET_GPR_U32(ctx, 31, 0x292554u);
    ctx->pc = 0x292550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29254Cu;
    // 0x292550: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29254Cu, 0x292554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292554u;
label_292554:
    // 0x292554: 0x8f82f908  lw          $v0, -0x6F8($gp)
    ctx->pc = 0x292554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965512)));
    // 0x292558: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x292558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29255c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x29255Cu;
    {
        const bool branch_taken_0x29255c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x292560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29255Cu;
        // 0x292560: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29255c) {
            ctx->pc = 0x2925B0u;
            goto label_2925b0;
        }
    }
    ctx->pc = 0x292564u;
    // 0x292564: 0xc0a49cc  jal         func_292730
    ctx->pc = 0x292564u;
    SET_GPR_U32(ctx, 31, 0x29256Cu);
    ctx->pc = 0x292568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292564u;
    // 0x292568: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292730u, 0x292564u, 0x29256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29256Cu;
label_29256c:
    // 0x29256c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29256cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x292570: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x292570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292574: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x292574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292578: 0x24a57490  addiu       $a1, $a1, 0x7490
    ctx->pc = 0x292578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29840));
    // 0x29257c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29257cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x292580u;
    SET_GPR_U32(ctx, 31, 0x292588u);
    ctx->pc = 0x292584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292580u;
    // 0x292584: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x292580u, 0x292588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292588u;
label_292588:
    // 0x292588: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x292588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29258c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29258cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292590: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x292590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292594: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x292594u;
    SET_GPR_U32(ctx, 31, 0x29259Cu);
    ctx->pc = 0x292598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292594u;
    // 0x292598: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x292594u, 0x29259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29259Cu;
label_29259c:
    // 0x29259c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29259cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2925a0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2925A0u;
    SET_GPR_U32(ctx, 31, 0x2925A8u);
    ctx->pc = 0x2925A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2925A0u;
    // 0x2925a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2925A0u, 0x2925A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2925A8u;
label_2925a8:
    // 0x2925a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2925A8u;
    {
        const bool branch_taken_0x2925a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2925ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2925A8u;
        // 0x2925ac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2925a8) {
            ctx->pc = 0x2925C8u;
            goto label_2925c8;
        }
    }
    ctx->pc = 0x2925B0u;
label_2925b0:
    // 0x2925b0: 0x2446d0b0  addiu       $a2, $v0, -0x2F50
    ctx->pc = 0x2925b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955184));
    // 0x2925b4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2925b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2925b8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2925b8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2925bc: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x2925bcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2925c0: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x2925c0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2925c4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2925c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2925c8:
    // 0x2925c8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2925c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2925cc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2925ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2925d0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2925d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2925d4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2925d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2925d8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2925d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2925dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2925DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2925E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2925DCu;
        // 0x2925e0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2925DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2925E4u;
    // 0x2925e4: 0x0  nop
    ctx->pc = 0x2925e4u;
    // NOP
}
