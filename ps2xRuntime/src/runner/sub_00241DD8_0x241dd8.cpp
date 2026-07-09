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

// Function: sub_00241DD8
// Address: 0x241dd8 - 0x241f68
void sub_00241DD8_0x241dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241DD8_0x241dd8");
#endif

    switch (ctx->pc) {
        case 0x241e44u: goto label_241e44;
        case 0x241e8cu: goto label_241e8c;
        case 0x241ed4u: goto label_241ed4;
        case 0x241f24u: goto label_241f24;
        case 0x241f38u: goto label_241f38;
        case 0x241f44u: goto label_241f44;
        default: break;
    }

    ctx->pc = 0x241dd8u;

    // 0x241dd8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x241dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x241ddc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x241ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x241de0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x241de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x241de4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x241de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x241de8: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x241de8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x241dec: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x241decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x241df0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x241df0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241df4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x241df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x241df8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x241df8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241dfc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x241dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x241e00: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x241e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x241e04: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x241e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x241e08: 0x2608c790  addiu       $t0, $s0, -0x3870
    ctx->pc = 0x241e08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952848));
    // 0x241e0c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x241e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x241e10: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x241e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x241e14: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x241e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x241e18: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x241e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x241e1c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x241e1cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x241e20: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x241e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x241e24: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x241e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x241e28: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x241e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241e2c: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x241e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241e30: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x241e30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x241e34: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x241e34u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x14C79Du));
    // 0x241e38: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x241e38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x241e3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x241E3Cu;
    SET_GPR_U32(ctx, 31, 0x241E44u);
    ctx->pc = 0x241E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241E3Cu;
    // 0x241e40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x241E3Cu, 0x241E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241E44u;
label_241e44:
    // 0x241e44: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x241e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x241e48: 0x2608c790  addiu       $t0, $s0, -0x3870
    ctx->pc = 0x241e48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952848));
    // 0x241e4c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x241e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x241e50: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x241e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x241e54: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x241e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x241e58: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x241e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x241e5c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x241e5cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x241e60: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x241e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x241e64: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x241e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x241e68: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x241e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241e6c: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x241e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241e70: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x241e70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x241e74: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x241e74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x241e78: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x241e78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x241e7c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x241e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x241e80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x241e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241e84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x241E84u;
    SET_GPR_U32(ctx, 31, 0x241E8Cu);
    ctx->pc = 0x241E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241E84u;
    // 0x241e88: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x241E84u, 0x241E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241E8Cu;
label_241e8c:
    // 0x241e8c: 0x2608c790  addiu       $t0, $s0, -0x3870
    ctx->pc = 0x241e8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952848));
    // 0x241e90: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x241e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x241e94: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x241e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x241e98: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x241e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x241e9c: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x241e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x241ea0: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x241ea0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x241ea4: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x241ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x241ea8: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x241ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x241eac: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x241eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241eb0: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x241eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241eb4: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x241eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x241eb8: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x241eb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x241ebc: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x241ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x241ec0: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x241ec0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x241ec4: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x241ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x241ec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x241ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ecc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x241ECCu;
    SET_GPR_U32(ctx, 31, 0x241ED4u);
    ctx->pc = 0x241ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241ECCu;
    // 0x241ed0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x241ECCu, 0x241ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241ED4u;
label_241ed4:
    // 0x241ed4: 0x8f82e0dc  lw          $v0, -0x1F24($gp)
    ctx->pc = 0x241ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959324)));
    // 0x241ed8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x241ED8u;
    {
        const bool branch_taken_0x241ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241ED8u;
        // 0x241edc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241ed8) {
            ctx->pc = 0x241F00u;
            goto label_241f00;
        }
    }
    ctx->pc = 0x241EE0u;
    // 0x241ee0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x241ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x241ee4: 0x2446b860  addiu       $a2, $v0, -0x47A0
    ctx->pc = 0x241ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948960));
    // 0x241ee8: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x241ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x241eec: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x241eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x241ef0: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x241ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241ef4: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x241ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241ef8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x241EF8u;
    {
        const bool branch_taken_0x241ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241EF8u;
        // 0x241efc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241ef8) {
            ctx->pc = 0x241F48u;
            goto label_241f48;
        }
    }
    ctx->pc = 0x241F00u;
label_241f00:
    // 0x241f00: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241f04: 0x24424b88  addiu       $v0, $v0, 0x4B88
    ctx->pc = 0x241f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19336));
    // 0x241f08: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x241f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f0c: 0x24a5cc60  addiu       $a1, $a1, -0x33A0
    ctx->pc = 0x241f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954080));
    // 0x241f10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x241f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x241f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f18: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x241f18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241F1Cu;
    SET_GPR_U32(ctx, 31, 0x241F24u);
    ctx->pc = 0x241F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F1Cu;
    // 0x241f20: 0xa4540004  sh          $s4, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241F1Cu, 0x241F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F24u;
label_241f24:
    // 0x241f24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x241f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x241f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f30: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x241F30u;
    SET_GPR_U32(ctx, 31, 0x241F38u);
    ctx->pc = 0x241F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F30u;
    // 0x241f34: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x241F30u, 0x241F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F38u;
label_241f38:
    // 0x241f38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x241f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f3c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x241F3Cu;
    SET_GPR_U32(ctx, 31, 0x241F44u);
    ctx->pc = 0x241F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F3Cu;
    // 0x241f40: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x241F3Cu, 0x241F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F44u;
label_241f44:
    // 0x241f44: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x241f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_241f48:
    // 0x241f48: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x241f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x241f4c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x241f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x241f50: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x241f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x241f54: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x241f54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x241f58: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x241f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x241f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x241F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F5Cu;
        // 0x241f60: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241F64u;
    // 0x241f64: 0x0  nop
    ctx->pc = 0x241f64u;
    // NOP
}
