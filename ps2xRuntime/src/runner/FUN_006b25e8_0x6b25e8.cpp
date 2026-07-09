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

// Function: FUN_006b25e8
// Address: 0x6b25e8 - 0x6b2718
void FUN_006b25e8_0x6b25e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b25e8_0x6b25e8");
#endif

    switch (ctx->pc) {
        case 0x6b2610u: goto label_6b2610;
        case 0x6b261cu: goto label_6b261c;
        case 0x6b262cu: goto label_6b262c;
        case 0x6b2644u: goto label_6b2644;
        case 0x6b2654u: goto label_6b2654;
        default: break;
    }

    ctx->pc = 0x6b25e8u;

    // 0x6b25e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6b25e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6b25ec: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b25ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b25f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6b25f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6b25f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b25f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b25f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6b25f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6b25fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b25fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2600: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6b2600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6b2604: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b2604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2608: 0xc1acb90  jal         func_6B2E40
    ctx->pc = 0x6B2608u;
    SET_GPR_U32(ctx, 31, 0x6B2610u);
    ctx->pc = 0x6B260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2608u;
    // 0x6b260c: 0x8c440058  lw          $a0, 0x58($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2E40u, 0x6B2608u, 0x6B2610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2610u;
label_6b2610:
    // 0x6b2610: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b2610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2614: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6B2614u;
    SET_GPR_U32(ctx, 31, 0x6B261Cu);
    ctx->pc = 0x6B2618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2614u;
    // 0x6b2618: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6B2614u, 0x6B261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B261Cu;
label_6b261c:
    // 0x6b261c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B261Cu;
    {
        const bool branch_taken_0x6b261c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B261Cu;
        // 0x6b2620: 0x8f82b8a4  lw          $v0, -0x475C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b261c) {
            ctx->pc = 0x6B2638u;
            goto label_6b2638;
        }
    }
    ctx->pc = 0x6B2624u;
    // 0x6b2624: 0xc1bbf08  jal         func_6EFC20
    ctx->pc = 0x6B2624u;
    SET_GPR_U32(ctx, 31, 0x6B262Cu);
    ctx->pc = 0x6B2628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2624u;
    // 0x6b2628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFC20u, 0x6B2624u, 0x6B262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B262Cu;
label_6b262c:
    // 0x6b262c: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6B262Cu;
    {
        const bool branch_taken_0x6b262c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B2630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B262Cu;
        // 0x6b2630: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b262c) {
            ctx->pc = 0x6B26BCu;
            goto label_6b26bc;
        }
    }
    ctx->pc = 0x6B2634u;
    // 0x6b2634: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b2634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
label_6b2638:
    // 0x6b2638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b2638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b263c: 0xc1ac9c6  jal         func_6B2718
    ctx->pc = 0x6B263Cu;
    SET_GPR_U32(ctx, 31, 0x6B2644u);
    ctx->pc = 0x6B2640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B263Cu;
    // 0x6b2640: 0x8c440058  lw          $a0, 0x58($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2718u, 0x6B263Cu, 0x6B2644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2644u;
label_6b2644:
    // 0x6b2644: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B2644u;
    {
        const bool branch_taken_0x6b2644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B2648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2644u;
        // 0x6b2648: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2644) {
            ctx->pc = 0x6B265Cu;
            goto label_6b265c;
        }
    }
    ctx->pc = 0x6B264Cu;
    // 0x6b264c: 0xc1ac776  jal         func_6B1DD8
    ctx->pc = 0x6B264Cu;
    SET_GPR_U32(ctx, 31, 0x6B2654u);
    ctx->pc = 0x6B1DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1DD8u, 0x6B264Cu, 0x6B2654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2654u;
label_6b2654:
    // 0x6b2654: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6B2654u;
    {
        const bool branch_taken_0x6b2654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2654u;
        // 0x6b2658: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2654) {
            ctx->pc = 0x6B2704u;
            goto label_6b2704;
        }
    }
    ctx->pc = 0x6B265Cu;
label_6b265c:
    // 0x6b265c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b265cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b2660: 0x24464630  addiu       $a2, $v0, 0x4630
    ctx->pc = 0x6b2660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 17968));
    // 0x6b2664: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6b2664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b2668: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6b2668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b266c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6b266cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b2670: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6b2670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b2674: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6b2674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b2678: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6b2678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b267c: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x6b267cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2680: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x6b2680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2684: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x6b2684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2688: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x6b2688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b268c: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x6b268cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2690: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x6b2690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2694: 0x88c3001b  lwl         $v1, 0x1B($a2)
    ctx->pc = 0x6b2694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6b2698: 0x98c30018  lwr         $v1, 0x18($a2)
    ctx->pc = 0x6b2698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6b269c: 0x80c4001c  lb          $a0, 0x1C($a2)
    ctx->pc = 0x6b269cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8E464Cu));
    // 0x6b26a0: 0x80c5001d  lb          $a1, 0x1D($a2)
    ctx->pc = 0x6b26a0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E464Du));
    // 0x6b26a4: 0xaa03001b  swl         $v1, 0x1B($s0)
    ctx->pc = 0x6b26a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b26a8: 0xba030018  swr         $v1, 0x18($s0)
    ctx->pc = 0x6b26a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b26ac: 0xa204001c  sb          $a0, 0x1C($s0)
    ctx->pc = 0x6b26acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b26b0: 0xa205001d  sb          $a1, 0x1D($s0)
    ctx->pc = 0x6b26b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 5));
    // 0x6b26b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6B26B4u;
    {
        const bool branch_taken_0x6b26b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B26B4u;
        // 0x6b26b8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b26b4) {
            ctx->pc = 0x6B2704u;
            goto label_6b2704;
        }
    }
    ctx->pc = 0x6B26BCu;
label_6b26bc:
    // 0x6b26bc: 0x24464650  addiu       $a2, $v0, 0x4650
    ctx->pc = 0x6b26bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18000));
    // 0x6b26c0: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6b26c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b26c4: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6b26c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b26c8: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6b26c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b26cc: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6b26ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b26d0: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6b26d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b26d4: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6b26d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b26d8: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x6b26d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b26dc: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x6b26dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b26e0: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x6b26e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b26e4: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x6b26e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b26e8: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x6b26e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b26ec: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x6b26ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b26f0: 0x80c30018  lb          $v1, 0x18($a2)
    ctx->pc = 0x6b26f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6b26f4: 0x80c40019  lb          $a0, 0x19($a2)
    ctx->pc = 0x6b26f4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 25)));
    // 0x6b26f8: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x6b26f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b26fc: 0xa2040019  sb          $a0, 0x19($s0)
    ctx->pc = 0x6b26fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b2700: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6b2700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6b2704:
    // 0x6b2704: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6b2704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b2708: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6b2708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b270c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6b270cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b2710: 0x3e00008  jr          $ra
    ctx->pc = 0x6B2710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B2714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2710u;
        // 0x6b2714: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B2710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B2718u;
}
