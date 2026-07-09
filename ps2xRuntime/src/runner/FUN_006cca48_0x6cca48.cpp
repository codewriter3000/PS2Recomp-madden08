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

// Function: FUN_006cca48
// Address: 0x6cca48 - 0x6ccc80
void FUN_006cca48_0x6cca48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cca48_0x6cca48");
#endif

    switch (ctx->pc) {
        case 0x6ccab4u: goto label_6ccab4;
        case 0x6ccaf8u: goto label_6ccaf8;
        case 0x6ccb4cu: goto label_6ccb4c;
        case 0x6ccb60u: goto label_6ccb60;
        case 0x6ccb6cu: goto label_6ccb6c;
        case 0x6ccb74u: goto label_6ccb74;
        case 0x6ccb7cu: goto label_6ccb7c;
        case 0x6ccb8cu: goto label_6ccb8c;
        case 0x6ccba4u: goto label_6ccba4;
        case 0x6ccbd4u: goto label_6ccbd4;
        case 0x6ccbe4u: goto label_6ccbe4;
        case 0x6ccc04u: goto label_6ccc04;
        case 0x6ccc18u: goto label_6ccc18;
        case 0x6ccc30u: goto label_6ccc30;
        case 0x6ccc38u: goto label_6ccc38;
        case 0x6ccc54u: goto label_6ccc54;
        default: break;
    }

    ctx->pc = 0x6cca48u;

    // 0x6cca48: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x6cca48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x6cca4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cca4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cca50: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x6cca50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x6cca54: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6cca54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6cca58: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x6cca58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x6cca5c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6cca5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6cca60: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x6cca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x6cca64: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x6cca64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6cca68: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x6cca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x6cca6c: 0x27a400ae  addiu       $a0, $sp, 0xAE
    ctx->pc = 0x6cca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x6cca70: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x6cca70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x6cca74: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x6cca74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6cca78: 0x26088120  addiu       $t0, $s0, -0x7EE0
    ctx->pc = 0x6cca78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934816));
    // 0x6cca7c: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6cca7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cca80: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6cca80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cca84: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6cca84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6cca88: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6cca88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6cca8c: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6cca8cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8E812Cu));
    // 0x6cca90: 0xb3a200a7  sdl         $v0, 0xA7($sp)
    ctx->pc = 0x6cca90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cca94: 0xb7a200a0  sdr         $v0, 0xA0($sp)
    ctx->pc = 0x6cca94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cca98: 0xaba300ab  swl         $v1, 0xAB($sp)
    ctx->pc = 0x6cca98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 171); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cca9c: 0xbba300a8  swr         $v1, 0xA8($sp)
    ctx->pc = 0x6cca9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 168); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ccaa0: 0xa3a700ac  sb          $a3, 0xAC($sp)
    ctx->pc = 0x6ccaa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 7));
    // 0x6ccaa4: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6ccaa4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E812Du));
    // 0x6ccaa8: 0xa3a200ad  sb          $v0, 0xAD($sp)
    ctx->pc = 0x6ccaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 173), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ccaac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CCAACu;
    SET_GPR_U32(ctx, 31, 0x6CCAB4u);
    ctx->pc = 0x6CCAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCAACu;
    // 0x6ccab0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CCAACu, 0x6CCAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCAB4u;
label_6ccab4:
    // 0x6ccab4: 0x26088120  addiu       $t0, $s0, -0x7EE0
    ctx->pc = 0x6ccab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934816));
    // 0x6ccab8: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6ccab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ccabc: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6ccabcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ccac0: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6ccac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6ccac4: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6ccac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6ccac8: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6ccac8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6ccacc: 0xb3a200c7  sdl         $v0, 0xC7($sp)
    ctx->pc = 0x6ccaccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ccad0: 0xb7a200c0  sdr         $v0, 0xC0($sp)
    ctx->pc = 0x6ccad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ccad4: 0xaba300cb  swl         $v1, 0xCB($sp)
    ctx->pc = 0x6ccad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 203); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ccad8: 0xbba300c8  swr         $v1, 0xC8($sp)
    ctx->pc = 0x6ccad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 200); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ccadc: 0xa3a700cc  sb          $a3, 0xCC($sp)
    ctx->pc = 0x6ccadcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 204), (uint8_t)GPR_U32(ctx, 7));
    // 0x6ccae0: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6ccae0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x6ccae4: 0xa3a200cd  sb          $v0, 0xCD($sp)
    ctx->pc = 0x6ccae4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 205), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ccae8: 0x27a400ce  addiu       $a0, $sp, 0xCE
    ctx->pc = 0x6ccae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 206));
    // 0x6ccaec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ccaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccaf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CCAF0u;
    SET_GPR_U32(ctx, 31, 0x6CCAF8u);
    ctx->pc = 0x6CCAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCAF0u;
    // 0x6ccaf4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CCAF0u, 0x6CCAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCAF8u;
label_6ccaf8:
    // 0x6ccaf8: 0x9783be1a  lhu         $v1, -0x41E6($gp)
    ctx->pc = 0x6ccaf8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950426)));
    // 0x6ccafc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6ccafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ccb00: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x6ccb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x6ccb04: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x6ccb04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6ccb08: 0xafb300e4  sw          $s3, 0xE4($sp)
    ctx->pc = 0x6ccb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 19));
    // 0x6ccb0c: 0x10600054  beqz        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x6CCB0Cu;
    {
        const bool branch_taken_0x6ccb0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCB0Cu;
        // 0x6ccb10: 0xa3a000e0  sb          $zero, 0xE0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccb0c) {
            ctx->pc = 0x6CCC60u;
            goto label_6ccc60;
        }
    }
    ctx->pc = 0x6CCB14u;
    // 0x6ccb14: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6ccb14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6ccb18: 0x8f87be2c  lw          $a3, -0x41D4($gp)
    ctx->pc = 0x6ccb18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950444)));
    // 0x6ccb1c: 0x24c6cd40  addiu       $a2, $a2, -0x32C0
    ctx->pc = 0x6ccb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954304));
    // 0x6ccb20: 0x8f89be30  lw          $t1, -0x41D0($gp)
    ctx->pc = 0x6ccb20u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950448)));
    // 0x6ccb24: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x6ccb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x6ccb28: 0xa4d20004  sh          $s2, 0x4($a2)
    ctx->pc = 0x6ccb28u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x86CD44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CD44u, _value); } while (0);
    // 0x6ccb2c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ccb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ccb30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ccb30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ccb34: 0x24a58230  addiu       $a1, $a1, -0x7DD0
    ctx->pc = 0x6ccb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935088));
    // 0x6ccb38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ccb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccb3c: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x6ccb3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x6ccb40: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x6ccb40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x6ccb44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CCB44u;
    SET_GPR_U32(ctx, 31, 0x6CCB4Cu);
    ctx->pc = 0x6CCB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCB44u;
    // 0x6ccb48: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CCB44u, 0x6CCB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCB4Cu;
label_6ccb4c:
    // 0x6ccb4c: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x6ccb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x6ccb50: 0x10730044  beq         $v1, $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x6CCB50u;
    {
        const bool branch_taken_0x6ccb50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x6CCB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCB50u;
        // 0x6ccb54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccb50) {
            ctx->pc = 0x6CCC64u;
            goto label_6ccc64;
        }
    }
    ctx->pc = 0x6CCB58u;
    // 0x6ccb58: 0xc1ba420  jal         func_6E9080
    ctx->pc = 0x6CCB58u;
    SET_GPR_U32(ctx, 31, 0x6CCB60u);
    ctx->pc = 0x6E9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9080u, 0x6CCB58u, 0x6CCB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCB60u;
label_6ccb60:
    // 0x6ccb60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ccb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccb64: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6CCB64u;
    SET_GPR_U32(ctx, 31, 0x6CCB6Cu);
    ctx->pc = 0x6CCB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCB64u;
    // 0x6ccb68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6CCB64u, 0x6CCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCB6Cu;
label_6ccb6c:
    // 0x6ccb6c: 0xc1b8a82  jal         func_6E2A08
    ctx->pc = 0x6CCB6Cu;
    SET_GPR_U32(ctx, 31, 0x6CCB74u);
    ctx->pc = 0x6CCB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCB6Cu;
    // 0x6ccb70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A08u, 0x6CCB6Cu, 0x6CCB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCB74u;
label_6ccb74:
    // 0x6ccb74: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6CCB74u;
    SET_GPR_U32(ctx, 31, 0x6CCB7Cu);
    ctx->pc = 0x6CCB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCB74u;
    // 0x6ccb78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6CCB74u, 0x6CCB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCB7Cu;
label_6ccb7c:
    // 0x6ccb7c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CCB7Cu;
    {
        const bool branch_taken_0x6ccb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ccb7c) {
            ctx->pc = 0x6CCBACu;
            goto label_6ccbac;
        }
    }
    ctx->pc = 0x6CCB84u;
    // 0x6ccb84: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6CCB84u;
    SET_GPR_U32(ctx, 31, 0x6CCB8Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6CCB84u, 0x6CCB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCB8Cu;
label_6ccb8c:
    // 0x6ccb8c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6ccb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6ccb90: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CCB90u;
    {
        const bool branch_taken_0x6ccb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6CCB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCB90u;
        // 0x6ccb94: 0x3c04008f  lui         $a0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccb90) {
            ctx->pc = 0x6CCBACu;
            goto label_6ccbac;
        }
    }
    ctx->pc = 0x6CCB98u;
    // 0x6ccb98: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6ccb98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ccb9c: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x6CCB9Cu;
    SET_GPR_U32(ctx, 31, 0x6CCBA4u);
    ctx->pc = 0x6CCBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCB9Cu;
    // 0x6ccba0: 0x24848278  addiu       $a0, $a0, -0x7D88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x6CCB9Cu, 0x6CCBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCBA4u;
label_6ccba4:
    // 0x6ccba4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6CCBA4u;
    {
        const bool branch_taken_0x6ccba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCBA4u;
        // 0x6ccba8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccba4) {
            ctx->pc = 0x6CCC64u;
            goto label_6ccc64;
        }
    }
    ctx->pc = 0x6CCBACu;
label_6ccbac:
    // 0x6ccbac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6ccbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6ccbb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6ccbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6ccbb4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CCBB4u;
    {
        const bool branch_taken_0x6ccbb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CCBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCBB4u;
        // 0x6ccbb8: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccbb4) {
            ctx->pc = 0x6CCBC4u;
            goto label_6ccbc4;
        }
    }
    ctx->pc = 0x6CCBBCu;
    // 0x6ccbbc: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CCBBCu;
    {
        const bool branch_taken_0x6ccbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6ccbbc) {
            ctx->pc = 0x6CCBDCu;
            goto label_6ccbdc;
        }
    }
    ctx->pc = 0x6CCBC4u;
label_6ccbc4:
    // 0x6ccbc4: 0x3c04008f  lui         $a0, 0x8F
    ctx->pc = 0x6ccbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)143 << 16));
    // 0x6ccbc8: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6ccbc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ccbcc: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x6CCBCCu;
    SET_GPR_U32(ctx, 31, 0x6CCBD4u);
    ctx->pc = 0x6CCBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCBCCu;
    // 0x6ccbd0: 0x248482b8  addiu       $a0, $a0, -0x7D48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x6CCBCCu, 0x6CCBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCBD4u;
label_6ccbd4:
    // 0x6ccbd4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6CCBD4u;
    {
        const bool branch_taken_0x6ccbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCBD4u;
        // 0x6ccbd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccbd4) {
            ctx->pc = 0x6CCC64u;
            goto label_6ccc64;
        }
    }
    ctx->pc = 0x6CCBDCu;
label_6ccbdc:
    // 0x6ccbdc: 0xc1994c8  jal         func_665320
    ctx->pc = 0x6CCBDCu;
    SET_GPR_U32(ctx, 31, 0x6CCBE4u);
    ctx->pc = 0x6CCBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCBDCu;
    // 0x6ccbe0: 0x8fa400e4  lw          $a0, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665320u, 0x6CCBDCu, 0x6CCBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCBE4u;
label_6ccbe4:
    // 0x6ccbe4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6ccbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ccbe8: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6CCBE8u;
    {
        const bool branch_taken_0x6ccbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6CCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCBE8u;
        // 0x6ccbec: 0x93a200e0  lbu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccbe8) {
            ctx->pc = 0x6CCC40u;
            goto label_6ccc40;
        }
    }
    ctx->pc = 0x6CCBF0u;
    // 0x6ccbf0: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x6ccbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x6ccbf4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x6ccbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6ccbf8: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x6ccbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6ccbfc: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x6CCBFCu;
    SET_GPR_U32(ctx, 31, 0x6CCC04u);
    ctx->pc = 0x6CCC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCBFCu;
    // 0x6ccc00: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x6CCBFCu, 0x6CCC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCC04u;
label_6ccc04:
    // 0x6ccc04: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x6ccc04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6ccc08: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x6ccc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x6ccc0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ccc0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccc10: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x6CCC10u;
    SET_GPR_U32(ctx, 31, 0x6CCC18u);
    ctx->pc = 0x6CCC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCC10u;
    // 0x6ccc14: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x6CCC10u, 0x6CCC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCC18u;
label_6ccc18:
    // 0x6ccc18: 0x83a600a0  lb          $a2, 0xA0($sp)
    ctx->pc = 0x6ccc18u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ccc1c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ccc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ccc20: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6ccc20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ccc24: 0x24a58300  addiu       $a1, $a1, -0x7D00
    ctx->pc = 0x6ccc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935296));
    // 0x6ccc28: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CCC28u;
    SET_GPR_U32(ctx, 31, 0x6CCC30u);
    ctx->pc = 0x6CCC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCC28u;
    // 0x6ccc2c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CCC28u, 0x6CCC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCC30u;
label_6ccc30:
    // 0x6ccc30: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x6CCC30u;
    SET_GPR_U32(ctx, 31, 0x6CCC38u);
    ctx->pc = 0x6CCC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCC30u;
    // 0x6ccc34: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x6CCC30u, 0x6CCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCC38u;
label_6ccc38:
    // 0x6ccc38: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CCC38u;
    {
        const bool branch_taken_0x6ccc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCC38u;
        // 0x6ccc3c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccc38) {
            ctx->pc = 0x6CCC64u;
            goto label_6ccc64;
        }
    }
    ctx->pc = 0x6CCC40u;
label_6ccc40:
    // 0x6ccc40: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CCC40u;
    {
        const bool branch_taken_0x6ccc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6CCC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCC40u;
        // 0x6ccc44: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccc40) {
            ctx->pc = 0x6CCC60u;
            goto label_6ccc60;
        }
    }
    ctx->pc = 0x6CCC48u;
    // 0x6ccc48: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x6ccc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x6ccc4c: 0xc1994ac  jal         func_6652B0
    ctx->pc = 0x6CCC4Cu;
    SET_GPR_U32(ctx, 31, 0x6CCC54u);
    ctx->pc = 0x6CCC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCC4Cu;
    // 0x6ccc50: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6652B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6652B0u, 0x6CCC4Cu, 0x6CCC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCC54u;
label_6ccc54:
    // 0x6ccc54: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CCC54u;
    {
        const bool branch_taken_0x6ccc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x6CCC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCC54u;
        // 0x6ccc58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccc54) {
            ctx->pc = 0x6CCC64u;
            goto label_6ccc64;
        }
    }
    ctx->pc = 0x6CCC5Cu;
    // 0x6ccc5c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x6ccc5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6ccc60:
    // 0x6ccc60: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ccc60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6ccc64:
    // 0x6ccc64: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x6ccc64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6ccc68: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x6ccc68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6ccc6c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x6ccc6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6ccc70: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x6ccc70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ccc74: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x6ccc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ccc78: 0x3e00008  jr          $ra
    ctx->pc = 0x6CCC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CCC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCC78u;
        // 0x6ccc7c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CCC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CCC80u;
}
