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

// Function: FUN_002719d0
// Address: 0x2719d0 - 0x271cc0
void FUN_002719d0_0x2719d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002719d0_0x2719d0");
#endif

    switch (ctx->pc) {
        case 0x271a40u: goto label_271a40;
        case 0x271a8cu: goto label_271a8c;
        case 0x271ad8u: goto label_271ad8;
        case 0x271b48u: goto label_271b48;
        case 0x271b5cu: goto label_271b5c;
        case 0x271b8cu: goto label_271b8c;
        case 0x271b9cu: goto label_271b9c;
        case 0x271bb0u: goto label_271bb0;
        case 0x271bc8u: goto label_271bc8;
        case 0x271c44u: goto label_271c44;
        case 0x271c58u: goto label_271c58;
        case 0x271c70u: goto label_271c70;
        case 0x271c7cu: goto label_271c7c;
        default: break;
    }

    ctx->pc = 0x2719d0u;

    // 0x2719d0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2719d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2719d4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2719d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2719d8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2719d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2719dc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2719dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2719e0: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x2719e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x2719e4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2719e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2719e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2719e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2719ec: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2719ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2719f0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2719f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2719f4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2719f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2719f8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2719f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2719fc: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2719fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x271a00: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x271a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x271a04: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x271a04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x271a08: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x271a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x271a0c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x271a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x271a10: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x271a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x271a14: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x271a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x271a18: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x271a18u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x15D114u));
    // 0x271a1c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x271a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271a20: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x271a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271a24: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x271a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271a28: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x271a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271a2c: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x271a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x271a30: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x271a30u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x15D115u));
    // 0x271a34: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x271a34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x271a38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x271A38u;
    SET_GPR_U32(ctx, 31, 0x271A40u);
    ctx->pc = 0x271A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A38u;
    // 0x271a3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x271A38u, 0x271A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271A40u;
label_271a40:
    // 0x271a40: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x271a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x271a44: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x271a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x271a48: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x271a48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x271a4c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x271a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x271a50: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x271a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x271a54: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x271a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x271a58: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x271a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x271a5c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x271a5cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x271a60: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x271a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271a64: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x271a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271a68: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x271a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271a6c: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x271a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271a70: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x271a70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x271a74: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x271a74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x271a78: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x271a78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x271a7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271a80: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x271a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x271a84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x271A84u;
    SET_GPR_U32(ctx, 31, 0x271A8Cu);
    ctx->pc = 0x271A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A84u;
    // 0x271a88: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x271A84u, 0x271A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271A8Cu;
label_271a8c:
    // 0x271a8c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x271a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x271a90: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x271a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x271a94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x271a94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271a98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271a9c: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x271a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x271aa0: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x271aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x271aa4: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x271aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x271aa8: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x271aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x271aac: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x271aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x271ab0: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x271ab0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x271ab4: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x271ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271ab8: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x271ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271abc: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x271abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271ac0: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x271ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271ac4: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x271ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x271ac8: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x271ac8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x271acc: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x271accu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x271ad0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x271AD0u;
    SET_GPR_U32(ctx, 31, 0x271AD8u);
    ctx->pc = 0x271AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AD0u;
    // 0x271ad4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x271AD0u, 0x271AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271AD8u;
label_271ad8:
    // 0x271ad8: 0x8f82efc0  lw          $v0, -0x1040($gp)
    ctx->pc = 0x271ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963136)));
    // 0x271adc: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x271adcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x271ae0: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x271AE0u;
    {
        const bool branch_taken_0x271ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AE0u;
        // 0x271ae4: 0x8f83efd4  lw          $v1, -0x102C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271ae0) {
            ctx->pc = 0x271C84u;
            goto label_271c84;
        }
    }
    ctx->pc = 0x271AE8u;
    // 0x271ae8: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x271ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x271aec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x271AECu;
    {
        const bool branch_taken_0x271aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AECu;
        // 0x271af0: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x271aec) {
            ctx->pc = 0x271B0Cu;
            goto label_271b0c;
        }
    }
    ctx->pc = 0x271AF4u;
    // 0x271af4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x271AF4u;
    {
        const bool branch_taken_0x271af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AF4u;
        // 0x271af8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271af4) {
            ctx->pc = 0x271B20u;
            goto label_271b20;
        }
    }
    ctx->pc = 0x271AFCu;
    // 0x271afc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x271AFCu;
    {
        const bool branch_taken_0x271afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x271B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AFCu;
        // 0x271b00: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271afc) {
            ctx->pc = 0x271B20u;
            goto label_271b20;
        }
    }
    ctx->pc = 0x271B04u;
    // 0x271b04: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x271B04u;
    {
        const bool branch_taken_0x271b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B04u;
        // 0x271b08: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b04) {
            ctx->pc = 0x271CA4u;
            goto label_271ca4;
        }
    }
    ctx->pc = 0x271B0Cu;
label_271b0c:
    // 0x271b0c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x271b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x271b10: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x271B10u;
    {
        const bool branch_taken_0x271b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x271B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B10u;
        // 0x271b14: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b10) {
            ctx->pc = 0x271B64u;
            goto label_271b64;
        }
    }
    ctx->pc = 0x271B18u;
    // 0x271b18: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x271B18u;
    {
        const bool branch_taken_0x271b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B18u;
        // 0x271b1c: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b18) {
            ctx->pc = 0x271CA4u;
            goto label_271ca4;
        }
    }
    ctx->pc = 0x271B20u;
label_271b20:
    // 0x271b20: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x271b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x271b24: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271b28: 0x244255c0  addiu       $v0, $v0, 0x55C0
    ctx->pc = 0x271b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21952));
    // 0x271b2c: 0x24a5e230  addiu       $a1, $a1, -0x1DD0
    ctx->pc = 0x271b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959664));
    // 0x271b30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x271b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b38: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x271b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b3c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x271b3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271B40u;
    SET_GPR_U32(ctx, 31, 0x271B48u);
    ctx->pc = 0x271B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271B40u;
    // 0x271b44: 0xa4530004  sh          $s3, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271B40u, 0x271B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271B48u;
label_271b48:
    // 0x271b48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x271b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x271b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x271b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b54: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x271B54u;
    SET_GPR_U32(ctx, 31, 0x271B5Cu);
    ctx->pc = 0x271B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271B54u;
    // 0x271b58: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x271B54u, 0x271B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271B5Cu;
label_271b5c:
    // 0x271b5c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x271B5Cu;
    {
        const bool branch_taken_0x271b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B5Cu;
        // 0x271b60: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b5c) {
            ctx->pc = 0x271C74u;
            goto label_271c74;
        }
    }
    ctx->pc = 0x271B64u;
label_271b64:
    // 0x271b64: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x271b64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x271b68: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271b6c: 0x24c655d0  addiu       $a2, $a2, 0x55D0
    ctx->pc = 0x271b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21968));
    // 0x271b70: 0x24a5e270  addiu       $a1, $a1, -0x1D90
    ctx->pc = 0x271b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959728));
    // 0x271b74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b78: 0xa4d30004  sh          $s3, 0x4($a2)
    ctx->pc = 0x271b78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x8855D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8855D4u, _value); } while (0);
    // 0x271b7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x271b7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b80: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x271b80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271B84u;
    SET_GPR_U32(ctx, 31, 0x271B8Cu);
    ctx->pc = 0x271B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271B84u;
    // 0x271b88: 0x27a90060  addiu       $t1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271B84u, 0x271B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271B8Cu;
label_271b8c:
    // 0x271b8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x271b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x271b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x271b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271b94: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x271B94u;
    SET_GPR_U32(ctx, 31, 0x271B9Cu);
    ctx->pc = 0x271B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271B94u;
    // 0x271b98: 0x24a5c778  addiu       $a1, $a1, -0x3888 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x271B94u, 0x271B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271B9Cu;
label_271b9c:
    // 0x271b9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x271B9Cu;
    {
        const bool branch_taken_0x271b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B9Cu;
        // 0x271ba0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271b9c) {
            ctx->pc = 0x271BB8u;
            goto label_271bb8;
        }
    }
    ctx->pc = 0x271BA4u;
    // 0x271ba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x271ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ba8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x271BA8u;
    SET_GPR_U32(ctx, 31, 0x271BB0u);
    ctx->pc = 0x271BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BA8u;
    // 0x271bac: 0x24a5c770  addiu       $a1, $a1, -0x3890 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x271BA8u, 0x271BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271BB0u;
label_271bb0:
    // 0x271bb0: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x271BB0u;
    {
        const bool branch_taken_0x271bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x271BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BB0u;
        // 0x271bb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271bb0) {
            ctx->pc = 0x271C60u;
            goto label_271c60;
        }
    }
    ctx->pc = 0x271BB8u;
label_271bb8:
    // 0x271bb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x271bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271bbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x271bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271bc0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x271BC0u;
    SET_GPR_U32(ctx, 31, 0x271BC8u);
    ctx->pc = 0x271BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BC0u;
    // 0x271bc4: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x271BC0u, 0x271BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271BC8u;
label_271bc8:
    // 0x271bc8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x271bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x271bcc: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x271bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x271bd0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x271BD0u;
    {
        const bool branch_taken_0x271bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BD0u;
        // 0x271bd4: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271bd0) {
            ctx->pc = 0x271C70u;
            goto label_271c70;
        }
    }
    ctx->pc = 0x271BD8u;
    // 0x271bd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x271bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x271bdc: 0x2442e2b0  addiu       $v0, $v0, -0x1D50
    ctx->pc = 0x271bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959792));
    // 0x271be0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x271be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x271be4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x271be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x271be8: 0x800008  jr          $a0
    ctx->pc = 0x271BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x271BF0u: goto label_271bf0;
            case 0x271C00u: goto label_271c00;
            case 0x271C10u: goto label_271c10;
            case 0x271C20u: goto label_271c20;
            case 0x271C30u: goto label_271c30;
            case 0x271C70u: goto label_271c70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271BE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x271BF0u;
label_271bf0:
    // 0x271bf0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x271bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x271bf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x271bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271bf8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x271BF8u;
    {
        const bool branch_taken_0x271bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BF8u;
        // 0x271bfc: 0x2610c780  addiu       $s0, $s0, -0x3880 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271bf8) {
            ctx->pc = 0x271C3Cu;
            goto label_271c3c;
        }
    }
    ctx->pc = 0x271C00u;
label_271c00:
    // 0x271c00: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x271c00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x271c04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x271c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c08: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x271C08u;
    {
        const bool branch_taken_0x271c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C08u;
        // 0x271c0c: 0x2610c788  addiu       $s0, $s0, -0x3878 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271c08) {
            ctx->pc = 0x271C3Cu;
            goto label_271c3c;
        }
    }
    ctx->pc = 0x271C10u;
label_271c10:
    // 0x271c10: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x271c10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x271c14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x271c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x271C18u;
    {
        const bool branch_taken_0x271c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C18u;
        // 0x271c1c: 0x2610c790  addiu       $s0, $s0, -0x3870 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271c18) {
            ctx->pc = 0x271C3Cu;
            goto label_271c3c;
        }
    }
    ctx->pc = 0x271C20u;
label_271c20:
    // 0x271c20: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x271c20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x271c24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x271c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x271C28u;
    {
        const bool branch_taken_0x271c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C28u;
        // 0x271c2c: 0x2610c798  addiu       $s0, $s0, -0x3868 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271c28) {
            ctx->pc = 0x271C3Cu;
            goto label_271c3c;
        }
    }
    ctx->pc = 0x271C30u;
label_271c30:
    // 0x271c30: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x271c30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x271c34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x271c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c38: 0x2610c7a0  addiu       $s0, $s0, -0x3860
    ctx->pc = 0x271c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952864));
label_271c3c:
    // 0x271c3c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x271C3Cu;
    SET_GPR_U32(ctx, 31, 0x271C44u);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x271C3Cu, 0x271C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271C44u;
label_271c44:
    // 0x271c44: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x271c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x271c48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x271c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c4c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x271c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x271c50: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x271C50u;
    SET_GPR_U32(ctx, 31, 0x271C58u);
    ctx->pc = 0x271C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271C50u;
    // 0x271c54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x271C50u, 0x271C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271C58u;
label_271c58:
    // 0x271c58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x271C58u;
    {
        const bool branch_taken_0x271c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C58u;
        // 0x271c5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271c58) {
            ctx->pc = 0x271C74u;
            goto label_271c74;
        }
    }
    ctx->pc = 0x271C60u;
label_271c60:
    // 0x271c60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x271c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x271c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271c68: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x271C68u;
    SET_GPR_U32(ctx, 31, 0x271C70u);
    ctx->pc = 0x271C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271C68u;
    // 0x271c6c: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x271C68u, 0x271C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271C70u;
label_271c70:
    // 0x271c70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x271c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_271c74:
    // 0x271c74: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x271C74u;
    SET_GPR_U32(ctx, 31, 0x271C7Cu);
    ctx->pc = 0x271C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271C74u;
    // 0x271c78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x271C74u, 0x271C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271C7Cu;
label_271c7c:
    // 0x271c7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x271C7Cu;
    {
        const bool branch_taken_0x271c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C7Cu;
        // 0x271c80: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271c7c) {
            ctx->pc = 0x271CA0u;
            goto label_271ca0;
        }
    }
    ctx->pc = 0x271C84u;
label_271c84:
    // 0x271c84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x271c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x271c88: 0x2446c700  addiu       $a2, $v0, -0x3900
    ctx->pc = 0x271c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952704));
    // 0x271c8c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x271c8cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C700u));
    // 0x271c90: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x271c90u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C701u));
    // 0x271c94: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x271c94u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x271c98: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x271c98u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x271c9c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x271c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_271ca0:
    // 0x271ca0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x271ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_271ca4:
    // 0x271ca4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x271ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x271ca8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x271ca8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x271cac: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x271cacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x271cb0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x271cb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x271cb4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x271cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x271cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x271CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CB8u;
        // 0x271cbc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271CC0u;
}
