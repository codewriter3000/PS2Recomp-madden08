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

// Function: sub_0024A748
// Address: 0x24a748 - 0x24a8f8
void sub_0024A748_0x24a748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A748_0x24a748");
#endif

    switch (ctx->pc) {
        case 0x24a7b0u: goto label_24a7b0;
        case 0x24a834u: goto label_24a834;
        case 0x24a85cu: goto label_24a85c;
        case 0x24a878u: goto label_24a878;
        case 0x24a888u: goto label_24a888;
        case 0x24a89cu: goto label_24a89c;
        case 0x24a8b4u: goto label_24a8b4;
        default: break;
    }

    ctx->pc = 0x24a748u;

    // 0x24a748: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x24a748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x24a74c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24a750: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x24a750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x24a754: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x24a754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x24a758: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24a758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a75c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x24a75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x24a760: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x24a760u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24a764: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x24a764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x24a768: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x24a768u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x24a76c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x24a76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x24a770: 0x37a4000b  ori         $a0, $sp, 0xB
    ctx->pc = 0x24a770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)11);
    // 0x24a774: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24a774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x24a778: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24a778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a77c: 0x24490d40  addiu       $t1, $v0, 0xD40
    ctx->pc = 0x24a77cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 3392));
    // 0x24a780: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x24a780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x24a784: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x24a784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x24a788: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x24a788u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x150D48u));
    // 0x24a78c: 0x81280009  lb          $t0, 0x9($t1)
    ctx->pc = 0x24a78cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x150D49u));
    // 0x24a790: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x24a790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24a794: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x24a794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24a798: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x24a798u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x24a79c: 0xa3a80009  sb          $t0, 0x9($sp)
    ctx->pc = 0x24a79cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x24a7a0: 0x8123000a  lb          $v1, 0xA($t1)
    ctx->pc = 0x24a7a0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x150D4Au));
    // 0x24a7a4: 0xa3a3000a  sb          $v1, 0xA($sp)
    ctx->pc = 0x24a7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x24a7a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24A7A8u;
    SET_GPR_U32(ctx, 31, 0x24A7B0u);
    ctx->pc = 0x24A7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A7A8u;
    // 0x24a7ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24A7A8u, 0x24A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7B0u;
label_24a7b0:
    // 0x24a7b0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24a7b4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x24a7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24a7b8: 0x244707f8  addiu       $a3, $v0, 0x7F8
    ctx->pc = 0x24a7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2040));
    // 0x24a7bc: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x24a7bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x24a7c0: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x24a7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x24a7c4: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x24a7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x24a7c8: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x24a7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x24a7cc: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x24a7ccu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x150804u));
    // 0x24a7d0: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x24a7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24a7d4: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x24a7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24a7d8: 0xaba5001b  swl         $a1, 0x1B($sp)
    ctx->pc = 0x24a7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24a7dc: 0xbba50018  swr         $a1, 0x18($sp)
    ctx->pc = 0x24a7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24a7e0: 0xa3a6001c  sb          $a2, 0x1C($sp)
    ctx->pc = 0x24a7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x24a7e4: 0x80e3000d  lb          $v1, 0xD($a3)
    ctx->pc = 0x24a7e4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x150805u));
    // 0x24a7e8: 0xa3a3001d  sb          $v1, 0x1D($sp)
    ctx->pc = 0x24a7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x24a7ec: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x24a7ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a7f0: 0x244707f8  addiu       $a3, $v0, 0x7F8
    ctx->pc = 0x24a7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2040));
    // 0x24a7f4: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x24a7f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x24a7f8: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x24a7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x24a7fc: 0x88e9000b  lwl         $t1, 0xB($a3)
    ctx->pc = 0x24a7fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x24a800: 0x98e90008  lwr         $t1, 0x8($a3)
    ctx->pc = 0x24a800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x24a804: 0x80e3000c  lb          $v1, 0xC($a3)
    ctx->pc = 0x24a804u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x150804u));
    // 0x24a808: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x24a808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24a80c: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x24a80cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24a810: 0xaba9002b  swl         $t1, 0x2B($sp)
    ctx->pc = 0x24a810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24a814: 0xbba90028  swr         $t1, 0x28($sp)
    ctx->pc = 0x24a814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24a818: 0xa3a3002c  sb          $v1, 0x2C($sp)
    ctx->pc = 0x24a818u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x24a81c: 0x80e8000d  lb          $t0, 0xD($a3)
    ctx->pc = 0x24a81cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x150805u));
    // 0x24a820: 0xa3a8002d  sb          $t0, 0x2D($sp)
    ctx->pc = 0x24a820u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 8));
    // 0x24a824: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x24a824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x24a828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24a828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a82c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24A82Cu;
    SET_GPR_U32(ctx, 31, 0x24A834u);
    ctx->pc = 0x24A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A82Cu;
    // 0x24a830: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24A82Cu, 0x24A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A834u;
label_24a834:
    // 0x24a834: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24a834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24a838: 0x12420020  beq         $s2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x24A838u;
    {
        const bool branch_taken_0x24a838 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x24A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A838u;
        // 0x24a83c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a838) {
            ctx->pc = 0x24A8BCu;
            goto label_24a8bc;
        }
    }
    ctx->pc = 0x24A840u;
    // 0x24a840: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x24a840u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a844: 0x24a50d50  addiu       $a1, $a1, 0xD50
    ctx->pc = 0x24a844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3408));
    // 0x24a848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24a848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a84c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24a84cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a850: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24a850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24A854u;
    SET_GPR_U32(ctx, 31, 0x24A85Cu);
    ctx->pc = 0x24A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A854u;
    // 0x24a858: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24A854u, 0x24A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A85Cu;
label_24a85c:
    // 0x24a85c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24a85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a860: 0x16830010  bne         $s4, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24A860u;
    {
        const bool branch_taken_0x24a860 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x24A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A860u;
        // 0x24a864: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a860) {
            ctx->pc = 0x24A8A4u;
            goto label_24a8a4;
        }
    }
    ctx->pc = 0x24A868u;
    // 0x24a868: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a86c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24a86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a870: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x24A870u;
    SET_GPR_U32(ctx, 31, 0x24A878u);
    ctx->pc = 0x24A874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A870u;
    // 0x24a874: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x24A870u, 0x24A878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A878u;
label_24a878:
    // 0x24a878: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x24a878u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24a87c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x24a87cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x24a880: 0xc0925c6  jal         func_249718
    ctx->pc = 0x24A880u;
    SET_GPR_U32(ctx, 31, 0x24A888u);
    ctx->pc = 0x24A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A880u;
    // 0x24a884: 0x2610bc58  addiu       $s0, $s0, -0x43A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249718u, 0x24A880u, 0x24A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A888u;
label_24a888:
    // 0x24a888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24a888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a88c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24a88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a890: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24a890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a894: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24A894u;
    SET_GPR_U32(ctx, 31, 0x24A89Cu);
    ctx->pc = 0x24A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A894u;
    // 0x24a898: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24A894u, 0x24A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A89Cu;
label_24a89c:
    // 0x24a89c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x24A89Cu;
    {
        const bool branch_taken_0x24a89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A89Cu;
        // 0x24a8a0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a89c) {
            ctx->pc = 0x24A8D8u;
            goto label_24a8d8;
        }
    }
    ctx->pc = 0x24A8A4u;
label_24a8a4:
    // 0x24a8a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24a8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a8a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a8ac: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x24A8ACu;
    SET_GPR_U32(ctx, 31, 0x24A8B4u);
    ctx->pc = 0x24A8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A8ACu;
    // 0x24a8b0: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x24A8ACu, 0x24A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A8B4u;
label_24a8b4:
    // 0x24a8b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24A8B4u;
    {
        const bool branch_taken_0x24a8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8B4u;
        // 0x24a8b8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a8b4) {
            ctx->pc = 0x24A8D8u;
            goto label_24a8d8;
        }
    }
    ctx->pc = 0x24A8BCu;
label_24a8bc:
    // 0x24a8bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24a8c0: 0x2444bc40  addiu       $a0, $v0, -0x43C0
    ctx->pc = 0x24a8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x24a8c4: 0x80880000  lb          $t0, 0x0($a0)
    ctx->pc = 0x24a8c4u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90BC40u));
    // 0x24a8c8: 0x80890001  lb          $t1, 0x1($a0)
    ctx->pc = 0x24a8c8u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90BC41u));
    // 0x24a8cc: 0xa2280000  sb          $t0, 0x0($s1)
    ctx->pc = 0x24a8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x24a8d0: 0xa2290001  sb          $t1, 0x1($s1)
    ctx->pc = 0x24a8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x24a8d4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x24a8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_24a8d8:
    // 0x24a8d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x24a8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24a8dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x24a8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24a8e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x24a8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24a8e4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x24a8e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24a8e8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24a8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24a8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x24A8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8ECu;
        // 0x24a8f0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A8F4u;
    // 0x24a8f4: 0x0  nop
    ctx->pc = 0x24a8f4u;
    // NOP
}
