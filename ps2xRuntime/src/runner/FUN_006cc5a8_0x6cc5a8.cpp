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

// Function: FUN_006cc5a8
// Address: 0x6cc5a8 - 0x6cc9f0
void FUN_006cc5a8_0x6cc5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cc5a8_0x6cc5a8");
#endif

    switch (ctx->pc) {
        case 0x6cc63cu: goto label_6cc63c;
        case 0x6cc684u: goto label_6cc684;
        case 0x6cc6d0u: goto label_6cc6d0;
        case 0x6cc71cu: goto label_6cc71c;
        case 0x6cc768u: goto label_6cc768;
        case 0x6cc784u: goto label_6cc784;
        case 0x6cc7e0u: goto label_6cc7e0;
        case 0x6cc7f0u: goto label_6cc7f0;
        case 0x6cc800u: goto label_6cc800;
        case 0x6cc814u: goto label_6cc814;
        case 0x6cc820u: goto label_6cc820;
        case 0x6cc830u: goto label_6cc830;
        case 0x6cc880u: goto label_6cc880;
        case 0x6cc890u: goto label_6cc890;
        case 0x6cc8a0u: goto label_6cc8a0;
        case 0x6cc8b4u: goto label_6cc8b4;
        case 0x6cc8c8u: goto label_6cc8c8;
        case 0x6cc8d8u: goto label_6cc8d8;
        case 0x6cc918u: goto label_6cc918;
        case 0x6cc934u: goto label_6cc934;
        case 0x6cc944u: goto label_6cc944;
        case 0x6cc94cu: goto label_6cc94c;
        case 0x6cc970u: goto label_6cc970;
        case 0x6cc984u: goto label_6cc984;
        case 0x6cc990u: goto label_6cc990;
        case 0x6cc9a0u: goto label_6cc9a0;
        case 0x6cc9b0u: goto label_6cc9b0;
        case 0x6cc9c0u: goto label_6cc9c0;
        default: break;
    }

    ctx->pc = 0x6cc5a8u;

    // 0x6cc5a8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x6cc5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x6cc5ac: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x6cc5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x6cc5b0: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x6cc5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x6cc5b4: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6cc5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6cc5b8: 0xafa700d0  sw          $a3, 0xD0($sp)
    ctx->pc = 0x6cc5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 7));
    // 0x6cc5bc: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x6cc5bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6cc5c0: 0xafa800d4  sw          $t0, 0xD4($sp)
    ctx->pc = 0x6cc5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 8));
    // 0x6cc5c4: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x6cc5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x6cc5c8: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x6cc5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x6cc5cc: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x6cc5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x6cc5d0: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x6cc5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x6cc5d4: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x6cc5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x6cc5d8: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x6cc5d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6cc5dc: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x6cc5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x6cc5e0: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x6cc5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x6cc5e4: 0xafa500c8  sw          $a1, 0xC8($sp)
    ctx->pc = 0x6cc5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 5));
    // 0x6cc5e8: 0xafa600cc  sw          $a2, 0xCC($sp)
    ctx->pc = 0x6cc5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 6));
    // 0x6cc5ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cc5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc5f0: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x6cc5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x6cc5f4: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x6cc5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x6cc5f8: 0xafa900d8  sw          $t1, 0xD8($sp)
    ctx->pc = 0x6cc5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 9));
    // 0x6cc5fc: 0xafaa00dc  sw          $t2, 0xDC($sp)
    ctx->pc = 0x6cc5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 10));
    // 0x6cc600: 0x26088120  addiu       $t0, $s0, -0x7EE0
    ctx->pc = 0x6cc600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934816));
    // 0x6cc604: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6cc604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cc608: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6cc608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cc60c: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6cc60cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6cc610: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6cc610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6cc614: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6cc614u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8E812Cu));
    // 0x6cc618: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6cc618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc61c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6cc61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc620: 0xaba3002b  swl         $v1, 0x2B($sp)
    ctx->pc = 0x6cc620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc624: 0xbba30028  swr         $v1, 0x28($sp)
    ctx->pc = 0x6cc624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc628: 0xa3a7002c  sb          $a3, 0x2C($sp)
    ctx->pc = 0x6cc628u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x6cc62c: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6cc62cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E812Du));
    // 0x6cc630: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x6cc630u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cc634: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CC634u;
    SET_GPR_U32(ctx, 31, 0x6CC63Cu);
    ctx->pc = 0x6CC638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC634u;
    // 0x6cc638: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CC634u, 0x6CC63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC63Cu;
label_6cc63c:
    // 0x6cc63c: 0x26088120  addiu       $t0, $s0, -0x7EE0
    ctx->pc = 0x6cc63cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934816));
    // 0x6cc640: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6cc640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cc644: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6cc644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cc648: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6cc648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6cc64c: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6cc64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6cc650: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6cc650u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6cc654: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x6cc654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc658: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x6cc658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc65c: 0xaba3004b  swl         $v1, 0x4B($sp)
    ctx->pc = 0x6cc65cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc660: 0xbba30048  swr         $v1, 0x48($sp)
    ctx->pc = 0x6cc660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc664: 0xa3a7004c  sb          $a3, 0x4C($sp)
    ctx->pc = 0x6cc664u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 7));
    // 0x6cc668: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6cc668u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x6cc66c: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x6cc66cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cc670: 0x27a4004e  addiu       $a0, $sp, 0x4E
    ctx->pc = 0x6cc670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x6cc674: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x6cc674u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6cc678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cc678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc67c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CC67Cu;
    SET_GPR_U32(ctx, 31, 0x6CC684u);
    ctx->pc = 0x6CC680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC67Cu;
    // 0x6cc680: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CC67Cu, 0x6CC684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC684u;
label_6cc684:
    // 0x6cc684: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x6cc684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6cc688: 0x27a4006e  addiu       $a0, $sp, 0x6E
    ctx->pc = 0x6cc688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x6cc68c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x6cc68cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cc690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc694: 0x26088120  addiu       $t0, $s0, -0x7EE0
    ctx->pc = 0x6cc694u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934816));
    // 0x6cc698: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6cc698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cc69c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6cc69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cc6a0: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6cc6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6cc6a4: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6cc6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6cc6a8: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6cc6a8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6cc6ac: 0xb3a20067  sdl         $v0, 0x67($sp)
    ctx->pc = 0x6cc6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc6b0: 0xb7a20060  sdr         $v0, 0x60($sp)
    ctx->pc = 0x6cc6b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc6b4: 0xaba3006b  swl         $v1, 0x6B($sp)
    ctx->pc = 0x6cc6b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 107); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc6b8: 0xbba30068  swr         $v1, 0x68($sp)
    ctx->pc = 0x6cc6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc6bc: 0xa3a7006c  sb          $a3, 0x6C($sp)
    ctx->pc = 0x6cc6bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 7));
    // 0x6cc6c0: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6cc6c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x6cc6c4: 0xa3a2006d  sb          $v0, 0x6D($sp)
    ctx->pc = 0x6cc6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 109), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cc6c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CC6C8u;
    SET_GPR_U32(ctx, 31, 0x6CC6D0u);
    ctx->pc = 0x6CC6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC6C8u;
    // 0x6cc6cc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CC6C8u, 0x6CC6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC6D0u;
label_6cc6d0:
    // 0x6cc6d0: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x6cc6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6cc6d4: 0x27a4008e  addiu       $a0, $sp, 0x8E
    ctx->pc = 0x6cc6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    // 0x6cc6d8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x6cc6d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc6dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cc6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc6e0: 0x26088120  addiu       $t0, $s0, -0x7EE0
    ctx->pc = 0x6cc6e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934816));
    // 0x6cc6e4: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6cc6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cc6e8: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6cc6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cc6ec: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6cc6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6cc6f0: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6cc6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6cc6f4: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6cc6f4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6cc6f8: 0xb3a20087  sdl         $v0, 0x87($sp)
    ctx->pc = 0x6cc6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc6fc: 0xb7a20080  sdr         $v0, 0x80($sp)
    ctx->pc = 0x6cc6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc700: 0xaba3008b  swl         $v1, 0x8B($sp)
    ctx->pc = 0x6cc700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 139); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc704: 0xbba30088  swr         $v1, 0x88($sp)
    ctx->pc = 0x6cc704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc708: 0xa3a7008c  sb          $a3, 0x8C($sp)
    ctx->pc = 0x6cc708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 140), (uint8_t)GPR_U32(ctx, 7));
    // 0x6cc70c: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6cc70cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x6cc710: 0xa3a2008d  sb          $v0, 0x8D($sp)
    ctx->pc = 0x6cc710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 141), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cc714: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CC714u;
    SET_GPR_U32(ctx, 31, 0x6CC71Cu);
    ctx->pc = 0x6CC718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC714u;
    // 0x6cc718: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CC714u, 0x6CC71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC71Cu;
label_6cc71c:
    // 0x6cc71c: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x6cc71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6cc720: 0x27a400ae  addiu       $a0, $sp, 0xAE
    ctx->pc = 0x6cc720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x6cc724: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6cc724u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cc728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc72c: 0x26088120  addiu       $t0, $s0, -0x7EE0
    ctx->pc = 0x6cc72cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934816));
    // 0x6cc730: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6cc730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cc734: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6cc734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cc738: 0x8903000b  lwl         $v1, 0xB($t0)
    ctx->pc = 0x6cc738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6cc73c: 0x99030008  lwr         $v1, 0x8($t0)
    ctx->pc = 0x6cc73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6cc740: 0x8107000c  lb          $a3, 0xC($t0)
    ctx->pc = 0x6cc740u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6cc744: 0xb3a200a7  sdl         $v0, 0xA7($sp)
    ctx->pc = 0x6cc744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc748: 0xb7a200a0  sdr         $v0, 0xA0($sp)
    ctx->pc = 0x6cc748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc74c: 0xaba300ab  swl         $v1, 0xAB($sp)
    ctx->pc = 0x6cc74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 171); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc750: 0xbba300a8  swr         $v1, 0xA8($sp)
    ctx->pc = 0x6cc750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 168); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc754: 0xa3a700ac  sb          $a3, 0xAC($sp)
    ctx->pc = 0x6cc754u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 7));
    // 0x6cc758: 0x8102000d  lb          $v0, 0xD($t0)
    ctx->pc = 0x6cc758u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 13)));
    // 0x6cc75c: 0xa3a200ad  sb          $v0, 0xAD($sp)
    ctx->pc = 0x6cc75cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 173), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cc760: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CC760u;
    SET_GPR_U32(ctx, 31, 0x6CC768u);
    ctx->pc = 0x6CC764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC760u;
    // 0x6cc764: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CC760u, 0x6CC768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC768u;
label_6cc768:
    // 0x6cc768: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6cc768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6cc76c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6cc76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6cc770: 0xa7a200c0  sh          $v0, 0xC0($sp)
    ctx->pc = 0x6cc770u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
    // 0x6cc774: 0xa3a300c2  sb          $v1, 0xC2($sp)
    ctx->pc = 0x6cc774u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 194), (uint8_t)GPR_U32(ctx, 3));
    // 0x6cc778: 0xa3a000c3  sb          $zero, 0xC3($sp)
    ctx->pc = 0x6cc778u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 195), (uint8_t)GPR_U32(ctx, 0));
    // 0x6cc77c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6CC77Cu;
    SET_GPR_U32(ctx, 31, 0x6CC784u);
    ctx->pc = 0x6CC780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC77Cu;
    // 0x6cc780: 0xa3a000c4  sb          $zero, 0xC4($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 196), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6CC77Cu, 0x6CC784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC784u;
label_6cc784:
    // 0x6cc784: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6cc784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc788: 0x9782be1a  lhu         $v0, -0x41E6($gp)
    ctx->pc = 0x6cc788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950426)));
    // 0x6cc78c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6cc78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6cc790: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x6CC790u;
    {
        const bool branch_taken_0x6cc790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC790u;
        // 0x6cc794: 0x9382be22  lbu         $v0, -0x41DE($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950434)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc790) {
            ctx->pc = 0x6CC960u;
            goto label_6cc960;
        }
    }
    ctx->pc = 0x6CC798u;
    // 0x6cc798: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6cc798u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc79c: 0x14550026  bne         $v0, $s5, . + 4 + (0x26 << 2)
    ctx->pc = 0x6CC79Cu;
    {
        const bool branch_taken_0x6cc79c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x6CC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC79Cu;
        // 0x6cc7a0: 0x27a400c3  addiu       $a0, $sp, 0xC3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc79c) {
            ctx->pc = 0x6CC838u;
            goto label_6cc838;
        }
    }
    ctx->pc = 0x6CC7A4u;
    // 0x6cc7a4: 0x8f87be2c  lw          $a3, -0x41D4($gp)
    ctx->pc = 0x6cc7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950444)));
    // 0x6cc7a8: 0x27a300c3  addiu       $v1, $sp, 0xC3
    ctx->pc = 0x6cc7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 195));
    // 0x6cc7ac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6cc7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6cc7b0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6cc7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6cc7b4: 0x2442cd40  addiu       $v0, $v0, -0x32C0
    ctx->pc = 0x6cc7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954304));
    // 0x6cc7b8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc7bc: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6cc7bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc7c0: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x6cc7c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc7c4: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x6cc7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6cc7c8: 0x27aa00c2  addiu       $t2, $sp, 0xC2
    ctx->pc = 0x6cc7c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 194));
    // 0x6cc7cc: 0x24a58168  addiu       $a1, $a1, -0x7E98
    ctx->pc = 0x6cc7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934888));
    // 0x6cc7d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6cc7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc7d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cc7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc7d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CC7D8u;
    SET_GPR_U32(ctx, 31, 0x6CC7E0u);
    ctx->pc = 0x6CC7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC7D8u;
    // 0x6cc7dc: 0xa4520004  sh          $s2, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CC7D8u, 0x6CC7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC7E0u;
label_6cc7e0:
    // 0x6cc7e0: 0x97a400c0  lhu         $a0, 0xC0($sp)
    ctx->pc = 0x6cc7e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6cc7e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cc7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc7e8: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x6CC7E8u;
    SET_GPR_U32(ctx, 31, 0x6CC7F0u);
    ctx->pc = 0x6CC7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC7E8u;
    // 0x6cc7ec: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x6CC7E8u, 0x6CC7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC7F0u;
label_6cc7f0:
    // 0x6cc7f0: 0x97a400c0  lhu         $a0, 0xC0($sp)
    ctx->pc = 0x6cc7f0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6cc7f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6cc7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc7f8: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x6CC7F8u;
    SET_GPR_U32(ctx, 31, 0x6CC800u);
    ctx->pc = 0x6CC7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC7F8u;
    // 0x6cc7fc: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x6CC7F8u, 0x6CC800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC800u;
label_6cc800:
    // 0x6cc800: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6cc800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc804: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6cc804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc808: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6cc808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc80c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x6CC80Cu;
    SET_GPR_U32(ctx, 31, 0x6CC814u);
    ctx->pc = 0x6CC810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC80Cu;
    // 0x6cc810: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x6CC80Cu, 0x6CC814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC814u;
label_6cc814:
    // 0x6cc814: 0x93a400c2  lbu         $a0, 0xC2($sp)
    ctx->pc = 0x6cc814u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x6cc818: 0xc199264  jal         func_664990
    ctx->pc = 0x6CC818u;
    SET_GPR_U32(ctx, 31, 0x6CC820u);
    ctx->pc = 0x6CC81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC818u;
    // 0x6cc81c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664990u, 0x6CC818u, 0x6CC820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC820u;
label_6cc820:
    // 0x6cc820: 0x93a400c3  lbu         $a0, 0xC3($sp)
    ctx->pc = 0x6cc820u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 195)));
    // 0x6cc824: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6cc824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc828: 0xc19915e  jal         func_664578
    ctx->pc = 0x6CC828u;
    SET_GPR_U32(ctx, 31, 0x6CC830u);
    ctx->pc = 0x6CC82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC828u;
    // 0x6cc82c: 0x93a500c2  lbu         $a1, 0xC2($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 194)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664578u, 0x6CC828u, 0x6CC830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC830u;
label_6cc830:
    // 0x6cc830: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x6CC830u;
    {
        const bool branch_taken_0x6cc830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC830u;
        // 0x6cc834: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc830) {
            ctx->pc = 0x6CC994u;
            goto label_6cc994;
        }
    }
    ctx->pc = 0x6CC838u;
label_6cc838:
    // 0x6cc838: 0x27a300c4  addiu       $v1, $sp, 0xC4
    ctx->pc = 0x6cc838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x6cc83c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6cc83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6cc840: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6cc840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6cc844: 0x8f88be2c  lw          $t0, -0x41D4($gp)
    ctx->pc = 0x6cc844u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950444)));
    // 0x6cc848: 0x2442cd40  addiu       $v0, $v0, -0x32C0
    ctx->pc = 0x6cc848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954304));
    // 0x6cc84c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6cc84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6cc850: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc854: 0xa4520004  sh          $s2, 0x4($v0)
    ctx->pc = 0x6cc854u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x86CD44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CD44u, _value); } while (0);
    // 0x6cc858: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x6cc858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc85c: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x6cc85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x6cc860: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6cc860u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc864: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x6cc864u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc868: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x6cc868u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6cc86c: 0x27aa00c2  addiu       $t2, $sp, 0xC2
    ctx->pc = 0x6cc86cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 194));
    // 0x6cc870: 0x24a581b0  addiu       $a1, $a1, -0x7E50
    ctx->pc = 0x6cc870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934960));
    // 0x6cc874: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6cc874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc878: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CC878u;
    SET_GPR_U32(ctx, 31, 0x6CC880u);
    ctx->pc = 0x6CC87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC878u;
    // 0x6cc87c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CC878u, 0x6CC880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC880u;
label_6cc880:
    // 0x6cc880: 0x97a400c0  lhu         $a0, 0xC0($sp)
    ctx->pc = 0x6cc880u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6cc884: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cc884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc888: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x6CC888u;
    SET_GPR_U32(ctx, 31, 0x6CC890u);
    ctx->pc = 0x6CC88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC888u;
    // 0x6cc88c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x6CC888u, 0x6CC890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC890u;
label_6cc890:
    // 0x6cc890: 0x97a400c0  lhu         $a0, 0xC0($sp)
    ctx->pc = 0x6cc890u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6cc894: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6cc894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc898: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x6CC898u;
    SET_GPR_U32(ctx, 31, 0x6CC8A0u);
    ctx->pc = 0x6CC89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC898u;
    // 0x6cc89c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x6CC898u, 0x6CC8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC8A0u;
label_6cc8a0:
    // 0x6cc8a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6cc8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc8a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6cc8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc8a8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6cc8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc8ac: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x6CC8ACu;
    SET_GPR_U32(ctx, 31, 0x6CC8B4u);
    ctx->pc = 0x6CC8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC8ACu;
    // 0x6cc8b0: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x6CC8ACu, 0x6CC8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC8B4u;
label_6cc8b4:
    // 0x6cc8b4: 0x93b000c4  lbu         $s0, 0xC4($sp)
    ctx->pc = 0x6cc8b4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x6cc8b8: 0x16150020  bne         $s0, $s5, . + 4 + (0x20 << 2)
    ctx->pc = 0x6CC8B8u;
    {
        const bool branch_taken_0x6cc8b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x6CC8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC8B8u;
        // 0x6cc8bc: 0x93a400c2  lbu         $a0, 0xC2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 194)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc8b8) {
            ctx->pc = 0x6CC93Cu;
            goto label_6cc93c;
        }
    }
    ctx->pc = 0x6CC8C0u;
    // 0x6cc8c0: 0xc199264  jal         func_664990
    ctx->pc = 0x6CC8C0u;
    SET_GPR_U32(ctx, 31, 0x6CC8C8u);
    ctx->pc = 0x6CC8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC8C0u;
    // 0x6cc8c4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664990u, 0x6CC8C0u, 0x6CC8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC8C8u;
label_6cc8c8:
    // 0x6cc8c8: 0x93a400c3  lbu         $a0, 0xC3($sp)
    ctx->pc = 0x6cc8c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 195)));
    // 0x6cc8cc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6cc8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc8d0: 0xc19915e  jal         func_664578
    ctx->pc = 0x6CC8D0u;
    SET_GPR_U32(ctx, 31, 0x6CC8D8u);
    ctx->pc = 0x6CC8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC8D0u;
    // 0x6cc8d4: 0x93a500c2  lbu         $a1, 0xC2($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 194)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664578u, 0x6CC8D0u, 0x6CC8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC8D8u;
label_6cc8d8:
    // 0x6cc8d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6cc8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cc8dc: 0x1222002c  beq         $s1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6CC8DCu;
    {
        const bool branch_taken_0x6cc8dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC8DCu;
        // 0x6cc8e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc8dc) {
            ctx->pc = 0x6CC990u;
            goto label_6cc990;
        }
    }
    ctx->pc = 0x6CC8E4u;
    // 0x6cc8e4: 0x1222002a  beq         $s1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6CC8E4u;
    {
        const bool branch_taken_0x6cc8e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC8E4u;
        // 0x6cc8e8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc8e4) {
            ctx->pc = 0x6CC990u;
            goto label_6cc990;
        }
    }
    ctx->pc = 0x6CC8ECu;
    // 0x6cc8ec: 0x12220028  beq         $s1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6CC8ECu;
    {
        const bool branch_taken_0x6cc8ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC8ECu;
        // 0x6cc8f0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc8ec) {
            ctx->pc = 0x6CC990u;
            goto label_6cc990;
        }
    }
    ctx->pc = 0x6CC8F4u;
    // 0x6cc8f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CC8F4u;
    {
        const bool branch_taken_0x6cc8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC8F4u;
        // 0x6cc8f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc8f4) {
            ctx->pc = 0x6CC908u;
            goto label_6cc908;
        }
    }
    ctx->pc = 0x6CC8FCu;
    // 0x6cc8fc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x6cc8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6cc900: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x6cc900u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc904: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x6cc904u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6cc908:
    // 0x6cc908: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x6CC908u;
    {
        const bool branch_taken_0x6cc908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC908u;
        // 0x6cc90c: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc908) {
            ctx->pc = 0x6CC994u;
            goto label_6cc994;
        }
    }
    ctx->pc = 0x6CC910u;
    // 0x6cc910: 0xc1994ac  jal         func_6652B0
    ctx->pc = 0x6CC910u;
    SET_GPR_U32(ctx, 31, 0x6CC918u);
    ctx->pc = 0x6CC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC910u;
    // 0x6cc914: 0x97a400c0  lhu         $a0, 0xC0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6652B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6652B0u, 0x6CC910u, 0x6CC918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC918u;
label_6cc918:
    // 0x6cc918: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6CC918u;
    {
        const bool branch_taken_0x6cc918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC918u;
        // 0x6cc91c: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc918) {
            ctx->pc = 0x6CC994u;
            goto label_6cc994;
        }
    }
    ctx->pc = 0x6CC920u;
    // 0x6cc920: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cc920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cc924: 0xa3a000a0  sb          $zero, 0xA0($sp)
    ctx->pc = 0x6cc924u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
    // 0x6cc928: 0x24a595d0  addiu       $a1, $a1, -0x6A30
    ctx->pc = 0x6cc928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940112));
    // 0x6cc92c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CC92Cu;
    SET_GPR_U32(ctx, 31, 0x6CC934u);
    ctx->pc = 0x6CC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC92Cu;
    // 0x6cc930: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CC92Cu, 0x6CC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC934u;
label_6cc934:
    // 0x6cc934: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6CC934u;
    {
        const bool branch_taken_0x6cc934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC934u;
        // 0x6cc938: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc934) {
            ctx->pc = 0x6CC994u;
            goto label_6cc994;
        }
    }
    ctx->pc = 0x6CC93Cu;
label_6cc93c:
    // 0x6cc93c: 0xc199280  jal         func_664A00
    ctx->pc = 0x6CC93Cu;
    SET_GPR_U32(ctx, 31, 0x6CC944u);
    ctx->pc = 0x6CC940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC93Cu;
    // 0x6cc940: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A00u, 0x6CC93Cu, 0x6CC944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC944u;
label_6cc944:
    // 0x6cc944: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x6CC944u;
    SET_GPR_U32(ctx, 31, 0x6CC94Cu);
    ctx->pc = 0x6CC948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC944u;
    // 0x6cc948: 0x83a40080  lb          $a0, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x6CC944u, 0x6CC94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC94Cu;
label_6cc94c:
    // 0x6cc94c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6cc94cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6cc950: 0xa3a20080  sb          $v0, 0x80($sp)
    ctx->pc = 0x6cc950u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cc954: 0x8c6295d8  lw          $v0, -0x6A28($v1)
    ctx->pc = 0x6cc954u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9095D8u));
    // 0x6cc958: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6CC958u;
    {
        const bool branch_taken_0x6cc958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC958u;
        // 0x6cc95c: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc958) {
            ctx->pc = 0x6CC990u;
            goto label_6cc990;
        }
    }
    ctx->pc = 0x6CC960u;
label_6cc960:
    // 0x6cc960: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cc960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cc964: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6cc964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc968: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CC968u;
    SET_GPR_U32(ctx, 31, 0x6CC970u);
    ctx->pc = 0x6CC96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC968u;
    // 0x6cc96c: 0x24a595e0  addiu       $a1, $a1, -0x6A20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CC968u, 0x6CC970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC970u;
label_6cc970:
    // 0x6cc970: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6cc970u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6cc974: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6cc974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc978: 0x261095b0  addiu       $s0, $s0, -0x6A50
    ctx->pc = 0x6cc978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940080));
    // 0x6cc97c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CC97Cu;
    SET_GPR_U32(ctx, 31, 0x6CC984u);
    ctx->pc = 0x6CC980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC97Cu;
    // 0x6cc980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CC97Cu, 0x6CC984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC984u;
label_6cc984:
    // 0x6cc984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6cc984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc988: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CC988u;
    SET_GPR_U32(ctx, 31, 0x6CC990u);
    ctx->pc = 0x6CC98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC988u;
    // 0x6cc98c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CC988u, 0x6CC990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC990u;
label_6cc990:
    // 0x6cc990: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x6cc990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_6cc994:
    // 0x6cc994: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x6cc994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc998: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC998u;
    SET_GPR_U32(ctx, 31, 0x6CC9A0u);
    ctx->pc = 0x6CC99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC998u;
    // 0x6cc99c: 0x8fa600cc  lw          $a2, 0xCC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC998u, 0x6CC9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC9A0u;
label_6cc9a0:
    // 0x6cc9a0: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x6cc9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6cc9a4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6cc9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc9a8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC9A8u;
    SET_GPR_U32(ctx, 31, 0x6CC9B0u);
    ctx->pc = 0x6CC9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC9A8u;
    // 0x6cc9ac: 0x8fa600d4  lw          $a2, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC9A8u, 0x6CC9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC9B0u;
label_6cc9b0:
    // 0x6cc9b0: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x6cc9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6cc9b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6cc9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc9b8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC9B8u;
    SET_GPR_U32(ctx, 31, 0x6CC9C0u);
    ctx->pc = 0x6CC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC9B8u;
    // 0x6cc9bc: 0x8fa600dc  lw          $a2, 0xDC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC9B8u, 0x6CC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC9C0u;
label_6cc9c0:
    // 0x6cc9c0: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x6cc9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6cc9c4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x6cc9c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6cc9c8: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x6cc9c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6cc9cc: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x6cc9ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6cc9d0: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x6cc9d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6cc9d4: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x6cc9d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6cc9d8: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x6cc9d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6cc9dc: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x6cc9dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6cc9e0: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x6cc9e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6cc9e4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x6cc9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6cc9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC9E8u;
        // 0x6cc9ec: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC9F0u;
}
