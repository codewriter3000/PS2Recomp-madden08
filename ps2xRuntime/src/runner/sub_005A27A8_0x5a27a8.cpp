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

// Function: sub_005A27A8
// Address: 0x5a27a8 - 0x5a2a38
void sub_005A27A8_0x5a27a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A27A8_0x5a27a8");
#endif

    switch (ctx->pc) {
        case 0x5a2820u: goto label_5a2820;
        case 0x5a2880u: goto label_5a2880;
        case 0x5a2920u: goto label_5a2920;
        case 0x5a2968u: goto label_5a2968;
        case 0x5a29b8u: goto label_5a29b8;
        case 0x5a2a0cu: goto label_5a2a0c;
        case 0x5a2a1cu: goto label_5a2a1c;
        default: break;
    }

    ctx->pc = 0x5a27a8u;

    // 0x5a27a8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5a27a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5a27ac: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5a27acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5a27b0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5a27b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5a27b4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5a27b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5a27b8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5a27b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5a27bc: 0x244a98c8  addiu       $t2, $v0, -0x6738
    ctx->pc = 0x5a27bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940872));
    // 0x5a27c0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5a27c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5a27c4: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x5a27c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5a27c8: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5a27c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5a27cc: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x5a27ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a27d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5a27d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a27d4: 0x31420007  andi        $v0, $t2, 0x7
    ctx->pc = 0x5a27d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)7);
    // 0x5a27d8: 0x246898b0  addiu       $t0, $v1, -0x6750
    ctx->pc = 0x5a27d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940848));
    // 0x5a27dc: 0x69050007  ldl         $a1, 0x7($t0)
    ctx->pc = 0x5a27dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5a27e0: 0x6d050000  ldr         $a1, 0x0($t0)
    ctx->pc = 0x5a27e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5a27e4: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x5a27e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a27e8: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x5a27e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a27ec: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x5a27ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a27f0: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x5a27f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a27f4: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x5a27f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a27f8: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x5a27f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a27fc: 0xb3a6003f  sdl         $a2, 0x3F($sp)
    ctx->pc = 0x5a27fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2800: 0xb7a60038  sdr         $a2, 0x38($sp)
    ctx->pc = 0x5a2800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2804: 0xb3a70047  sdl         $a3, 0x47($sp)
    ctx->pc = 0x5a2804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2808: 0xb7a70040  sdr         $a3, 0x40($sp)
    ctx->pc = 0x5a2808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a280c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A280Cu;
    {
        const bool branch_taken_0x5a280c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A280Cu;
        // 0x5a2810: 0x120882d  daddu       $s1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a280c) {
            ctx->pc = 0x5A2874u;
            goto label_5a2874;
        }
    }
    ctx->pc = 0x5A2814u;
    // 0x5a2814: 0x25420060  addiu       $v0, $t2, 0x60
    ctx->pc = 0x5a2814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 96));
    // 0x5a2818: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x5a2818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5a281c: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x5a281cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_5a2820:
    // 0x5a2820: 0x694c0007  ldl         $t4, 0x7($t2)
    ctx->pc = 0x5a2820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x5a2824: 0x6d4c0000  ldr         $t4, 0x0($t2)
    ctx->pc = 0x5a2824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x5a2828: 0x694d000f  ldl         $t5, 0xF($t2)
    ctx->pc = 0x5a2828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x5a282c: 0x6d4d0008  ldr         $t5, 0x8($t2)
    ctx->pc = 0x5a282cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x5a2830: 0x694e0017  ldl         $t6, 0x17($t2)
    ctx->pc = 0x5a2830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x5a2834: 0x6d4e0010  ldr         $t6, 0x10($t2)
    ctx->pc = 0x5a2834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x5a2838: 0x694f001f  ldl         $t7, 0x1F($t2)
    ctx->pc = 0x5a2838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x5a283c: 0x6d4f0018  ldr         $t7, 0x18($t2)
    ctx->pc = 0x5a283cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x5a2840: 0xb12c0007  sdl         $t4, 0x7($t1)
    ctx->pc = 0x5a2840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2844: 0xb52c0000  sdr         $t4, 0x0($t1)
    ctx->pc = 0x5a2844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2848: 0xb12d000f  sdl         $t5, 0xF($t1)
    ctx->pc = 0x5a2848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a284c: 0xb52d0008  sdr         $t5, 0x8($t1)
    ctx->pc = 0x5a284cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2850: 0xb12e0017  sdl         $t6, 0x17($t1)
    ctx->pc = 0x5a2850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2854: 0xb52e0010  sdr         $t6, 0x10($t1)
    ctx->pc = 0x5a2854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2858: 0xb12f001f  sdl         $t7, 0x1F($t1)
    ctx->pc = 0x5a2858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a285c: 0xb52f0018  sdr         $t7, 0x18($t1)
    ctx->pc = 0x5a285cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2860: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x5a2860u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x5a2864: 0x1542ffee  bne         $t2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5A2864u;
    {
        const bool branch_taken_0x5a2864 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A2868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2864u;
        // 0x5a2868: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2864) {
            ctx->pc = 0x5A2820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a2820;
        }
    }
    ctx->pc = 0x5A286Cu;
    // 0x5a286c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5A286Cu;
    {
        const bool branch_taken_0x5a286c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a286c) {
            ctx->pc = 0x5A28ACu;
            goto label_5a28ac;
        }
    }
    ctx->pc = 0x5A2874u;
label_5a2874:
    // 0x5a2874: 0x25420060  addiu       $v0, $t2, 0x60
    ctx->pc = 0x5a2874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 96));
    // 0x5a2878: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x5a2878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5a287c: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x5a287cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_5a2880:
    // 0x5a2880: 0xdd430000  ld          $v1, 0x0($t2)
    ctx->pc = 0x5a2880u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x5a2884: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x5a2884u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x5a2888: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x5a2888u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x5a288c: 0xdd4c0018  ld          $t4, 0x18($t2)
    ctx->pc = 0x5a288cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x5a2890: 0xfd230000  sd          $v1, 0x0($t1)
    ctx->pc = 0x5a2890u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 3));
    // 0x5a2894: 0xfd260008  sd          $a2, 0x8($t1)
    ctx->pc = 0x5a2894u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 6));
    // 0x5a2898: 0xfd270010  sd          $a3, 0x10($t1)
    ctx->pc = 0x5a2898u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 7));
    // 0x5a289c: 0xfd2c0018  sd          $t4, 0x18($t1)
    ctx->pc = 0x5a289cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 12));
    // 0x5a28a0: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x5a28a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x5a28a4: 0x1542fff6  bne         $t2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A28A4u;
    {
        const bool branch_taken_0x5a28a4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A28A4u;
        // 0x5a28a8: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a28a4) {
            ctx->pc = 0x5A2880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a2880;
        }
    }
    ctx->pc = 0x5A28ACu;
label_5a28ac:
    // 0x5a28ac: 0x694d0007  ldl         $t5, 0x7($t2)
    ctx->pc = 0x5a28acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x5a28b0: 0x6d4d0000  ldr         $t5, 0x0($t2)
    ctx->pc = 0x5a28b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x5a28b4: 0x694e000f  ldl         $t6, 0xF($t2)
    ctx->pc = 0x5a28b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x5a28b8: 0x6d4e0008  ldr         $t6, 0x8($t2)
    ctx->pc = 0x5a28b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x5a28bc: 0xb12d0007  sdl         $t5, 0x7($t1)
    ctx->pc = 0x5a28bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a28c0: 0xb52d0000  sdr         $t5, 0x0($t1)
    ctx->pc = 0x5a28c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a28c4: 0xb12e000f  sdl         $t6, 0xF($t1)
    ctx->pc = 0x5a28c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a28c8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5a28c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a28cc: 0xb52e0008  sdr         $t6, 0x8($t1)
    ctx->pc = 0x5a28ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a28d0: 0x3406a0a8  ori         $a2, $zero, 0xA0A8
    ctx->pc = 0x5a28d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)41128);
    // 0x5a28d4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x5a28d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x5a28d8: 0x34c68aa6  ori         $a2, $a2, 0x8AA6
    ctx->pc = 0x5a28d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)35494);
    // 0x5a28dc: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x5a28dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x5a28e0: 0x34c698a8  ori         $a2, $a2, 0x98A8
    ctx->pc = 0x5a28e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39080);
    // 0x5a28e4: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x5a28e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x5a28e8: 0x34c64553  ori         $a2, $a2, 0x4553
    ctx->pc = 0x5a28e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    // 0x5a28ec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a28ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a28f0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5a28f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a28f4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x5a28f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x5a28f8: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x5a28f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x5a28fc: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x5a28fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x5a2900: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a2900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2904: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a2904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a2908: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a2908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a290c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x5a290cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x5a2910: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a2910u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2914: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x5a2914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x5a2918: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x5A2918u;
    SET_GPR_U32(ctx, 31, 0x5A2920u);
    ctx->pc = 0x5A291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2918u;
    // 0x5a291c: 0xafbd0038  sw          $sp, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x5A2918u, 0x5A2920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2920u;
label_5a2920:
    // 0x5a2920: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a2920u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2924: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A2924u;
    {
        const bool branch_taken_0x5a2924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2924u;
        // 0x5a2928: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2924) {
            ctx->pc = 0x5A2948u;
            goto label_5a2948;
        }
    }
    ctx->pc = 0x5A292Cu;
    // 0x5a292c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x5a292cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5a2930: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A2930u;
    {
        const bool branch_taken_0x5a2930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2930u;
        // 0x5a2934: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2930) {
            ctx->pc = 0x5A2948u;
            goto label_5a2948;
        }
    }
    ctx->pc = 0x5A2938u;
    // 0x5a2938: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A2938u;
    {
        const bool branch_taken_0x5a2938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2938u;
        // 0x5a293c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2938) {
            ctx->pc = 0x5A2948u;
            goto label_5a2948;
        }
    }
    ctx->pc = 0x5A2940u;
    // 0x5a2940: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A2940u;
    {
        const bool branch_taken_0x5a2940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a2940) {
            ctx->pc = 0x5A294Cu;
            goto label_5a294c;
        }
    }
    ctx->pc = 0x5A2948u;
label_5a2948:
    // 0x5a2948: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a2948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5a294c:
    // 0x5a294c: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5A294Cu;
    {
        const bool branch_taken_0x5a294c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A294Cu;
        // 0x5a2950: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a294c) {
            ctx->pc = 0x5A29C4u;
            goto label_5a29c4;
        }
    }
    ctx->pc = 0x5A2954u;
    // 0x5a2954: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x5a2954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5a2958: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5a2958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a295c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a295cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2960: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5A2960u;
    {
        const bool branch_taken_0x5a2960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2960u;
        // 0x5a2964: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2960) {
            ctx->pc = 0x5A29B0u;
            goto label_5a29b0;
        }
    }
    ctx->pc = 0x5A2968u;
label_5a2968:
    // 0x5a2968: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x5a2968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a296c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5a296cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5a2970: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x5a2970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a2974: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5a2974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5a2978: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x5a2978u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a297c: 0x93a90060  lbu         $t1, 0x60($sp)
    ctx->pc = 0x5a297cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a2980: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x5a2980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x5a2984: 0x93a800a0  lbu         $t0, 0xA0($sp)
    ctx->pc = 0x5a2984u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a2988: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x5a2988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5a298c: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x5a298cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5a2990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a2990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2994: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x5a2994u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a2998: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5a2998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a299c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x5a299cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5a29a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a29a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a29a4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x5a29a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5a29a8: 0xa049000d  sb          $t1, 0xD($v0)
    ctx->pc = 0x5a29a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 9));
    // 0x5a29ac: 0xa048000e  sb          $t0, 0xE($v0)
    ctx->pc = 0x5a29acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 8));
label_5a29b0:
    // 0x5a29b0: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x5A29B0u;
    SET_GPR_U32(ctx, 31, 0x5A29B8u);
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x5A29B0u, 0x5A29B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A29B8u;
label_5a29b8:
    // 0x5a29b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a29b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a29bc: 0x1060ffea  beqz        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5A29BCu;
    {
        const bool branch_taken_0x5a29bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A29BCu;
        // 0x5a29c0: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a29bc) {
            ctx->pc = 0x5A2968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a2968;
        }
    }
    ctx->pc = 0x5A29C4u;
label_5a29c4:
    // 0x5a29c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a29c8: 0x56020015  bnel        $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A29C8u;
    {
        const bool branch_taken_0x5a29c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a29c8) {
            ctx->pc = 0x5A29CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A29C8u;
            // 0x5a29cc: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A2A20u;
            goto label_5a2a20;
        }
    }
    ctx->pc = 0x5A29D0u;
    // 0x5a29d0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A29D0u;
    {
        const bool branch_taken_0x5a29d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A29D0u;
        // 0x5a29d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a29d0) {
            ctx->pc = 0x5A29F4u;
            goto label_5a29f4;
        }
    }
    ctx->pc = 0x5A29D8u;
    // 0x5a29d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x5a29d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5a29dc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A29DCu;
    {
        const bool branch_taken_0x5a29dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A29DCu;
        // 0x5a29e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a29dc) {
            ctx->pc = 0x5A29F4u;
            goto label_5a29f4;
        }
    }
    ctx->pc = 0x5A29E4u;
    // 0x5a29e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A29E4u;
    {
        const bool branch_taken_0x5a29e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A29E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A29E4u;
        // 0x5a29e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a29e4) {
            ctx->pc = 0x5A29F4u;
            goto label_5a29f4;
        }
    }
    ctx->pc = 0x5A29ECu;
    // 0x5a29ec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A29ECu;
    {
        const bool branch_taken_0x5a29ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A29ECu;
        // 0x5a29f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a29ec) {
            ctx->pc = 0x5A29FCu;
            goto label_5a29fc;
        }
    }
    ctx->pc = 0x5A29F4u;
label_5a29f4:
    // 0x5a29f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a29f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a29f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a29f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5a29fc:
    // 0x5a29fc: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A29FCu;
    {
        const bool branch_taken_0x5a29fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a29fc) {
            ctx->pc = 0x5A2A14u;
            goto label_5a2a14;
        }
    }
    ctx->pc = 0x5A2A04u;
    // 0x5a2a04: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x5A2A04u;
    SET_GPR_U32(ctx, 31, 0x5A2A0Cu);
    ctx->pc = 0x5A2A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2A04u;
    // 0x5a2a08: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x5A2A04u, 0x5A2A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2A0Cu;
label_5a2a0c:
    // 0x5a2a0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A2A0Cu;
    {
        const bool branch_taken_0x5a2a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2A0Cu;
        // 0x5a2a10: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2a0c) {
            ctx->pc = 0x5A2A20u;
            goto label_5a2a20;
        }
    }
    ctx->pc = 0x5A2A14u;
label_5a2a14:
    // 0x5a2a14: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x5A2A14u;
    SET_GPR_U32(ctx, 31, 0x5A2A1Cu);
    ctx->pc = 0x5A2A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2A14u;
    // 0x5a2a18: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x5A2A14u, 0x5A2A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2A1Cu;
label_5a2a1c:
    // 0x5a2a1c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5a2a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_5a2a20:
    // 0x5a2a20: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5a2a20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5a2a24: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x5a2a24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5a2a28: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5a2a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5a2a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A2A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2A2Cu;
        // 0x5a2a30: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A2A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A2A34u;
    // 0x5a2a34: 0x0  nop
    ctx->pc = 0x5a2a34u;
    // NOP
}
