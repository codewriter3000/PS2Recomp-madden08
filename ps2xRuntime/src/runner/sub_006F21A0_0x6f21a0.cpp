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

// Function: sub_006F21A0
// Address: 0x6f21a0 - 0x6f2370
void sub_006F21A0_0x6f21a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F21A0_0x6f21a0");
#endif

    switch (ctx->pc) {
        case 0x6f2214u: goto label_6f2214;
        case 0x6f2274u: goto label_6f2274;
        case 0x6f2308u: goto label_6f2308;
        default: break;
    }

    ctx->pc = 0x6f21a0u;

    // 0x6f21a0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x6f21a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x6f21a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f21a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f21a8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6f21a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6f21ac: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f21acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f21b0: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6f21b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6f21b4: 0x244a0bc8  addiu       $t2, $v0, 0xBC8
    ctx->pc = 0x6f21b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 3016));
    // 0x6f21b8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x6f21b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x6f21bc: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x6f21bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f21c0: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x6f21c0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f21c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f21c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f21c8: 0x31420007  andi        $v0, $t2, 0x7
    ctx->pc = 0x6f21c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)7);
    // 0x6f21cc: 0x246b0bb0  addiu       $t3, $v1, 0xBB0
    ctx->pc = 0x6f21ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 2992));
    // 0x6f21d0: 0x69650007  ldl         $a1, 0x7($t3)
    ctx->pc = 0x6f21d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f21d4: 0x6d650000  ldr         $a1, 0x0($t3)
    ctx->pc = 0x6f21d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f21d8: 0x6966000f  ldl         $a2, 0xF($t3)
    ctx->pc = 0x6f21d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f21dc: 0x6d660008  ldr         $a2, 0x8($t3)
    ctx->pc = 0x6f21dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f21e0: 0x69680017  ldl         $t0, 0x17($t3)
    ctx->pc = 0x6f21e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6f21e4: 0x6d680010  ldr         $t0, 0x10($t3)
    ctx->pc = 0x6f21e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6f21e8: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x6f21e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f21ec: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x6f21ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f21f0: 0xb3a6003f  sdl         $a2, 0x3F($sp)
    ctx->pc = 0x6f21f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f21f4: 0xb7a60038  sdr         $a2, 0x38($sp)
    ctx->pc = 0x6f21f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f21f8: 0xb3a80047  sdl         $t0, 0x47($sp)
    ctx->pc = 0x6f21f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f21fc: 0xb7a80040  sdr         $t0, 0x40($sp)
    ctx->pc = 0x6f21fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2200: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6F2200u;
    {
        const bool branch_taken_0x6f2200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2200u;
        // 0x6f2204: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2200) {
            ctx->pc = 0x6F2268u;
            goto label_6f2268;
        }
    }
    ctx->pc = 0x6F2208u;
    // 0x6f2208: 0x254200a0  addiu       $v0, $t2, 0xA0
    ctx->pc = 0x6f2208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 160));
    // 0x6f220c: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x6f220cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f2210: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x6f2210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_6f2214:
    // 0x6f2214: 0x694d0007  ldl         $t5, 0x7($t2)
    ctx->pc = 0x6f2214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x6f2218: 0x6d4d0000  ldr         $t5, 0x0($t2)
    ctx->pc = 0x6f2218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x6f221c: 0x694e000f  ldl         $t6, 0xF($t2)
    ctx->pc = 0x6f221cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f2220: 0x6d4e0008  ldr         $t6, 0x8($t2)
    ctx->pc = 0x6f2220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f2224: 0x694f0017  ldl         $t7, 0x17($t2)
    ctx->pc = 0x6f2224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x6f2228: 0x6d4f0010  ldr         $t7, 0x10($t2)
    ctx->pc = 0x6f2228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x6f222c: 0x6951001f  ldl         $s1, 0x1F($t2)
    ctx->pc = 0x6f222cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x6f2230: 0x6d510018  ldr         $s1, 0x18($t2)
    ctx->pc = 0x6f2230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x6f2234: 0xb12d0007  sdl         $t5, 0x7($t1)
    ctx->pc = 0x6f2234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2238: 0xb52d0000  sdr         $t5, 0x0($t1)
    ctx->pc = 0x6f2238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f223c: 0xb12e000f  sdl         $t6, 0xF($t1)
    ctx->pc = 0x6f223cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2240: 0xb52e0008  sdr         $t6, 0x8($t1)
    ctx->pc = 0x6f2240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2244: 0xb12f0017  sdl         $t7, 0x17($t1)
    ctx->pc = 0x6f2244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2248: 0xb52f0010  sdr         $t7, 0x10($t1)
    ctx->pc = 0x6f2248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f224c: 0xb131001f  sdl         $s1, 0x1F($t1)
    ctx->pc = 0x6f224cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2250: 0xb5310018  sdr         $s1, 0x18($t1)
    ctx->pc = 0x6f2250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2254: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x6f2254u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x6f2258: 0x1542ffee  bne         $t2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6F2258u;
    {
        const bool branch_taken_0x6f2258 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2258u;
        // 0x6f225c: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2258) {
            ctx->pc = 0x6F2214u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f2214;
        }
    }
    ctx->pc = 0x6F2260u;
    // 0x6f2260: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6F2260u;
    {
        const bool branch_taken_0x6f2260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f2260) {
            ctx->pc = 0x6F22A0u;
            goto label_6f22a0;
        }
    }
    ctx->pc = 0x6F2268u;
label_6f2268:
    // 0x6f2268: 0x254200a0  addiu       $v0, $t2, 0xA0
    ctx->pc = 0x6f2268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 160));
    // 0x6f226c: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x6f226cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f2270: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x6f2270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_6f2274:
    // 0x6f2274: 0xdd430000  ld          $v1, 0x0($t2)
    ctx->pc = 0x6f2274u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6f2278: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x6f2278u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6f227c: 0xdd480010  ld          $t0, 0x10($t2)
    ctx->pc = 0x6f227cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x6f2280: 0xdd4d0018  ld          $t5, 0x18($t2)
    ctx->pc = 0x6f2280u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x6f2284: 0xfd230000  sd          $v1, 0x0($t1)
    ctx->pc = 0x6f2284u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 3));
    // 0x6f2288: 0xfd260008  sd          $a2, 0x8($t1)
    ctx->pc = 0x6f2288u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 6));
    // 0x6f228c: 0xfd280010  sd          $t0, 0x10($t1)
    ctx->pc = 0x6f228cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 8));
    // 0x6f2290: 0xfd2d0018  sd          $t5, 0x18($t1)
    ctx->pc = 0x6f2290u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 13));
    // 0x6f2294: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x6f2294u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x6f2298: 0x1542fff6  bne         $t2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F2298u;
    {
        const bool branch_taken_0x6f2298 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2298u;
        // 0x6f229c: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2298) {
            ctx->pc = 0x6F2274u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f2274;
        }
    }
    ctx->pc = 0x6F22A0u;
label_6f22a0:
    // 0x6f22a0: 0x694e0007  ldl         $t6, 0x7($t2)
    ctx->pc = 0x6f22a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f22a4: 0x6d4e0000  ldr         $t6, 0x0($t2)
    ctx->pc = 0x6f22a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f22a8: 0x694f000f  ldl         $t7, 0xF($t2)
    ctx->pc = 0x6f22a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x6f22ac: 0x6d4f0008  ldr         $t7, 0x8($t2)
    ctx->pc = 0x6f22acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x6f22b0: 0xb12e0007  sdl         $t6, 0x7($t1)
    ctx->pc = 0x6f22b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f22b4: 0xb52e0000  sdr         $t6, 0x0($t1)
    ctx->pc = 0x6f22b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f22b8: 0xb12f000f  sdl         $t7, 0xF($t1)
    ctx->pc = 0x6f22b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f22bc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f22bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f22c0: 0xb52f0008  sdr         $t7, 0x8($t1)
    ctx->pc = 0x6f22c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f22c4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f22c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f22c8: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6f22c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f22cc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f22ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f22d0: 0x340688a0  ori         $a2, $zero, 0x88A0
    ctx->pc = 0x6f22d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34976);
    // 0x6f22d4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f22d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f22d8: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x6f22d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x6f22dc: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f22dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f22e0: 0x34c698b2  ori         $a2, $a2, 0x98B2
    ctx->pc = 0x6f22e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39090);
    // 0x6f22e4: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6f22e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6f22e8: 0x34c64c50  ori         $a2, $a2, 0x4C50
    ctx->pc = 0x6f22e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)19536);
    // 0x6f22ec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6f22ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6f22f0: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x6f22f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x6f22f4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x6f22f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x6f22f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f22f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f22fc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f22fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f2300: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6F2300u;
    SET_GPR_U32(ctx, 31, 0x6F2308u);
    ctx->pc = 0x6F2304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2300u;
    // 0x6f2304: 0xad6c0008  sw          $t4, 0x8($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6F2300u, 0x6F2308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2308u;
label_6f2308:
    // 0x6f2308: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x6f2308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f230c: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x6f230cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f2310: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x6f2310u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f2314: 0x93a60080  lbu         $a2, 0x80($sp)
    ctx->pc = 0x6f2314u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f2318: 0x93a70090  lbu         $a3, 0x90($sp)
    ctx->pc = 0x6f2318u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f231c: 0x93a800a0  lbu         $t0, 0xA0($sp)
    ctx->pc = 0x6f231cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f2320: 0x93a900b0  lbu         $t1, 0xB0($sp)
    ctx->pc = 0x6f2320u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f2324: 0x93aa00c0  lbu         $t2, 0xC0($sp)
    ctx->pc = 0x6f2324u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f2328: 0x93ab00d0  lbu         $t3, 0xD0($sp)
    ctx->pc = 0x6f2328u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f232c: 0x93a200e0  lbu         $v0, 0xE0($sp)
    ctx->pc = 0x6f232cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f2330: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6f2330u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f2334: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x6f2334u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f2338: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x6f2338u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6f233c: 0xa2050004  sb          $a1, 0x4($s0)
    ctx->pc = 0x6f233cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f2340: 0xa2060005  sb          $a2, 0x5($s0)
    ctx->pc = 0x6f2340u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x6f2344: 0xa2070008  sb          $a3, 0x8($s0)
    ctx->pc = 0x6f2344u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x6f2348: 0xa2080009  sb          $t0, 0x9($s0)
    ctx->pc = 0x6f2348u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f234c: 0xa209000c  sb          $t1, 0xC($s0)
    ctx->pc = 0x6f234cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 9));
    // 0x6f2350: 0xa20a000d  sb          $t2, 0xD($s0)
    ctx->pc = 0x6f2350u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 10));
    // 0x6f2354: 0xa20b0010  sb          $t3, 0x10($s0)
    ctx->pc = 0x6f2354u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 11));
    // 0x6f2358: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6f2358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f235c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6f235cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f2360: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x6f2360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f2364: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2364u;
        // 0x6f2368: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F236Cu;
    // 0x6f236c: 0x0  nop
    ctx->pc = 0x6f236cu;
    // NOP
}
