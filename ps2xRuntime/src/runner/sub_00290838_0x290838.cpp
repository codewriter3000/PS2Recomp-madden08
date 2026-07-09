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

// Function: sub_00290838
// Address: 0x290838 - 0x290990
void sub_00290838_0x290838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00290838_0x290838");
#endif

    switch (ctx->pc) {
        case 0x2908a0u: goto label_2908a0;
        case 0x290924u: goto label_290924;
        case 0x29093cu: goto label_29093c;
        case 0x29094cu: goto label_29094c;
        case 0x290960u: goto label_290960;
        case 0x29096cu: goto label_29096c;
        default: break;
    }

    ctx->pc = 0x290838u;

    // 0x290838: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x290838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x29083c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x29083cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x290840: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x290840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x290844: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x290844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x290848: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x290848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29084c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x29084cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x290850: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x290850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290854: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x290854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x290858: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x290858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29085c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x29085cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x290860: 0x37a4000b  ori         $a0, $sp, 0xB
    ctx->pc = 0x290860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)11);
    // 0x290864: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x290864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x290868: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x290868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29086c: 0x24494e08  addiu       $t1, $v0, 0x4E08
    ctx->pc = 0x29086cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19976));
    // 0x290870: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x290870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x290874: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x290874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x290878: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x290878u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x164E10u));
    // 0x29087c: 0x81280009  lb          $t0, 0x9($t1)
    ctx->pc = 0x29087cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164E11u));
    // 0x290880: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x290880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x290884: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x290884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x290888: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x290888u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x29088c: 0xa3a80009  sb          $t0, 0x9($sp)
    ctx->pc = 0x29088cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x290890: 0x8123000a  lb          $v1, 0xA($t1)
    ctx->pc = 0x290890u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164E12u));
    // 0x290894: 0xa3a3000a  sb          $v1, 0xA($sp)
    ctx->pc = 0x290894u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x290898: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x290898u;
    SET_GPR_U32(ctx, 31, 0x2908A0u);
    ctx->pc = 0x29089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290898u;
    // 0x29089c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x290898u, 0x2908A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2908A0u;
label_2908a0:
    // 0x2908a0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2908a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2908a4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x2908a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2908a8: 0x24474da0  addiu       $a3, $v0, 0x4DA0
    ctx->pc = 0x2908a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x2908ac: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x2908acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2908b0: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x2908b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2908b4: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x2908b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x2908b8: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x2908b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2908bc: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x2908bcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x164DACu));
    // 0x2908c0: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x2908c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2908c4: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x2908c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2908c8: 0xaba5001b  swl         $a1, 0x1B($sp)
    ctx->pc = 0x2908c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2908cc: 0xbba50018  swr         $a1, 0x18($sp)
    ctx->pc = 0x2908ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2908d0: 0xa3a6001c  sb          $a2, 0x1C($sp)
    ctx->pc = 0x2908d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x2908d4: 0x80e3000d  lb          $v1, 0xD($a3)
    ctx->pc = 0x2908d4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x2908d8: 0xa3a3001d  sb          $v1, 0x1D($sp)
    ctx->pc = 0x2908d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x2908dc: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x2908dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2908e0: 0x24474da0  addiu       $a3, $v0, 0x4DA0
    ctx->pc = 0x2908e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x2908e4: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x2908e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2908e8: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x2908e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2908ec: 0x88e9000b  lwl         $t1, 0xB($a3)
    ctx->pc = 0x2908ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x2908f0: 0x98e90008  lwr         $t1, 0x8($a3)
    ctx->pc = 0x2908f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x2908f4: 0x80e3000c  lb          $v1, 0xC($a3)
    ctx->pc = 0x2908f4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DACu));
    // 0x2908f8: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x2908f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2908fc: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x2908fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x290900: 0xaba9002b  swl         $t1, 0x2B($sp)
    ctx->pc = 0x290900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x290904: 0xbba90028  swr         $t1, 0x28($sp)
    ctx->pc = 0x290904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x290908: 0xa3a3002c  sb          $v1, 0x2C($sp)
    ctx->pc = 0x290908u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x29090c: 0x80e8000d  lb          $t0, 0xD($a3)
    ctx->pc = 0x29090cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DADu));
    // 0x290910: 0xa3a8002d  sb          $t0, 0x2D($sp)
    ctx->pc = 0x290910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 8));
    // 0x290914: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x290914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x290918: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x290918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29091c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29091Cu;
    SET_GPR_U32(ctx, 31, 0x290924u);
    ctx->pc = 0x290920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29091Cu;
    // 0x290920: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29091Cu, 0x290924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290924u;
label_290924:
    // 0x290924: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x290924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x290928: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x290928u;
    {
        const bool branch_taken_0x290928 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290928u;
        // 0x29092c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290928) {
            ctx->pc = 0x290960u;
            goto label_290960;
        }
    }
    ctx->pc = 0x290930u;
    // 0x290930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x290930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290934: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290934u;
    SET_GPR_U32(ctx, 31, 0x29093Cu);
    ctx->pc = 0x290938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290934u;
    // 0x290938: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290934u, 0x29093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29093Cu;
label_29093c:
    // 0x29093c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29093cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290940: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x290940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290944: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x290944u;
    SET_GPR_U32(ctx, 31, 0x29094Cu);
    ctx->pc = 0x290948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290944u;
    // 0x290948: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x290944u, 0x29094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29094Cu;
label_29094c:
    // 0x29094c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29094cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290950: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x290950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x290954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290958: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290958u;
    SET_GPR_U32(ctx, 31, 0x290960u);
    ctx->pc = 0x29095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290958u;
    // 0x29095c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290958u, 0x290960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290960u;
label_290960:
    // 0x290960: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x290960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290964: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x290964u;
    SET_GPR_U32(ctx, 31, 0x29096Cu);
    ctx->pc = 0x290968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290964u;
    // 0x290968: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x290964u, 0x29096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29096Cu;
label_29096c:
    // 0x29096c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x29096cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x290970: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x290970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x290974: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x290974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x290978: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x290978u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29097c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x29097cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x290980: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x290980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x290984: 0x3e00008  jr          $ra
    ctx->pc = 0x290984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x290988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290984u;
        // 0x290988: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29098Cu;
    // 0x29098c: 0x0  nop
    ctx->pc = 0x29098cu;
    // NOP
}
