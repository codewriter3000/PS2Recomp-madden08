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

// Function: sub_00271CC0
// Address: 0x271cc0 - 0x2723f0
void sub_00271CC0_0x271cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271CC0_0x271cc0");
#endif

    switch (ctx->pc) {
        case 0x271d48u: goto label_271d48;
        case 0x271d94u: goto label_271d94;
        case 0x271ddcu: goto label_271ddc;
        case 0x271e4cu: goto label_271e4c;
        case 0x271e60u: goto label_271e60;
        case 0x271e70u: goto label_271e70;
        case 0x271eb8u: goto label_271eb8;
        case 0x271ed8u: goto label_271ed8;
        case 0x271eecu: goto label_271eec;
        case 0x271f24u: goto label_271f24;
        case 0x271f48u: goto label_271f48;
        case 0x271f5cu: goto label_271f5c;
        case 0x271f98u: goto label_271f98;
        case 0x271fc0u: goto label_271fc0;
        case 0x271fe0u: goto label_271fe0;
        case 0x271ff8u: goto label_271ff8;
        case 0x272004u: goto label_272004;
        case 0x272014u: goto label_272014;
        case 0x272028u: goto label_272028;
        case 0x272030u: goto label_272030;
        case 0x272040u: goto label_272040;
        case 0x272048u: goto label_272048;
        case 0x272058u: goto label_272058;
        case 0x272060u: goto label_272060;
        case 0x272070u: goto label_272070;
        case 0x272080u: goto label_272080;
        case 0x272094u: goto label_272094;
        case 0x27209cu: goto label_27209c;
        case 0x2720acu: goto label_2720ac;
        case 0x2720bcu: goto label_2720bc;
        case 0x2720d0u: goto label_2720d0;
        case 0x2720d8u: goto label_2720d8;
        case 0x2720e8u: goto label_2720e8;
        case 0x272100u: goto label_272100;
        case 0x272124u: goto label_272124;
        case 0x272144u: goto label_272144;
        case 0x272154u: goto label_272154;
        case 0x272160u: goto label_272160;
        case 0x272170u: goto label_272170;
        case 0x272178u: goto label_272178;
        case 0x272188u: goto label_272188;
        case 0x272190u: goto label_272190;
        case 0x2721a4u: goto label_2721a4;
        case 0x2721acu: goto label_2721ac;
        case 0x2721bcu: goto label_2721bc;
        case 0x2721ccu: goto label_2721cc;
        case 0x2721e4u: goto label_2721e4;
        case 0x2721ecu: goto label_2721ec;
        case 0x2721fcu: goto label_2721fc;
        case 0x27220cu: goto label_27220c;
        case 0x272224u: goto label_272224;
        case 0x27222cu: goto label_27222c;
        case 0x27223cu: goto label_27223c;
        case 0x27225cu: goto label_27225c;
        case 0x272278u: goto label_272278;
        case 0x27228cu: goto label_27228c;
        case 0x2722a0u: goto label_2722a0;
        case 0x2722b4u: goto label_2722b4;
        case 0x2722c0u: goto label_2722c0;
        case 0x2722d0u: goto label_2722d0;
        case 0x2722d8u: goto label_2722d8;
        case 0x2722e8u: goto label_2722e8;
        case 0x2722f8u: goto label_2722f8;
        case 0x272308u: goto label_272308;
        case 0x272310u: goto label_272310;
        case 0x272320u: goto label_272320;
        case 0x272330u: goto label_272330;
        case 0x272348u: goto label_272348;
        case 0x272350u: goto label_272350;
        case 0x272360u: goto label_272360;
        case 0x272370u: goto label_272370;
        case 0x272388u: goto label_272388;
        case 0x272390u: goto label_272390;
        case 0x2723a0u: goto label_2723a0;
        case 0x2723bcu: goto label_2723bc;
        default: break;
    }

    ctx->pc = 0x271cc0u;

    // 0x271cc0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x271cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x271cc4: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x271cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x271cc8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x271cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x271ccc: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x271cccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x271cd0: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x271cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x271cd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x271cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271cd8: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x271cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x271cdc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x271cdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ce0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x271ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x271ce4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x271ce4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ce8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x271ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x271cec: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x271cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x271cf0: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x271cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x271cf4: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x271cf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x271cf8: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x271cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x271cfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271d00: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x271d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x271d04: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x271d04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x271d08: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x271d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x271d0c: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x271d0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x271d10: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x271d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x271d14: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x271d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x271d18: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x271d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x271d1c: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x271d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x271d20: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x271d20u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x15D114u));
    // 0x271d24: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x271d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271d28: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x271d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271d2c: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x271d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271d30: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x271d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271d34: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x271d34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x271d38: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x271d38u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x15D115u));
    // 0x271d3c: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x271d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x271d40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x271D40u;
    SET_GPR_U32(ctx, 31, 0x271D48u);
    ctx->pc = 0x271D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271D40u;
    // 0x271d44: 0x280f02d  daddu       $fp, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x271D40u, 0x271D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271D48u;
label_271d48:
    // 0x271d48: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x271d48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x271d4c: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x271d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x271d50: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x271d50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x271d54: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x271d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x271d58: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x271d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x271d5c: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x271d5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x271d60: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x271d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x271d64: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x271d64u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x271d68: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x271d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271d6c: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x271d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271d70: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x271d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271d74: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x271d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271d78: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x271d78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x271d7c: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x271d7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x271d80: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x271d80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x271d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271d88: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x271d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x271d8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x271D8Cu;
    SET_GPR_U32(ctx, 31, 0x271D94u);
    ctx->pc = 0x271D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271D8Cu;
    // 0x271d90: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x271D8Cu, 0x271D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271D94u;
label_271d94:
    // 0x271d94: 0x2608d108  addiu       $t0, $s0, -0x2EF8
    ctx->pc = 0x271d94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955272));
    // 0x271d98: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x271d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x271d9c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x271d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x271da0: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x271da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x271da4: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x271da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x271da8: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x271da8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x271dac: 0xb3a20067  sdl         $v0, 0x67($sp)
    ctx->pc = 0x271dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271db0: 0xb7a20060  sdr         $v0, 0x60($sp)
    ctx->pc = 0x271db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x271db4: 0xaba3006b  swl         $v1, 0x6B($sp)
    ctx->pc = 0x271db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 107); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271db8: 0xbba30068  swr         $v1, 0x68($sp)
    ctx->pc = 0x271db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x271dbc: 0xa3a7006c  sb          $a3, 0x6C($sp)
    ctx->pc = 0x271dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 7));
    // 0x271dc0: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x271dc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x271dc4: 0xa3a2006d  sb          $v0, 0x6D($sp)
    ctx->pc = 0x271dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 109), (uint8_t)GPR_U32(ctx, 2));
    // 0x271dc8: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x271dc8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x271dcc: 0x27a4006e  addiu       $a0, $sp, 0x6E
    ctx->pc = 0x271dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x271dd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271dd4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x271DD4u;
    SET_GPR_U32(ctx, 31, 0x271DDCu);
    ctx->pc = 0x271DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271DD4u;
    // 0x271dd8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x271DD4u, 0x271DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271DDCu;
label_271ddc:
    // 0x271ddc: 0x8f82efc0  lw          $v0, -0x1040($gp)
    ctx->pc = 0x271ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963136)));
    // 0x271de0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x271de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x271de4: 0x10400170  beqz        $v0, . + 4 + (0x170 << 2)
    ctx->pc = 0x271DE4u;
    {
        const bool branch_taken_0x271de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271DE4u;
        // 0x271de8: 0x8f83efd4  lw          $v1, -0x102C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271de4) {
            ctx->pc = 0x2723A8u;
            goto label_2723a8;
        }
    }
    ctx->pc = 0x271DECu;
    // 0x271dec: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x271decu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x271df0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x271DF0u;
    {
        const bool branch_taken_0x271df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271DF0u;
        // 0x271df4: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x271df0) {
            ctx->pc = 0x271E10u;
            goto label_271e10;
        }
    }
    ctx->pc = 0x271DF8u;
    // 0x271df8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x271DF8u;
    {
        const bool branch_taken_0x271df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271DF8u;
        // 0x271dfc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271df8) {
            ctx->pc = 0x271E24u;
            goto label_271e24;
        }
    }
    ctx->pc = 0x271E00u;
    // 0x271e00: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x271E00u;
    {
        const bool branch_taken_0x271e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x271E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271E00u;
        // 0x271e04: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271e00) {
            ctx->pc = 0x271E24u;
            goto label_271e24;
        }
    }
    ctx->pc = 0x271E08u;
    // 0x271e08: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x271E08u;
    {
        const bool branch_taken_0x271e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271E08u;
        // 0x271e0c: 0x7bb10160  lq          $s1, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271e08) {
            ctx->pc = 0x2723C4u;
            goto label_2723c4;
        }
    }
    ctx->pc = 0x271E10u;
label_271e10:
    // 0x271e10: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x271e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x271e14: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x271E14u;
    {
        const bool branch_taken_0x271e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x271E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271E14u;
        // 0x271e18: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271e14) {
            ctx->pc = 0x271E78u;
            goto label_271e78;
        }
    }
    ctx->pc = 0x271E1Cu;
    // 0x271e1c: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x271E1Cu;
    {
        const bool branch_taken_0x271e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271E1Cu;
        // 0x271e20: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271e1c) {
            ctx->pc = 0x2723C0u;
            goto label_2723c0;
        }
    }
    ctx->pc = 0x271E24u;
label_271e24:
    // 0x271e24: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x271e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x271e28: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271e2c: 0x244255c0  addiu       $v0, $v0, 0x55C0
    ctx->pc = 0x271e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21952));
    // 0x271e30: 0x24a5e230  addiu       $a1, $a1, -0x1DD0
    ctx->pc = 0x271e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959664));
    // 0x271e34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x271e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271e3c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x271e3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271e40: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x271e40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271e44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271E44u;
    SET_GPR_U32(ctx, 31, 0x271E4Cu);
    ctx->pc = 0x271E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271E44u;
    // 0x271e48: 0xa4520004  sh          $s2, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271E44u, 0x271E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271E4Cu;
label_271e4c:
    // 0x271e4c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x271e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271e50: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x271e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271e54: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x271e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x271e58: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x271E58u;
    SET_GPR_U32(ctx, 31, 0x271E60u);
    ctx->pc = 0x271E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271E58u;
    // 0x271e5c: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x271E58u, 0x271E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271E60u;
label_271e60:
    // 0x271e60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x271e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271e64: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x271e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x271e68: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x271E68u;
    SET_GPR_U32(ctx, 31, 0x271E70u);
    ctx->pc = 0x271E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271E68u;
    // 0x271e6c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x271E68u, 0x271E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271E70u;
label_271e70:
    // 0x271e70: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x271E70u;
    {
        const bool branch_taken_0x271e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271E70u;
        // 0x271e74: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271e70) {
            ctx->pc = 0x2723C0u;
            goto label_2723c0;
        }
    }
    ctx->pc = 0x271E78u;
label_271e78:
    // 0x271e78: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x271e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x271e7c: 0x244255d0  addiu       $v0, $v0, 0x55D0
    ctx->pc = 0x271e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21968));
    // 0x271e80: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x271e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x271e84: 0xa4520004  sh          $s2, 0x4($v0)
    ctx->pc = 0x271e84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x271e88: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271e8c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x271e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x271e90: 0x24a5e2f0  addiu       $a1, $a1, -0x1D10
    ctx->pc = 0x271e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959856));
    // 0x271e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271e98: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x271e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x271e9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x271e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ea0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x271ea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ea4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x271ea4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ea8: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x271ea8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x271eac: 0x27aa00c4  addiu       $t2, $sp, 0xC4
    ctx->pc = 0x271eacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x271eb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271EB0u;
    SET_GPR_U32(ctx, 31, 0x271EB8u);
    ctx->pc = 0x271EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271EB0u;
    // 0x271eb4: 0x27ab00c8  addiu       $t3, $sp, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271EB0u, 0x271EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271EB8u;
label_271eb8:
    // 0x271eb8: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x271eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x271ebc: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x271ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x271ec0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x271ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x271ec4: 0x24a5c778  addiu       $a1, $a1, -0x3888
    ctx->pc = 0x271ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952824));
    // 0x271ec8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x271ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ecc: 0x38620008  xori        $v0, $v1, 0x8
    ctx->pc = 0x271eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)8);
    // 0x271ed0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x271ED0u;
    SET_GPR_U32(ctx, 31, 0x271ED8u);
    ctx->pc = 0x271ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271ED0u;
    // 0x271ed4: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x271ED0u, 0x271ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271ED8u;
label_271ed8:
    // 0x271ed8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x271ED8u;
    {
        const bool branch_taken_0x271ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271ED8u;
        // 0x271edc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271ed8) {
            ctx->pc = 0x271EF4u;
            goto label_271ef4;
        }
    }
    ctx->pc = 0x271EE0u;
    // 0x271ee0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x271ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ee4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x271EE4u;
    SET_GPR_U32(ctx, 31, 0x271EECu);
    ctx->pc = 0x271EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271EE4u;
    // 0x271ee8: 0x24a5c770  addiu       $a1, $a1, -0x3890 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x271EE4u, 0x271EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271EECu;
label_271eec:
    // 0x271eec: 0x544000dd  bnel        $v0, $zero, . + 4 + (0xDD << 2)
    ctx->pc = 0x271EECu;
    {
        const bool branch_taken_0x271eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x271eec) {
            ctx->pc = 0x271EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271EECu;
            // 0x271ef0: 0x8fa700c8  lw          $a3, 0xC8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272264u;
            goto label_272264;
        }
    }
    ctx->pc = 0x271EF4u;
label_271ef4:
    // 0x271ef4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x271ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x271ef8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271efc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x271efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x271f00: 0x24a5dc90  addiu       $a1, $a1, -0x2370
    ctx->pc = 0x271f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958224));
    // 0x271f04: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x271f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x271f08: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x271f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x271f0c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x271f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x271f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271f14: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x271f14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x271f18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x271f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271f1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271F1Cu;
    SET_GPR_U32(ctx, 31, 0x271F24u);
    ctx->pc = 0x271F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271F1Cu;
    // 0x271f20: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271F1Cu, 0x271F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271F24u;
label_271f24:
    // 0x271f24: 0x97a300c4  lhu         $v1, 0xC4($sp)
    ctx->pc = 0x271f24u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x271f28: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271f2c: 0x24a5d028  addiu       $a1, $a1, -0x2FD8
    ctx->pc = 0x271f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955048));
    // 0x271f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271f34: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x271f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x271f38: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x271f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x271f3c: 0xa7a30014  sh          $v1, 0x14($sp)
    ctx->pc = 0x271f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x271f40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271F40u;
    SET_GPR_U32(ctx, 31, 0x271F48u);
    ctx->pc = 0x271F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271F40u;
    // 0x271f44: 0x27a700d4  addiu       $a3, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271F40u, 0x271F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271F48u;
label_271f48:
    // 0x271f48: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x271f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271f4c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x271F4Cu;
    {
        const bool branch_taken_0x271f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x271f4c) {
            ctx->pc = 0x271F5Cu;
            goto label_271f5c;
        }
    }
    ctx->pc = 0x271F54u;
    // 0x271f54: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x271F54u;
    SET_GPR_U32(ctx, 31, 0x271F5Cu);
    ctx->pc = 0x271F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271F54u;
    // 0x271f58: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x271F54u, 0x271F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271F5Cu;
label_271f5c:
    // 0x271f5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x271f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x271f60: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x271f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x271f64: 0x8fa800c0  lw          $t0, 0xC0($sp)
    ctx->pc = 0x271f64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x271f68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x271f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x271f6c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271f70: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x271f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x271f74: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x271f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x271f78: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x271f78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271f7c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x271f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x271f80: 0x24a5e378  addiu       $a1, $a1, -0x1C88
    ctx->pc = 0x271f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959992));
    // 0x271f84: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x271f84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x271f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271f8c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x271f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x271f90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271F90u;
    SET_GPR_U32(ctx, 31, 0x271F98u);
    ctx->pc = 0x271F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271F90u;
    // 0x271f94: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271F90u, 0x271F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271F98u;
label_271f98:
    // 0x271f98: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x271f98u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x271f9c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x271f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x271fa0: 0x27aa00d8  addiu       $t2, $sp, 0xD8
    ctx->pc = 0x271fa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x271fa4: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x271fa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271fa8: 0x27a900cc  addiu       $t1, $sp, 0xCC
    ctx->pc = 0x271fa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x271fac: 0x27ab00d0  addiu       $t3, $sp, 0xD0
    ctx->pc = 0x271facu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x271fb0: 0x2605e470  addiu       $a1, $s0, -0x1B90
    ctx->pc = 0x271fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960240));
    // 0x271fb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271fb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271FB8u;
    SET_GPR_U32(ctx, 31, 0x271FC0u);
    ctx->pc = 0x271FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271FB8u;
    // 0x271fbc: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271FB8u, 0x271FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271FC0u;
label_271fc0:
    // 0x271fc0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x271fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x271fc4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x271fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x271fc8: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x271fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x271fcc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x271fccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271fd0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x271fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271fd4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x271fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271fd8: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x271FD8u;
    SET_GPR_U32(ctx, 31, 0x271FE0u);
    ctx->pc = 0x271FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271FD8u;
    // 0x271fdc: 0x2610c7b0  addiu       $s0, $s0, -0x3850 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x271FD8u, 0x271FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271FE0u;
label_271fe0:
    // 0x271fe0: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x271fe0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x271fe4: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x271fe4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x271fe8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x271fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x271fec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x271fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ff0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x271FF0u;
    SET_GPR_U32(ctx, 31, 0x271FF8u);
    ctx->pc = 0x271FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271FF0u;
    // 0x271ff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x271FF0u, 0x271FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271FF8u;
label_271ff8:
    // 0x271ff8: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x271ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x271ffc: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x271FFCu;
    SET_GPR_U32(ctx, 31, 0x272004u);
    ctx->pc = 0x272000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271FFCu;
    // 0x272000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x271FFCu, 0x272004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272004u;
label_272004:
    // 0x272004: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x272004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272008: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x272008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27200c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27200Cu;
    SET_GPR_U32(ctx, 31, 0x272014u);
    ctx->pc = 0x272010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27200Cu;
    // 0x272010: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27200Cu, 0x272014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272014u;
label_272014:
    // 0x272014: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x272014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x272018: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x272018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27201c: 0x24a5c7a8  addiu       $a1, $a1, -0x3858
    ctx->pc = 0x27201cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952872));
    // 0x272020: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x272020u;
    SET_GPR_U32(ctx, 31, 0x272028u);
    ctx->pc = 0x272024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272020u;
    // 0x272024: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x272020u, 0x272028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272028u;
label_272028:
    // 0x272028: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272028u;
    SET_GPR_U32(ctx, 31, 0x272030u);
    ctx->pc = 0x27202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272028u;
    // 0x27202c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272028u, 0x272030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272030u;
label_272030:
    // 0x272030: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x272030u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272034: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x272034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272038: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272038u;
    SET_GPR_U32(ctx, 31, 0x272040u);
    ctx->pc = 0x27203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272038u;
    // 0x27203c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272038u, 0x272040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272040u;
label_272040:
    // 0x272040: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272040u;
    SET_GPR_U32(ctx, 31, 0x272048u);
    ctx->pc = 0x272044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272040u;
    // 0x272044: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272040u, 0x272048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272048u;
label_272048:
    // 0x272048: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x272048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27204c: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x27204cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272050: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272050u;
    SET_GPR_U32(ctx, 31, 0x272058u);
    ctx->pc = 0x272054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272050u;
    // 0x272054: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272050u, 0x272058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272058u;
label_272058:
    // 0x272058: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272058u;
    SET_GPR_U32(ctx, 31, 0x272060u);
    ctx->pc = 0x27205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272058u;
    // 0x27205c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272058u, 0x272060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272060u;
label_272060:
    // 0x272060: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x272060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x272064: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x272064u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272068: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272068u;
    SET_GPR_U32(ctx, 31, 0x272070u);
    ctx->pc = 0x27206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272068u;
    // 0x27206c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272068u, 0x272070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272070u;
label_272070:
    // 0x272070: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x272070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272074: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x272074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272078: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x272078u;
    SET_GPR_U32(ctx, 31, 0x272080u);
    ctx->pc = 0x27207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272078u;
    // 0x27207c: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x272078u, 0x272080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272080u;
label_272080:
    // 0x272080: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x272080u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x272084: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x272084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x272088: 0x2626e4f8  addiu       $a2, $s1, -0x1B08
    ctx->pc = 0x272088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960376));
    // 0x27208c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27208Cu;
    SET_GPR_U32(ctx, 31, 0x272094u);
    ctx->pc = 0x272090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27208Cu;
    // 0x272090: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27208Cu, 0x272094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272094u;
label_272094:
    // 0x272094: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272094u;
    SET_GPR_U32(ctx, 31, 0x27209Cu);
    ctx->pc = 0x272098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272094u;
    // 0x272098: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272094u, 0x27209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27209Cu;
label_27209c:
    // 0x27209c: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x27209cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2720a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2720a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2720a4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2720A4u;
    SET_GPR_U32(ctx, 31, 0x2720ACu);
    ctx->pc = 0x2720A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2720A4u;
    // 0x2720a8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2720A4u, 0x2720ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2720ACu;
label_2720ac:
    // 0x2720ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2720acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2720b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2720b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2720b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2720B4u;
    SET_GPR_U32(ctx, 31, 0x2720BCu);
    ctx->pc = 0x2720B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2720B4u;
    // 0x2720b8: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2720B4u, 0x2720BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2720BCu;
label_2720bc:
    // 0x2720bc: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x2720bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2720c0: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x2720c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x2720c4: 0x2646e508  addiu       $a2, $s2, -0x1AF8
    ctx->pc = 0x2720c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960392));
    // 0x2720c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2720C8u;
    SET_GPR_U32(ctx, 31, 0x2720D0u);
    ctx->pc = 0x2720CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2720C8u;
    // 0x2720cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2720C8u, 0x2720D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2720D0u;
label_2720d0:
    // 0x2720d0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2720D0u;
    SET_GPR_U32(ctx, 31, 0x2720D8u);
    ctx->pc = 0x2720D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2720D0u;
    // 0x2720d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2720D0u, 0x2720D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2720D8u;
label_2720d8:
    // 0x2720d8: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x2720d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2720dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2720dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2720e0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2720E0u;
    SET_GPR_U32(ctx, 31, 0x2720E8u);
    ctx->pc = 0x2720E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2720E0u;
    // 0x2720e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2720E0u, 0x2720E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2720E8u;
label_2720e8:
    // 0x2720e8: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2720e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2720ec: 0x12c30056  beq         $s6, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x2720ECu;
    {
        const bool branch_taken_0x2720ec = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        ctx->pc = 0x2720F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2720ECu;
        // 0x2720f0: 0x27b10060  addiu       $s1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2720ec) {
            ctx->pc = 0x272248u;
            goto label_272248;
        }
    }
    ctx->pc = 0x2720F4u;
    // 0x2720f4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2720f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2720f8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2720f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2720fc: 0x0  nop
    ctx->pc = 0x2720fcu;
    // NOP
label_272100:
    // 0x272100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x272100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272104: 0x2445e470  addiu       $a1, $v0, -0x1B90
    ctx->pc = 0x272104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960240));
    // 0x272108: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x272108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27210c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x27210cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272110: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x272110u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272114: 0x27a900cc  addiu       $t1, $sp, 0xCC
    ctx->pc = 0x272114u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x272118: 0x27aa00d8  addiu       $t2, $sp, 0xD8
    ctx->pc = 0x272118u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x27211c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27211Cu;
    SET_GPR_U32(ctx, 31, 0x272124u);
    ctx->pc = 0x272120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27211Cu;
    // 0x272120: 0x27ab00d0  addiu       $t3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27211Cu, 0x272124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272124u;
label_272124:
    // 0x272124: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x272124u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272128: 0x16c00045  bnez        $s6, . + 4 + (0x45 << 2)
    ctx->pc = 0x272128u;
    {
        const bool branch_taken_0x272128 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x27212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272128u;
        // 0x27212c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272128) {
            ctx->pc = 0x272240u;
            goto label_272240;
        }
    }
    ctx->pc = 0x272130u;
    // 0x272130: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x272130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x272134: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x272134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272138: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x272138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27213c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x27213Cu;
    SET_GPR_U32(ctx, 31, 0x272144u);
    ctx->pc = 0x272140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27213Cu;
    // 0x272140: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x27213Cu, 0x272144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272144u;
label_272144:
    // 0x272144: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x272144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x272148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x272148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27214c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27214Cu;
    SET_GPR_U32(ctx, 31, 0x272154u);
    ctx->pc = 0x272150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27214Cu;
    // 0x272150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27214Cu, 0x272154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272154u;
label_272154:
    // 0x272154: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x272154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x272158: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x272158u;
    SET_GPR_U32(ctx, 31, 0x272160u);
    ctx->pc = 0x27215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272158u;
    // 0x27215c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x272158u, 0x272160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272160u;
label_272160:
    // 0x272160: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x272160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272164: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x272164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x272168: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x272168u;
    SET_GPR_U32(ctx, 31, 0x272170u);
    ctx->pc = 0x27216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272168u;
    // 0x27216c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x272168u, 0x272170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272170u;
label_272170:
    // 0x272170: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272170u;
    SET_GPR_U32(ctx, 31, 0x272178u);
    ctx->pc = 0x272174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272170u;
    // 0x272174: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272170u, 0x272178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272178u;
label_272178:
    // 0x272178: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x272178u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x27217c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27217cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272180: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272180u;
    SET_GPR_U32(ctx, 31, 0x272188u);
    ctx->pc = 0x272184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272180u;
    // 0x272184: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272180u, 0x272188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272188u;
label_272188:
    // 0x272188: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272188u;
    SET_GPR_U32(ctx, 31, 0x272190u);
    ctx->pc = 0x27218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272188u;
    // 0x27218c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272188u, 0x272190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272190u;
label_272190:
    // 0x272190: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x272190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x272194: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x272194u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272198: 0x2465c7b0  addiu       $a1, $v1, -0x3850
    ctx->pc = 0x272198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952880));
    // 0x27219c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x27219Cu;
    SET_GPR_U32(ctx, 31, 0x2721A4u);
    ctx->pc = 0x2721A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27219Cu;
    // 0x2721a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x27219Cu, 0x2721A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2721A4u;
label_2721a4:
    // 0x2721a4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2721A4u;
    SET_GPR_U32(ctx, 31, 0x2721ACu);
    ctx->pc = 0x2721A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2721A4u;
    // 0x2721a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2721A4u, 0x2721ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2721ACu;
label_2721ac:
    // 0x2721ac: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x2721acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2721b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2721b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2721b4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2721B4u;
    SET_GPR_U32(ctx, 31, 0x2721BCu);
    ctx->pc = 0x2721B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2721B4u;
    // 0x2721b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2721B4u, 0x2721BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2721BCu;
label_2721bc:
    // 0x2721bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2721bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2721c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2721c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2721c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2721C4u;
    SET_GPR_U32(ctx, 31, 0x2721CCu);
    ctx->pc = 0x2721C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2721C4u;
    // 0x2721c8: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2721C4u, 0x2721CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2721CCu;
label_2721cc:
    // 0x2721cc: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x2721ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x2721d0: 0x3c080016  lui         $t0, 0x16
    ctx->pc = 0x2721d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22 << 16));
    // 0x2721d4: 0x2506e4f8  addiu       $a2, $t0, -0x1B08
    ctx->pc = 0x2721d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960376));
    // 0x2721d8: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x2721d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x2721dc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2721DCu;
    SET_GPR_U32(ctx, 31, 0x2721E4u);
    ctx->pc = 0x2721E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2721DCu;
    // 0x2721e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2721DCu, 0x2721E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2721E4u;
label_2721e4:
    // 0x2721e4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2721E4u;
    SET_GPR_U32(ctx, 31, 0x2721ECu);
    ctx->pc = 0x2721E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2721E4u;
    // 0x2721e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2721E4u, 0x2721ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2721ECu;
label_2721ec:
    // 0x2721ec: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x2721ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2721f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2721f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2721f4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2721F4u;
    SET_GPR_U32(ctx, 31, 0x2721FCu);
    ctx->pc = 0x2721F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2721F4u;
    // 0x2721f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2721F4u, 0x2721FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2721FCu;
label_2721fc:
    // 0x2721fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2721fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x272200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272204: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x272204u;
    SET_GPR_U32(ctx, 31, 0x27220Cu);
    ctx->pc = 0x272208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272204u;
    // 0x272208: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x272204u, 0x27220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27220Cu;
label_27220c:
    // 0x27220c: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x27220cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x272210: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x272210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x272214: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x272214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x272218: 0x2446e508  addiu       $a2, $v0, -0x1AF8
    ctx->pc = 0x272218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960392));
    // 0x27221c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27221Cu;
    SET_GPR_U32(ctx, 31, 0x272224u);
    ctx->pc = 0x272220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27221Cu;
    // 0x272220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27221Cu, 0x272224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272224u;
label_272224:
    // 0x272224: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272224u;
    SET_GPR_U32(ctx, 31, 0x27222Cu);
    ctx->pc = 0x272228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272224u;
    // 0x272228: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272224u, 0x27222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27222Cu;
label_27222c:
    // 0x27222c: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x27222cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272230: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x272230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272234: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272234u;
    SET_GPR_U32(ctx, 31, 0x27223Cu);
    ctx->pc = 0x272238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272234u;
    // 0x272238: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272234u, 0x27223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27223Cu;
label_27223c:
    // 0x27223c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x27223cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_272240:
    // 0x272240: 0x16c2ffaf  bne         $s6, $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x272240u;
    {
        const bool branch_taken_0x272240 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x272244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272240u;
        // 0x272244: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272240) {
            ctx->pc = 0x272100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_272100;
        }
    }
    ctx->pc = 0x272248u;
label_272248:
    // 0x272248: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x272248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27224c: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x27224Cu;
    {
        const bool branch_taken_0x27224c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27224Cu;
        // 0x272250: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27224c) {
            ctx->pc = 0x2723C0u;
            goto label_2723c0;
        }
    }
    ctx->pc = 0x272254u;
    // 0x272254: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x272254u;
    SET_GPR_U32(ctx, 31, 0x27225Cu);
    ctx->pc = 0x272258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272254u;
    // 0x272258: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x272254u, 0x27225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27225Cu;
label_27225c:
    // 0x27225c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x27225Cu;
    {
        const bool branch_taken_0x27225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27225Cu;
        // 0x272260: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27225c) {
            ctx->pc = 0x2723C0u;
            goto label_2723c0;
        }
    }
    ctx->pc = 0x272264u;
label_272264:
    // 0x272264: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x272268: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x272268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x27226c: 0x24a5e518  addiu       $a1, $a1, -0x1AE8
    ctx->pc = 0x27226cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960408));
    // 0x272270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x272270u;
    SET_GPR_U32(ctx, 31, 0x272278u);
    ctx->pc = 0x272274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272270u;
    // 0x272274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x272270u, 0x272278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272278u;
label_272278:
    // 0x272278: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x272278u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x27227c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27227cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272280: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x272280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272284: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x272284u;
    SET_GPR_U32(ctx, 31, 0x27228Cu);
    ctx->pc = 0x272288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272284u;
    // 0x272288: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x272284u, 0x27228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27228Cu;
label_27228c:
    // 0x27228c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27228cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x272290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x272290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272294: 0x24a5c7a8  addiu       $a1, $a1, -0x3858
    ctx->pc = 0x272294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952872));
    // 0x272298: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x272298u;
    SET_GPR_U32(ctx, 31, 0x2722A0u);
    ctx->pc = 0x27229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272298u;
    // 0x27229c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x272298u, 0x2722A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2722A0u;
label_2722a0:
    // 0x2722a0: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x2722a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2722a4: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x2722a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x2722a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2722a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2722ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2722ACu;
    SET_GPR_U32(ctx, 31, 0x2722B4u);
    ctx->pc = 0x2722B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2722ACu;
    // 0x2722b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2722ACu, 0x2722B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2722B4u;
label_2722b4:
    // 0x2722b4: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x2722b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2722b8: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2722B8u;
    SET_GPR_U32(ctx, 31, 0x2722C0u);
    ctx->pc = 0x2722BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2722B8u;
    // 0x2722bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2722B8u, 0x2722C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2722C0u;
label_2722c0:
    // 0x2722c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2722c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2722c4: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x2722c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x2722c8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2722C8u;
    SET_GPR_U32(ctx, 31, 0x2722D0u);
    ctx->pc = 0x2722CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2722C8u;
    // 0x2722cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2722C8u, 0x2722D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2722D0u;
label_2722d0:
    // 0x2722d0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2722D0u;
    SET_GPR_U32(ctx, 31, 0x2722D8u);
    ctx->pc = 0x2722D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2722D0u;
    // 0x2722d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2722D0u, 0x2722D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2722D8u;
label_2722d8:
    // 0x2722d8: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x2722d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2722dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2722dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2722e0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2722E0u;
    SET_GPR_U32(ctx, 31, 0x2722E8u);
    ctx->pc = 0x2722E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2722E0u;
    // 0x2722e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2722E0u, 0x2722E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2722E8u;
label_2722e8:
    // 0x2722e8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2722e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2722ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2722ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2722f0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2722F0u;
    SET_GPR_U32(ctx, 31, 0x2722F8u);
    ctx->pc = 0x2722F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2722F0u;
    // 0x2722f4: 0x2610c7b0  addiu       $s0, $s0, -0x3850 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2722F0u, 0x2722F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2722F8u;
label_2722f8:
    // 0x2722f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2722f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2722fc: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x2722fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272300: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272300u;
    SET_GPR_U32(ctx, 31, 0x272308u);
    ctx->pc = 0x272304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272300u;
    // 0x272304: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272300u, 0x272308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272308u;
label_272308:
    // 0x272308: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272308u;
    SET_GPR_U32(ctx, 31, 0x272310u);
    ctx->pc = 0x27230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272308u;
    // 0x27230c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272308u, 0x272310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272310u;
label_272310:
    // 0x272310: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x272310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272314: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x272314u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272318: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272318u;
    SET_GPR_U32(ctx, 31, 0x272320u);
    ctx->pc = 0x27231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272318u;
    // 0x27231c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272318u, 0x272320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272320u;
label_272320:
    // 0x272320: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x272320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x272324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x272324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272328: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x272328u;
    SET_GPR_U32(ctx, 31, 0x272330u);
    ctx->pc = 0x27232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272328u;
    // 0x27232c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x272328u, 0x272330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272330u;
label_272330:
    // 0x272330: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x272330u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x272334: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x272334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x272338: 0x24c6e4f8  addiu       $a2, $a2, -0x1B08
    ctx->pc = 0x272338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960376));
    // 0x27233c: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x27233cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x272340: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x272340u;
    SET_GPR_U32(ctx, 31, 0x272348u);
    ctx->pc = 0x272344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272340u;
    // 0x272344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x272340u, 0x272348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272348u;
label_272348:
    // 0x272348: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272348u;
    SET_GPR_U32(ctx, 31, 0x272350u);
    ctx->pc = 0x27234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272348u;
    // 0x27234c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272348u, 0x272350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272350u;
label_272350:
    // 0x272350: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x272350u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272354: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x272354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272358: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272358u;
    SET_GPR_U32(ctx, 31, 0x272360u);
    ctx->pc = 0x27235Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272358u;
    // 0x27235c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272358u, 0x272360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272360u;
label_272360:
    // 0x272360: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x272360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x272364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x272364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272368: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x272368u;
    SET_GPR_U32(ctx, 31, 0x272370u);
    ctx->pc = 0x27236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272368u;
    // 0x27236c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x272368u, 0x272370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272370u;
label_272370:
    // 0x272370: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x272370u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x272374: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x272374u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x272378: 0x24c6e508  addiu       $a2, $a2, -0x1AF8
    ctx->pc = 0x272378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960392));
    // 0x27237c: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x27237cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x272380: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x272380u;
    SET_GPR_U32(ctx, 31, 0x272388u);
    ctx->pc = 0x272384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272380u;
    // 0x272384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x272380u, 0x272388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272388u;
label_272388:
    // 0x272388: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x272388u;
    SET_GPR_U32(ctx, 31, 0x272390u);
    ctx->pc = 0x27238Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272388u;
    // 0x27238c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x272388u, 0x272390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272390u;
label_272390:
    // 0x272390: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x272390u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x272394: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x272394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272398: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x272398u;
    SET_GPR_U32(ctx, 31, 0x2723A0u);
    ctx->pc = 0x27239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272398u;
    // 0x27239c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x272398u, 0x2723A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2723A0u;
label_2723a0:
    // 0x2723a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2723A0u;
    {
        const bool branch_taken_0x2723a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2723A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2723A0u;
        // 0x2723a4: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2723a0) {
            ctx->pc = 0x2723C0u;
            goto label_2723c0;
        }
    }
    ctx->pc = 0x2723A8u;
label_2723a8:
    // 0x2723a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2723a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2723ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2723acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2723b0: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x2723b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x2723b4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2723B4u;
    SET_GPR_U32(ctx, 31, 0x2723BCu);
    ctx->pc = 0x2723B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2723B4u;
    // 0x2723b8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2723B4u, 0x2723BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2723BCu;
label_2723bc:
    // 0x2723bc: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x2723bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_2723c0:
    // 0x2723c0: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x2723c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_2723c4:
    // 0x2723c4: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x2723c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2723c8: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x2723c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2723cc: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x2723ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2723d0: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x2723d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2723d4: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x2723d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2723d8: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x2723d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2723dc: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x2723dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2723e0: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x2723e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2723e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2723E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2723E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2723E4u;
        // 0x2723e8: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2723E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2723ECu;
    // 0x2723ec: 0x0  nop
    ctx->pc = 0x2723ecu;
    // NOP
}
