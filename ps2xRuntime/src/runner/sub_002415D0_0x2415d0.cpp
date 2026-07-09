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

// Function: sub_002415D0
// Address: 0x2415d0 - 0x241770
void sub_002415D0_0x2415d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002415D0_0x2415d0");
#endif

    switch (ctx->pc) {
        case 0x241638u: goto label_241638;
        case 0x2416c0u: goto label_2416c0;
        case 0x2416ecu: goto label_2416ec;
        case 0x2416fcu: goto label_2416fc;
        case 0x241728u: goto label_241728;
        case 0x24173cu: goto label_24173c;
        case 0x24174cu: goto label_24174c;
        default: break;
    }

    ctx->pc = 0x2415d0u;

    // 0x2415d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2415d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2415d4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2415d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2415d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2415d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2415dc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2415dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2415e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2415e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2415e4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2415e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2415e8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2415e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2415ec: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2415ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2415f0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2415f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2415f4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2415f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2415f8: 0x37a4000b  ori         $a0, $sp, 0xB
    ctx->pc = 0x2415f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)11);
    // 0x2415fc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2415fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x241600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x241600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241604: 0x2449dc40  addiu       $t1, $v0, -0x23C0
    ctx->pc = 0x241604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958144));
    // 0x241608: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x241608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x24160c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x24160cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x241610: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x241610u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x14DC48u));
    // 0x241614: 0x81280009  lb          $t0, 0x9($t1)
    ctx->pc = 0x241614u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14DC49u));
    // 0x241618: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x241618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24161c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x24161cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x241620: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x241620u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x241624: 0xa3a80009  sb          $t0, 0x9($sp)
    ctx->pc = 0x241624u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x241628: 0x8123000a  lb          $v1, 0xA($t1)
    ctx->pc = 0x241628u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14DC4Au));
    // 0x24162c: 0xa3a3000a  sb          $v1, 0xA($sp)
    ctx->pc = 0x24162cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x241630: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x241630u;
    SET_GPR_U32(ctx, 31, 0x241638u);
    ctx->pc = 0x241634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241630u;
    // 0x241634: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x241630u, 0x241638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241638u;
label_241638:
    // 0x241638: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x241638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x24163c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x24163cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x241640: 0x2466c790  addiu       $a2, $v1, -0x3870
    ctx->pc = 0x241640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952848));
    // 0x241644: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x241644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x241648: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x241648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24164c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x24164cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x241650: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x241650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x241654: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x241654u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x241658: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x241658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24165c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x24165cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x241660: 0xaba4001b  swl         $a0, 0x1B($sp)
    ctx->pc = 0x241660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241664: 0xbba40018  swr         $a0, 0x18($sp)
    ctx->pc = 0x241664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241668: 0xa3a5001c  sb          $a1, 0x1C($sp)
    ctx->pc = 0x241668u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 5));
    // 0x24166c: 0x80c2000d  lb          $v0, 0xD($a2)
    ctx->pc = 0x24166cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x14C79Du));
    // 0x241670: 0xa3a2001d  sb          $v0, 0x1D($sp)
    ctx->pc = 0x241670u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x241674: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x241674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x241678: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x241678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x24167c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24167cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x241680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241684: 0x2462c790  addiu       $v0, $v1, -0x3870
    ctx->pc = 0x241684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952848));
    // 0x241688: 0x68470007  ldl         $a3, 0x7($v0)
    ctx->pc = 0x241688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x24168c: 0x6c470000  ldr         $a3, 0x0($v0)
    ctx->pc = 0x24168cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x241690: 0x8848000b  lwl         $t0, 0xB($v0)
    ctx->pc = 0x241690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x241694: 0x98480008  lwr         $t0, 0x8($v0)
    ctx->pc = 0x241694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x241698: 0x8049000c  lb          $t1, 0xC($v0)
    ctx->pc = 0x241698u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x24169c: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x24169cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2416a0: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x2416a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2416a4: 0xaba8002b  swl         $t0, 0x2B($sp)
    ctx->pc = 0x2416a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2416a8: 0xbba80028  swr         $t0, 0x28($sp)
    ctx->pc = 0x2416a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2416ac: 0xa3a9002c  sb          $t1, 0x2C($sp)
    ctx->pc = 0x2416acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 9));
    // 0x2416b0: 0x8047000d  lb          $a3, 0xD($v0)
    ctx->pc = 0x2416b0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x14C79Du));
    // 0x2416b4: 0xa3a7002d  sb          $a3, 0x2D($sp)
    ctx->pc = 0x2416b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 7));
    // 0x2416b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2416B8u;
    SET_GPR_U32(ctx, 31, 0x2416C0u);
    ctx->pc = 0x2416BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2416B8u;
    // 0x2416bc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2416B8u, 0x2416C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2416C0u;
label_2416c0:
    // 0x2416c0: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x2416c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x2416c4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2416C4u;
    {
        const bool branch_taken_0x2416c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2416C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416C4u;
        // 0x2416c8: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2416c4) {
            ctx->pc = 0x241704u;
            goto label_241704;
        }
    }
    ctx->pc = 0x2416CCu;
    // 0x2416cc: 0x1222001b  beq         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2416CCu;
    {
        const bool branch_taken_0x2416cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2416D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416CCu;
        // 0x2416d0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2416cc) {
            ctx->pc = 0x24173Cu;
            goto label_24173c;
        }
    }
    ctx->pc = 0x2416D4u;
    // 0x2416d4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2416d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2416d8: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x2416d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
    // 0x2416dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2416dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2416e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2416e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2416e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2416E4u;
    SET_GPR_U32(ctx, 31, 0x2416ECu);
    ctx->pc = 0x2416E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2416E4u;
    // 0x2416e8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2416E4u, 0x2416ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2416ECu;
label_2416ec:
    // 0x2416ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2416ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2416f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2416f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2416f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2416F4u;
    SET_GPR_U32(ctx, 31, 0x2416FCu);
    ctx->pc = 0x2416F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2416F4u;
    // 0x2416f8: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2416F4u, 0x2416FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2416FCu;
label_2416fc:
    // 0x2416fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2416FCu;
    {
        const bool branch_taken_0x2416fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416FCu;
        // 0x241700: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2416fc) {
            ctx->pc = 0x241740u;
            goto label_241740;
        }
    }
    ctx->pc = 0x241704u;
label_241704:
    // 0x241704: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x241704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x241708: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x241708u;
    {
        const bool branch_taken_0x241708 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x24170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241708u;
        // 0x24170c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241708) {
            ctx->pc = 0x24173Cu;
            goto label_24173c;
        }
    }
    ctx->pc = 0x241710u;
    // 0x241710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x241710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241714: 0x24a5dc88  addiu       $a1, $a1, -0x2378
    ctx->pc = 0x241714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958216));
    // 0x241718: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x241718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24171c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24171cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241720: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241720u;
    SET_GPR_U32(ctx, 31, 0x241728u);
    ctx->pc = 0x241724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241720u;
    // 0x241724: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241720u, 0x241728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241728u;
label_241728:
    // 0x241728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x241728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24172c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24172cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241730: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x241730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241734: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x241734u;
    SET_GPR_U32(ctx, 31, 0x24173Cu);
    ctx->pc = 0x241738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241734u;
    // 0x241738: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x241734u, 0x24173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24173Cu;
label_24173c:
    // 0x24173c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24173cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_241740:
    // 0x241740: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x241740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241744: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x241744u;
    SET_GPR_U32(ctx, 31, 0x24174Cu);
    ctx->pc = 0x241748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241744u;
    // 0x241748: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x241744u, 0x24174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24174Cu;
label_24174c:
    // 0x24174c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x24174cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x241750: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x241750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x241754: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x241754u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x241758: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x241758u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24175c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x24175cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x241760: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x241760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x241764: 0x3e00008  jr          $ra
    ctx->pc = 0x241764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241764u;
        // 0x241768: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24176Cu;
    // 0x24176c: 0x0  nop
    ctx->pc = 0x24176cu;
    // NOP
}
