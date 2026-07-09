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

// Function: sub_002879C0
// Address: 0x2879c0 - 0x287b40
void sub_002879C0_0x2879c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002879C0_0x2879c0");
#endif

    switch (ctx->pc) {
        case 0x287a34u: goto label_287a34;
        case 0x287a78u: goto label_287a78;
        case 0x287ae4u: goto label_287ae4;
        case 0x287af8u: goto label_287af8;
        case 0x287b18u: goto label_287b18;
        default: break;
    }

    ctx->pc = 0x2879c0u;

    // 0x2879c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2879c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2879c4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2879c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2879c8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2879c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2879cc: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x2879ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x2879d0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2879d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2879d4: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x2879d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2879d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2879d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2879dc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2879dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2879e0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2879e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2879e4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2879e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2879e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2879e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2879ec: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2879ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2879f0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2879f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2879f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2879f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2879f8: 0x26084da0  addiu       $t0, $s0, 0x4DA0
    ctx->pc = 0x2879f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 19872));
    // 0x2879fc: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x2879fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x287a00: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x287a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x287a04: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x287a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x287a08: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x287a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x287a0c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x287a0cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x164DACu));
    // 0x287a10: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x287a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287a14: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x287a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287a18: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x287a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287a1c: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x287a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287a20: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x287a20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x287a24: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x287a24u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x164DADu));
    // 0x287a28: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x287a28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x287a2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x287A2Cu;
    SET_GPR_U32(ctx, 31, 0x287A34u);
    ctx->pc = 0x287A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287A2Cu;
    // 0x287a30: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x287A2Cu, 0x287A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287A34u;
label_287a34:
    // 0x287a34: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x287a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x287a38: 0x27a4002b  addiu       $a0, $sp, 0x2B
    ctx->pc = 0x287a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 43));
    // 0x287a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x287a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287a40: 0x24484e08  addiu       $t0, $v0, 0x4E08
    ctx->pc = 0x287a40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 19976));
    // 0x287a44: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x287a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x287a48: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x287a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x287a4c: 0x81030008  lb          $v1, 0x8($t0)
    ctx->pc = 0x287a4cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164E10u));
    // 0x287a50: 0x81070009  lb          $a3, 0x9($t0)
    ctx->pc = 0x287a50u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x164E11u));
    // 0x287a54: 0xb3a90027  sdl         $t1, 0x27($sp)
    ctx->pc = 0x287a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287a58: 0xb7a90020  sdr         $t1, 0x20($sp)
    ctx->pc = 0x287a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287a5c: 0xa3a30028  sb          $v1, 0x28($sp)
    ctx->pc = 0x287a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x287a60: 0xa3a70029  sb          $a3, 0x29($sp)
    ctx->pc = 0x287a60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 41), (uint8_t)GPR_U32(ctx, 7));
    // 0x287a64: 0x8109000a  lb          $t1, 0xA($t0)
    ctx->pc = 0x287a64u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x164E12u));
    // 0x287a68: 0xa3a9002a  sb          $t1, 0x2A($sp)
    ctx->pc = 0x287a68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 42), (uint8_t)GPR_U32(ctx, 9));
    // 0x287a6c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x287a6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x287a70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x287A70u;
    SET_GPR_U32(ctx, 31, 0x287A78u);
    ctx->pc = 0x287A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287A70u;
    // 0x287a74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x287A70u, 0x287A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287A78u;
label_287a78:
    // 0x287a78: 0x8782f776  lh          $v0, -0x88A($gp)
    ctx->pc = 0x287a78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965110)));
    // 0x287a7c: 0x26054da0  addiu       $a1, $s0, 0x4DA0
    ctx->pc = 0x287a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 19872));
    // 0x287a80: 0x68a90007  ldl         $t1, 0x7($a1)
    ctx->pc = 0x287a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x287a84: 0x6ca90000  ldr         $t1, 0x0($a1)
    ctx->pc = 0x287a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x287a88: 0x88a3000b  lwl         $v1, 0xB($a1)
    ctx->pc = 0x287a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x287a8c: 0x98a30008  lwr         $v1, 0x8($a1)
    ctx->pc = 0x287a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x287a90: 0x80a4000c  lb          $a0, 0xC($a1)
    ctx->pc = 0x287a90u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x287a94: 0xb3a90037  sdl         $t1, 0x37($sp)
    ctx->pc = 0x287a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287a98: 0xb7a90030  sdr         $t1, 0x30($sp)
    ctx->pc = 0x287a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287a9c: 0xaba3003b  swl         $v1, 0x3B($sp)
    ctx->pc = 0x287a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 59); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287aa0: 0xbba30038  swr         $v1, 0x38($sp)
    ctx->pc = 0x287aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287aa4: 0xa3a4003c  sb          $a0, 0x3C($sp)
    ctx->pc = 0x287aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x287aa8: 0x80a9000d  lb          $t1, 0xD($a1)
    ctx->pc = 0x287aa8u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x287aac: 0xa3a9003d  sb          $t1, 0x3D($sp)
    ctx->pc = 0x287aacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 9));
    // 0x287ab0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x287ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x287ab4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x287AB4u;
    {
        const bool branch_taken_0x287ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x287AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287AB4u;
        // 0x287ab8: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287ab4) {
            ctx->pc = 0x287B00u;
            goto label_287b00;
        }
    }
    ctx->pc = 0x287ABCu;
    // 0x287abc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x287abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x287ac0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x287ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x287ac4: 0x24425838  addiu       $v0, $v0, 0x5838
    ctx->pc = 0x287ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22584));
    // 0x287ac8: 0x24a54e18  addiu       $a1, $a1, 0x4E18
    ctx->pc = 0x287ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19992));
    // 0x287acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x287accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x287ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287ad4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x287ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287ad8: 0xa4530004  sh          $s3, 0x4($v0)
    ctx->pc = 0x287ad8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x88583Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88583Cu, _value); } while (0);
    // 0x287adc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x287ADCu;
    SET_GPR_U32(ctx, 31, 0x287AE4u);
    ctx->pc = 0x287AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287ADCu;
    // 0x287ae0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x287ADCu, 0x287AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287AE4u;
label_287ae4:
    // 0x287ae4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x287ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287ae8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x287ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287aec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x287aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287af0: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x287AF0u;
    SET_GPR_U32(ctx, 31, 0x287AF8u);
    ctx->pc = 0x287AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287AF0u;
    // 0x287af4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x287AF0u, 0x287AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287AF8u;
label_287af8:
    // 0x287af8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x287AF8u;
    {
        const bool branch_taken_0x287af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287AF8u;
        // 0x287afc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287af8) {
            ctx->pc = 0x287B10u;
            goto label_287b10;
        }
    }
    ctx->pc = 0x287B00u;
label_287b00:
    // 0x287b00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x287b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x287b04: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x287b04u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x287b08: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x287b08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x287b0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x287b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_287b10:
    // 0x287b10: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x287B10u;
    SET_GPR_U32(ctx, 31, 0x287B18u);
    ctx->pc = 0x287B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287B10u;
    // 0x287b14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x287B10u, 0x287B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287B18u;
label_287b18:
    // 0x287b18: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x287b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x287b1c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x287b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x287b20: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x287b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x287b24: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x287b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x287b28: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x287b28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x287b2c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x287b2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x287b30: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x287b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x287b34: 0x3e00008  jr          $ra
    ctx->pc = 0x287B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287B34u;
        // 0x287b38: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287B3Cu;
    // 0x287b3c: 0x0  nop
    ctx->pc = 0x287b3cu;
    // NOP
}
