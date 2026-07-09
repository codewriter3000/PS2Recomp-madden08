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

// Function: sub_00289FF8
// Address: 0x289ff8 - 0x28a180
void sub_00289FF8_0x289ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289FF8_0x289ff8");
#endif

    switch (ctx->pc) {
        case 0x28a06cu: goto label_28a06c;
        case 0x28a0b0u: goto label_28a0b0;
        case 0x28a0f0u: goto label_28a0f0;
        case 0x28a11cu: goto label_28a11c;
        case 0x28a130u: goto label_28a130;
        case 0x28a150u: goto label_28a150;
        case 0x28a158u: goto label_28a158;
        default: break;
    }

    ctx->pc = 0x289ff8u;

    // 0x289ff8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x289ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x289ffc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x289ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x28a000: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x28a000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x28a004: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x28a004u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x28a008: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x28a008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x28a00c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x28a00cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28a010: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x28a010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x28a014: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x28a014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a018: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x28a018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x28a01c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x28a01cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a020: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x28a020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x28a024: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x28a024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x28a028: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x28a028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x28a02c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28a02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a030: 0x26084da0  addiu       $t0, $s0, 0x4DA0
    ctx->pc = 0x28a030u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 19872));
    // 0x28a034: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x28a034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x28a038: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x28a038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x28a03c: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x28a03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x28a040: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x28a040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x28a044: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x28a044u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x164DACu));
    // 0x28a048: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x28a048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28a04c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x28a04cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28a050: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x28a050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28a054: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x28a054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28a058: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x28a058u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x28a05c: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x28a05cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x164DADu));
    // 0x28a060: 0xa3a2000d  sb          $v0, 0xD($sp)
    ctx->pc = 0x28a060u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x28a064: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28A064u;
    SET_GPR_U32(ctx, 31, 0x28A06Cu);
    ctx->pc = 0x28A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A064u;
    // 0x28a068: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28A064u, 0x28A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A06Cu;
label_28a06c:
    // 0x28a06c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28a070: 0x27a4002b  addiu       $a0, $sp, 0x2B
    ctx->pc = 0x28a070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 43));
    // 0x28a074: 0x24484e08  addiu       $t0, $v0, 0x4E08
    ctx->pc = 0x28a074u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 19976));
    // 0x28a078: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x28a078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x28a07c: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x28a07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x28a080: 0x81030008  lb          $v1, 0x8($t0)
    ctx->pc = 0x28a080u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164E10u));
    // 0x28a084: 0x81070009  lb          $a3, 0x9($t0)
    ctx->pc = 0x28a084u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x164E11u));
    // 0x28a088: 0xb3a90027  sdl         $t1, 0x27($sp)
    ctx->pc = 0x28a088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28a08c: 0xb7a90020  sdr         $t1, 0x20($sp)
    ctx->pc = 0x28a08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28a090: 0xa3a30028  sb          $v1, 0x28($sp)
    ctx->pc = 0x28a090u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x28a094: 0xa3a70029  sb          $a3, 0x29($sp)
    ctx->pc = 0x28a094u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 41), (uint8_t)GPR_U32(ctx, 7));
    // 0x28a098: 0x8109000a  lb          $t1, 0xA($t0)
    ctx->pc = 0x28a098u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x164E12u));
    // 0x28a09c: 0xa3a9002a  sb          $t1, 0x2A($sp)
    ctx->pc = 0x28a09cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 42), (uint8_t)GPR_U32(ctx, 9));
    // 0x28a0a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28a0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a0a4: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x28a0a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28a0a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x28A0A8u;
    SET_GPR_U32(ctx, 31, 0x28A0B0u);
    ctx->pc = 0x28A0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A0A8u;
    // 0x28a0ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x28A0A8u, 0x28A0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A0B0u;
label_28a0b0:
    // 0x28a0b0: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x28a0b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28a0b4: 0x26054da0  addiu       $a1, $s0, 0x4DA0
    ctx->pc = 0x28a0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 19872));
    // 0x28a0b8: 0x68a90007  ldl         $t1, 0x7($a1)
    ctx->pc = 0x28a0b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x28a0bc: 0x6ca90000  ldr         $t1, 0x0($a1)
    ctx->pc = 0x28a0bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x28a0c0: 0x88a2000b  lwl         $v0, 0xB($a1)
    ctx->pc = 0x28a0c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x28a0c4: 0x98a20008  lwr         $v0, 0x8($a1)
    ctx->pc = 0x28a0c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x28a0c8: 0x80a3000c  lb          $v1, 0xC($a1)
    ctx->pc = 0x28a0c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x28a0cc: 0xb3a90037  sdl         $t1, 0x37($sp)
    ctx->pc = 0x28a0ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28a0d0: 0xb7a90030  sdr         $t1, 0x30($sp)
    ctx->pc = 0x28a0d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28a0d4: 0xaba2003b  swl         $v0, 0x3B($sp)
    ctx->pc = 0x28a0d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 59); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28a0d8: 0xbba20038  swr         $v0, 0x38($sp)
    ctx->pc = 0x28a0d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28a0dc: 0xa3a3003c  sb          $v1, 0x3C($sp)
    ctx->pc = 0x28a0dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x28a0e0: 0x80a9000d  lb          $t1, 0xD($a1)
    ctx->pc = 0x28a0e0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x28a0e4: 0xa3a9003d  sb          $t1, 0x3D($sp)
    ctx->pc = 0x28a0e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 9));
    // 0x28a0e8: 0xc0a2860  jal         func_28A180
    ctx->pc = 0x28A0E8u;
    SET_GPR_U32(ctx, 31, 0x28A0F0u);
    ctx->pc = 0x28A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A0E8u;
    // 0x28a0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A180u, 0x28A0E8u, 0x28A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A0F0u;
label_28a0f0:
    // 0x28a0f0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x28a0f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a0f4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x28a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x28a0f8: 0x1102000f  beq         $t0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28A0F8u;
    {
        const bool branch_taken_0x28a0f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A0F8u;
        // 0x28a0fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a0f8) {
            ctx->pc = 0x28A138u;
            goto label_28a138;
        }
    }
    ctx->pc = 0x28A100u;
    // 0x28a100: 0x1102000d  beq         $t0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x28A100u;
    {
        const bool branch_taken_0x28a100 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A100u;
        // 0x28a104: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a100) {
            ctx->pc = 0x28A138u;
            goto label_28a138;
        }
    }
    ctx->pc = 0x28A108u;
    // 0x28a108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28a108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a10c: 0x24a55910  addiu       $a1, $a1, 0x5910
    ctx->pc = 0x28a10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22800));
    // 0x28a110: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x28a110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28A114u;
    SET_GPR_U32(ctx, 31, 0x28A11Cu);
    ctx->pc = 0x28A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A114u;
    // 0x28a118: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28A114u, 0x28A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A11Cu;
label_28a11c:
    // 0x28a11c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x28a11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a120: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x28a120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a124: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x28a124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a128: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x28A128u;
    SET_GPR_U32(ctx, 31, 0x28A130u);
    ctx->pc = 0x28A12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A128u;
    // 0x28a12c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x28A128u, 0x28A130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A130u;
label_28a130:
    // 0x28a130: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28A130u;
    {
        const bool branch_taken_0x28a130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A130u;
        // 0x28a134: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a130) {
            ctx->pc = 0x28A148u;
            goto label_28a148;
        }
    }
    ctx->pc = 0x28A138u;
label_28a138:
    // 0x28a138: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28a138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28a13c: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x28a13cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x28a140: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x28a140u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x28a144: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x28a144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_28a148:
    // 0x28a148: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x28A148u;
    SET_GPR_U32(ctx, 31, 0x28A150u);
    ctx->pc = 0x28A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A148u;
    // 0x28a14c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x28A148u, 0x28A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A150u;
label_28a150:
    // 0x28a150: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A150u;
    SET_GPR_U32(ctx, 31, 0x28A158u);
    ctx->pc = 0x28A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A150u;
    // 0x28a154: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A150u, 0x28A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A158u;
label_28a158:
    // 0x28a158: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x28a158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28a15c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x28a15cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28a160: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x28a160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28a164: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x28a164u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28a168: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x28a168u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28a16c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x28a16cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28a170: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x28a170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28a174: 0x3e00008  jr          $ra
    ctx->pc = 0x28A174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A174u;
        // 0x28a178: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A17Cu;
    // 0x28a17c: 0x0  nop
    ctx->pc = 0x28a17cu;
    // NOP
}
