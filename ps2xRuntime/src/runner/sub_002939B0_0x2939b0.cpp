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

// Function: sub_002939B0
// Address: 0x2939b0 - 0x293b40
void sub_002939B0_0x2939b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002939B0_0x2939b0");
#endif

    switch (ctx->pc) {
        case 0x293a1cu: goto label_293a1c;
        case 0x293a64u: goto label_293a64;
        case 0x293aacu: goto label_293aac;
        case 0x293ac4u: goto label_293ac4;
        case 0x293ae0u: goto label_293ae0;
        case 0x293af4u: goto label_293af4;
        case 0x293b00u: goto label_293b00;
        default: break;
    }

    ctx->pc = 0x2939b0u;

    // 0x2939b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2939b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2939b4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2939b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2939b8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2939b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2939bc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2939bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2939c0: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x2939c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x2939c4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2939c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2939c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2939c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2939cc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2939ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2939d0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2939d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2939d4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2939d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2939d8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2939d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2939dc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2939dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2939e0: 0x26087ac0  addiu       $t0, $s0, 0x7AC0
    ctx->pc = 0x2939e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 31424));
    // 0x2939e4: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x2939e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2939e8: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x2939e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2939ec: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x2939ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x2939f0: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x2939f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x2939f4: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x2939f4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x167ACCu));
    // 0x2939f8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x2939f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2939fc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x2939fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x293a00: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x293a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x293a04: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x293a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x293a08: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x293a08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x293a0c: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x293a0cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x167ACDu));
    // 0x293a10: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x293a10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x293a14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x293A14u;
    SET_GPR_U32(ctx, 31, 0x293A1Cu);
    ctx->pc = 0x293A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293A14u;
    // 0x293a18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x293A14u, 0x293A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293A1Cu;
label_293a1c:
    // 0x293a1c: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x293a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x293a20: 0x26087ac0  addiu       $t0, $s0, 0x7AC0
    ctx->pc = 0x293a20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 31424));
    // 0x293a24: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x293a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x293a28: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x293a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x293a2c: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x293a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x293a30: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x293a30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x293a34: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x293a34u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x293a38: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x293a38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x293a3c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x293a3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x293a40: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x293a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x293a44: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x293a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x293a48: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x293a48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x293a4c: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x293a4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x293a50: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x293a50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x293a54: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x293a54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x293a58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x293a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293a5c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x293A5Cu;
    SET_GPR_U32(ctx, 31, 0x293A64u);
    ctx->pc = 0x293A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293A5Cu;
    // 0x293a60: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x293A5Cu, 0x293A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293A64u;
label_293a64:
    // 0x293a64: 0x26087ac0  addiu       $t0, $s0, 0x7AC0
    ctx->pc = 0x293a64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 31424));
    // 0x293a68: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x293a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x293a6c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x293a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x293a70: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x293a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x293a74: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x293a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x293a78: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x293a78u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x293a7c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x293a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x293a80: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x293a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x293a84: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x293a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x293a88: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x293a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x293a8c: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x293a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x293a90: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x293a90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x293a94: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x293a94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x293a98: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x293a98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x293a9c: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x293a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x293aa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x293aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293aa4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x293AA4u;
    SET_GPR_U32(ctx, 31, 0x293AACu);
    ctx->pc = 0x293AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293AA4u;
    // 0x293aa8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x293AA4u, 0x293AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293AACu;
label_293aac:
    // 0x293aac: 0x8f82f990  lw          $v0, -0x670($gp)
    ctx->pc = 0x293aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965648)));
    // 0x293ab0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x293ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x293ab4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x293AB4u;
    {
        const bool branch_taken_0x293ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x293AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293AB4u;
        // 0x293ab8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293ab4) {
            ctx->pc = 0x293B08u;
            goto label_293b08;
        }
    }
    ctx->pc = 0x293ABCu;
    // 0x293abc: 0xc0a4f22  jal         func_293C88
    ctx->pc = 0x293ABCu;
    SET_GPR_U32(ctx, 31, 0x293AC4u);
    ctx->pc = 0x293AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293ABCu;
    // 0x293ac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C88u, 0x293ABCu, 0x293AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293AC4u;
label_293ac4:
    // 0x293ac4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x293ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x293ac8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x293ac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293acc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x293accu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293ad0: 0x24a57ad0  addiu       $a1, $a1, 0x7AD0
    ctx->pc = 0x293ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31440));
    // 0x293ad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x293ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293ad8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x293AD8u;
    SET_GPR_U32(ctx, 31, 0x293AE0u);
    ctx->pc = 0x293ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293AD8u;
    // 0x293adc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x293AD8u, 0x293AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293AE0u;
label_293ae0:
    // 0x293ae0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x293ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293ae4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x293ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293ae8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x293ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293aec: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x293AECu;
    SET_GPR_U32(ctx, 31, 0x293AF4u);
    ctx->pc = 0x293AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293AECu;
    // 0x293af0: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x293AECu, 0x293AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293AF4u;
label_293af4:
    // 0x293af4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x293af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293af8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x293AF8u;
    SET_GPR_U32(ctx, 31, 0x293B00u);
    ctx->pc = 0x293AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293AF8u;
    // 0x293afc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x293AF8u, 0x293B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293B00u;
label_293b00:
    // 0x293b00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x293B00u;
    {
        const bool branch_taken_0x293b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293B00u;
        // 0x293b04: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293b00) {
            ctx->pc = 0x293B20u;
            goto label_293b20;
        }
    }
    ctx->pc = 0x293B08u;
label_293b08:
    // 0x293b08: 0x2446d148  addiu       $a2, $v0, -0x2EB8
    ctx->pc = 0x293b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955336));
    // 0x293b0c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x293b0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x293b10: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x293b10u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x293b14: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x293b14u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x293b18: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x293b18u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x293b1c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x293b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_293b20:
    // 0x293b20: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x293b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x293b24: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x293b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x293b28: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x293b28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x293b2c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x293b2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x293b30: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x293b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x293b34: 0x3e00008  jr          $ra
    ctx->pc = 0x293B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293B34u;
        // 0x293b38: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293B3Cu;
    // 0x293b3c: 0x0  nop
    ctx->pc = 0x293b3cu;
    // NOP
}
