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

// Function: sub_006F2370
// Address: 0x6f2370 - 0x6f2770
void sub_006F2370_0x6f2370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F2370_0x6f2370");
#endif

    switch (ctx->pc) {
        case 0x6f23e4u: goto label_6f23e4;
        case 0x6f2444u: goto label_6f2444;
        case 0x6f24bcu: goto label_6f24bc;
        default: break;
    }

    ctx->pc = 0x6f2370u;

    // 0x6f2370: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x6f2370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x6f2374: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f2374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f2378: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x6f2378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x6f237c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f237cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f2380: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x6f2380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x6f2384: 0x24490c90  addiu       $t1, $v0, 0xC90
    ctx->pc = 0x6f2384u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 3216));
    // 0x6f2388: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x6f2388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x6f238c: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x6f238cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f2390: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x6f2390u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2394: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6f2394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2398: 0x31220007  andi        $v0, $t1, 0x7
    ctx->pc = 0x6f2398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x6f239c: 0x246b0c78  addiu       $t3, $v1, 0xC78
    ctx->pc = 0x6f239cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 3192));
    // 0x6f23a0: 0x69650007  ldl         $a1, 0x7($t3)
    ctx->pc = 0x6f23a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f23a4: 0x6d650000  ldr         $a1, 0x0($t3)
    ctx->pc = 0x6f23a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f23a8: 0x6966000f  ldl         $a2, 0xF($t3)
    ctx->pc = 0x6f23a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f23ac: 0x6d660008  ldr         $a2, 0x8($t3)
    ctx->pc = 0x6f23acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f23b0: 0x696a0017  ldl         $t2, 0x17($t3)
    ctx->pc = 0x6f23b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6f23b4: 0x6d6a0010  ldr         $t2, 0x10($t3)
    ctx->pc = 0x6f23b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6f23b8: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x6f23b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f23bc: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x6f23bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f23c0: 0xb3a6003f  sdl         $a2, 0x3F($sp)
    ctx->pc = 0x6f23c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f23c4: 0xb7a60038  sdr         $a2, 0x38($sp)
    ctx->pc = 0x6f23c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f23c8: 0xb3aa0047  sdl         $t2, 0x47($sp)
    ctx->pc = 0x6f23c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f23cc: 0xb7aa0040  sdr         $t2, 0x40($sp)
    ctx->pc = 0x6f23ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f23d0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6F23D0u;
    {
        const bool branch_taken_0x6f23d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F23D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F23D0u;
        // 0x6f23d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f23d0) {
            ctx->pc = 0x6F2438u;
            goto label_6f2438;
        }
    }
    ctx->pc = 0x6F23D8u;
    // 0x6f23d8: 0x25220100  addiu       $v0, $t1, 0x100
    ctx->pc = 0x6f23d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 256));
    // 0x6f23dc: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x6f23dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f23e0: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x6f23e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_6f23e4:
    // 0x6f23e4: 0x692d0007  ldl         $t5, 0x7($t1)
    ctx->pc = 0x6f23e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x6f23e8: 0x6d2d0000  ldr         $t5, 0x0($t1)
    ctx->pc = 0x6f23e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x6f23ec: 0x6923000f  ldl         $v1, 0xF($t1)
    ctx->pc = 0x6f23ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f23f0: 0x6d230008  ldr         $v1, 0x8($t1)
    ctx->pc = 0x6f23f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f23f4: 0x69250017  ldl         $a1, 0x17($t1)
    ctx->pc = 0x6f23f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f23f8: 0x6d250010  ldr         $a1, 0x10($t1)
    ctx->pc = 0x6f23f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f23fc: 0x6926001f  ldl         $a2, 0x1F($t1)
    ctx->pc = 0x6f23fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f2400: 0x6d260018  ldr         $a2, 0x18($t1)
    ctx->pc = 0x6f2400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f2404: 0xb10d0007  sdl         $t5, 0x7($t0)
    ctx->pc = 0x6f2404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2408: 0xb50d0000  sdr         $t5, 0x0($t0)
    ctx->pc = 0x6f2408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f240c: 0xb103000f  sdl         $v1, 0xF($t0)
    ctx->pc = 0x6f240cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2410: 0xb5030008  sdr         $v1, 0x8($t0)
    ctx->pc = 0x6f2410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2414: 0xb1050017  sdl         $a1, 0x17($t0)
    ctx->pc = 0x6f2414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2418: 0xb5050010  sdr         $a1, 0x10($t0)
    ctx->pc = 0x6f2418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f241c: 0xb106001f  sdl         $a2, 0x1F($t0)
    ctx->pc = 0x6f241cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2420: 0xb5060018  sdr         $a2, 0x18($t0)
    ctx->pc = 0x6f2420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f2424: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x6f2424u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x6f2428: 0x1522ffee  bne         $t1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6F2428u;
    {
        const bool branch_taken_0x6f2428 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2428u;
        // 0x6f242c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2428) {
            ctx->pc = 0x6F23E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f23e4;
        }
    }
    ctx->pc = 0x6F2430u;
    // 0x6f2430: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6F2430u;
    {
        const bool branch_taken_0x6f2430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2430u;
        // 0x6f2434: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2430) {
            ctx->pc = 0x6F2474u;
            goto label_6f2474;
        }
    }
    ctx->pc = 0x6F2438u;
label_6f2438:
    // 0x6f2438: 0x25220100  addiu       $v0, $t1, 0x100
    ctx->pc = 0x6f2438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 256));
    // 0x6f243c: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x6f243cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f2440: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x6f2440u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_6f2444:
    // 0x6f2444: 0xdd2d0000  ld          $t5, 0x0($t1)
    ctx->pc = 0x6f2444u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6f2448: 0xdd230008  ld          $v1, 0x8($t1)
    ctx->pc = 0x6f2448u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6f244c: 0xdd250010  ld          $a1, 0x10($t1)
    ctx->pc = 0x6f244cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x6f2450: 0xdd260018  ld          $a2, 0x18($t1)
    ctx->pc = 0x6f2450u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x6f2454: 0xfd0d0000  sd          $t5, 0x0($t0)
    ctx->pc = 0x6f2454u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 13));
    // 0x6f2458: 0xfd030008  sd          $v1, 0x8($t0)
    ctx->pc = 0x6f2458u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 3));
    // 0x6f245c: 0xfd050010  sd          $a1, 0x10($t0)
    ctx->pc = 0x6f245cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 5));
    // 0x6f2460: 0xfd060018  sd          $a2, 0x18($t0)
    ctx->pc = 0x6f2460u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 6));
    // 0x6f2464: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x6f2464u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x6f2468: 0x1522fff6  bne         $t1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F2468u;
    {
        const bool branch_taken_0x6f2468 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2468u;
        // 0x6f246c: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2468) {
            ctx->pc = 0x6F2444u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f2444;
        }
    }
    ctx->pc = 0x6F2470u;
    // 0x6f2470: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f2470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_6f2474:
    // 0x6f2474: 0x34059a86  ori         $a1, $zero, 0x9A86
    ctx->pc = 0x6f2474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39558);
    // 0x6f2478: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x6f2478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x6f247c: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x6f247cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x6f2480: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x6f2480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x6f2484: 0x34a598b2  ori         $a1, $a1, 0x98B2
    ctx->pc = 0x6f2484u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39090);
    // 0x6f2488: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x6f2488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x6f248c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6f248cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6f2490: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6f2490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f2494: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f2494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f2498: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f2498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f249c: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x6f249cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x6f24a0: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x6f24a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x6f24a4: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x6f24a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f24a8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f24a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f24ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f24acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f24b0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6f24b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6f24b4: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6F24B4u;
    SET_GPR_U32(ctx, 31, 0x6F24BCu);
    ctx->pc = 0x6F24B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F24B4u;
    // 0x6f24b8: 0xad6c0008  sw          $t4, 0x8($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6F24B4u, 0x6F24BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F24BCu;
label_6f24bc:
    // 0x6f24bc: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x6F24BCu;
    {
        const bool branch_taken_0x6f24bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f24bc) {
            ctx->pc = 0x6F24C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F24BCu;
            // 0x6f24c0: 0xa2200026  sb          $zero, 0x26($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F2540u;
            goto label_6f2540;
        }
    }
    ctx->pc = 0x6F24C4u;
    // 0x6f24c4: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x6f24c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f24c8: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x6f24c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f24cc: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x6f24ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f24d0: 0x93a60080  lbu         $a2, 0x80($sp)
    ctx->pc = 0x6f24d0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f24d4: 0x93a70090  lbu         $a3, 0x90($sp)
    ctx->pc = 0x6f24d4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f24d8: 0x93a800a0  lbu         $t0, 0xA0($sp)
    ctx->pc = 0x6f24d8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f24dc: 0x93a900b0  lbu         $t1, 0xB0($sp)
    ctx->pc = 0x6f24dcu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f24e0: 0x93aa00c0  lbu         $t2, 0xC0($sp)
    ctx->pc = 0x6f24e0u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f24e4: 0x93ab00d0  lbu         $t3, 0xD0($sp)
    ctx->pc = 0x6f24e4u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f24e8: 0x93ac00e0  lbu         $t4, 0xE0($sp)
    ctx->pc = 0x6f24e8u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f24ec: 0x93ad00f0  lbu         $t5, 0xF0($sp)
    ctx->pc = 0x6f24ecu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f24f0: 0x93ae0100  lbu         $t6, 0x100($sp)
    ctx->pc = 0x6f24f0u;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f24f4: 0x93af0110  lbu         $t7, 0x110($sp)
    ctx->pc = 0x6f24f4u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f24f8: 0x93b00120  lbu         $s0, 0x120($sp)
    ctx->pc = 0x6f24f8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f24fc: 0x93a20130  lbu         $v0, 0x130($sp)
    ctx->pc = 0x6f24fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6f2500: 0xa2230014  sb          $v1, 0x14($s1)
    ctx->pc = 0x6f2500u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f2504: 0xa2220026  sb          $v0, 0x26($s1)
    ctx->pc = 0x6f2504u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f2508: 0xa2240018  sb          $a0, 0x18($s1)
    ctx->pc = 0x6f2508u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x6f250c: 0xa225001c  sb          $a1, 0x1C($s1)
    ctx->pc = 0x6f250cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f2510: 0xa2260020  sb          $a2, 0x20($s1)
    ctx->pc = 0x6f2510u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 6));
    // 0x6f2514: 0xa2270024  sb          $a3, 0x24($s1)
    ctx->pc = 0x6f2514u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 7));
    // 0x6f2518: 0xa2280015  sb          $t0, 0x15($s1)
    ctx->pc = 0x6f2518u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f251c: 0xa2290019  sb          $t1, 0x19($s1)
    ctx->pc = 0x6f251cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 9));
    // 0x6f2520: 0xa22a001d  sb          $t2, 0x1D($s1)
    ctx->pc = 0x6f2520u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 10));
    // 0x6f2524: 0xa22b0021  sb          $t3, 0x21($s1)
    ctx->pc = 0x6f2524u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 11));
    // 0x6f2528: 0xa22c0025  sb          $t4, 0x25($s1)
    ctx->pc = 0x6f2528u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 12));
    // 0x6f252c: 0xa22d0016  sb          $t5, 0x16($s1)
    ctx->pc = 0x6f252cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 13));
    // 0x6f2530: 0xa22e001a  sb          $t6, 0x1A($s1)
    ctx->pc = 0x6f2530u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 14));
    // 0x6f2534: 0xa22f001e  sb          $t7, 0x1E($s1)
    ctx->pc = 0x6f2534u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 15));
    // 0x6f2538: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6F2538u;
    {
        const bool branch_taken_0x6f2538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2538u;
        // 0x6f253c: 0xa2300022  sb          $s0, 0x22($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 34), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2538) {
            ctx->pc = 0x6F2578u;
            goto label_6f2578;
        }
    }
    ctx->pc = 0x6F2540u;
label_6f2540:
    // 0x6f2540: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x6f2540u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2544: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x6f2544u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2548: 0xa220001c  sb          $zero, 0x1C($s1)
    ctx->pc = 0x6f2548u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f254c: 0xa2200020  sb          $zero, 0x20($s1)
    ctx->pc = 0x6f254cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2550: 0xa2200024  sb          $zero, 0x24($s1)
    ctx->pc = 0x6f2550u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2554: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x6f2554u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2558: 0xa2200019  sb          $zero, 0x19($s1)
    ctx->pc = 0x6f2558u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f255c: 0xa220001d  sb          $zero, 0x1D($s1)
    ctx->pc = 0x6f255cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2560: 0xa2200021  sb          $zero, 0x21($s1)
    ctx->pc = 0x6f2560u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2564: 0xa2200025  sb          $zero, 0x25($s1)
    ctx->pc = 0x6f2564u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2568: 0xa2200016  sb          $zero, 0x16($s1)
    ctx->pc = 0x6f2568u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f256c: 0xa220001a  sb          $zero, 0x1A($s1)
    ctx->pc = 0x6f256cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2570: 0xa220001e  sb          $zero, 0x1E($s1)
    ctx->pc = 0x6f2570u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f2574: 0xa2200022  sb          $zero, 0x22($s1)
    ctx->pc = 0x6f2574u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 34), (uint8_t)GPR_U32(ctx, 0));
label_6f2578:
    // 0x6f2578: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x6f2578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6f257c: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x6f257cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6f2580: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x6f2580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6f2584: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F2588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2584u;
        // 0x6f2588: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F258Cu;
    // 0x6f258c: 0x0  nop
    ctx->pc = 0x6f258cu;
    // NOP
    // 0x6f2590: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6f2590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2594: 0x54e00005  bnel        $a3, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F2594u;
    {
        const bool branch_taken_0x6f2594 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f2594) {
            ctx->pc = 0x6F2598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F2594u;
            // 0x6f2598: 0x90e50010  lbu         $a1, 0x10($a3) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F25ACu;
            goto label_6f25ac;
        }
    }
    ctx->pc = 0x6F259Cu;
    // 0x6f259c: 0x10c00036  beqz        $a2, . + 4 + (0x36 << 2)
    ctx->pc = 0x6F259Cu;
    {
        const bool branch_taken_0x6f259c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f259c) {
            ctx->pc = 0x6F2678u;
            goto label_6f2678;
        }
    }
    ctx->pc = 0x6F25A4u;
    // 0x6f25a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F25A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F25A4u;
        // 0x6f25a8: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F25A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F25ACu;
label_6f25ac:
    // 0x6f25ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6f25acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6f25b0: 0x10a20031  beq         $a1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6F25B0u;
    {
        const bool branch_taken_0x6f25b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F25B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F25B0u;
        // 0x6f25b4: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f25b0) {
            ctx->pc = 0x6F2678u;
            goto label_6f2678;
        }
    }
    ctx->pc = 0x6F25B8u;
    // 0x6f25b8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f25b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f25bc: 0x908429d4  lbu         $a0, 0x29D4($a0)
    ctx->pc = 0x6f25bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x9129D4u));
    // 0x6f25c0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6f25c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6f25c4: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x6f25c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6f25c8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f25c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f25cc: 0x8c6329d0  lw          $v1, 0x29D0($v1)
    ctx->pc = 0x6f25ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D0u));
    // 0x6f25d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f25d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f25d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f25d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f25d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f25d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f25dc: 0xa0650028  sb          $a1, 0x28($v1)
    ctx->pc = 0x6f25dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f25e0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f25e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f25e4: 0x908429d4  lbu         $a0, 0x29D4($a0)
    ctx->pc = 0x6f25e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x9129D4u));
    // 0x6f25e8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6f25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6f25ec: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x6f25ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6f25f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f25f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f25f4: 0x8c6329d0  lw          $v1, 0x29D0($v1)
    ctx->pc = 0x6f25f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D0u));
    // 0x6f25f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f25f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f25fc: 0x90e50020  lbu         $a1, 0x20($a3)
    ctx->pc = 0x6f25fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x6f2600: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f2600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f2604: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f2604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f2608: 0xa0650029  sb          $a1, 0x29($v1)
    ctx->pc = 0x6f2608u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 41), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f260c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f260cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f2610: 0x908429d4  lbu         $a0, 0x29D4($a0)
    ctx->pc = 0x6f2610u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x9129D4u));
    // 0x6f2614: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6f2614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6f2618: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x6f2618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6f261c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f261cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f2620: 0x8c6329d0  lw          $v1, 0x29D0($v1)
    ctx->pc = 0x6f2620u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D0u));
    // 0x6f2624: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f2624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f2628: 0x90e50030  lbu         $a1, 0x30($a3)
    ctx->pc = 0x6f2628u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x6f262c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f262cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f2630: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f2630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f2634: 0xa065002a  sb          $a1, 0x2A($v1)
    ctx->pc = 0x6f2634u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 42), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f2638: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f2638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f263c: 0x908429d4  lbu         $a0, 0x29D4($a0)
    ctx->pc = 0x6f263cu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x9129D4u));
    // 0x6f2640: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6f2640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6f2644: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x6f2644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6f2648: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f2648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f264c: 0x8c6329d0  lw          $v1, 0x29D0($v1)
    ctx->pc = 0x6f264cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D0u));
    // 0x6f2650: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f2650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f2654: 0x90e50040  lbu         $a1, 0x40($a3)
    ctx->pc = 0x6f2654u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x6f2658: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f2658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f265c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f265cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f2660: 0xa065002b  sb          $a1, 0x2B($v1)
    ctx->pc = 0x6f2660u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 43), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f2664: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f2664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f2668: 0x904229d5  lbu         $v0, 0x29D5($v0)
    ctx->pc = 0x6f2668u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9129D5u));
    // 0x6f266c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f266cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f2670: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f2670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f2674: 0xa02229d5  sb          $v0, 0x29D5($at)
    ctx->pc = 0x6f2674u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9129D5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9129D5u, _value); } while (0);
label_6f2678:
    // 0x6f2678: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2680u;
    // 0x6f2680: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6f2680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2684: 0x15000005  bnez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F2684u;
    {
        const bool branch_taken_0x6f2684 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F2688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2684u;
        // 0x6f2688: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2684) {
            ctx->pc = 0x6F269Cu;
            goto label_6f269c;
        }
    }
    ctx->pc = 0x6F268Cu;
    // 0x6f268c: 0x11200036  beqz        $t1, . + 4 + (0x36 << 2)
    ctx->pc = 0x6F268Cu;
    {
        const bool branch_taken_0x6f268c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f268c) {
            ctx->pc = 0x6F2768u;
            goto label_6f2768;
        }
    }
    ctx->pc = 0x6F2694u;
    // 0x6f2694: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2694u;
        // 0x6f2698: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F269Cu;
label_6f269c:
    // 0x6f269c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f269cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f26a0: 0x904229d6  lbu         $v0, 0x29D6($v0)
    ctx->pc = 0x6f26a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9129D6u));
    // 0x6f26a4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6f26a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6f26a8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6f26a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6f26ac: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6F26ACu;
    {
        const bool branch_taken_0x6f26ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F26B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F26ACu;
        // 0x6f26b0: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f26ac) {
            ctx->pc = 0x6F2768u;
            goto label_6f2768;
        }
    }
    ctx->pc = 0x6F26B4u;
    // 0x6f26b4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f26b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f26b8: 0x906329d4  lbu         $v1, 0x29D4($v1)
    ctx->pc = 0x6f26b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9129D4u));
    // 0x6f26bc: 0x45080  sll         $t2, $a0, 2
    ctx->pc = 0x6f26bcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f26c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6f26c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f26c4: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x6f26c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f26c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f26c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f26cc: 0x8c8429d0  lw          $a0, 0x29D0($a0)
    ctx->pc = 0x6f26ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D0u));
    // 0x6f26d0: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x6f26d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x6f26d4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6f26d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6f26d8: 0x90820028  lbu         $v0, 0x28($a0)
    ctx->pc = 0x6f26d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x6f26dc: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x6f26dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x6f26e0: 0xad020010  sw          $v0, 0x10($t0)
    ctx->pc = 0x6f26e0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 2));
    // 0x6f26e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f26e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f26e8: 0x906329d4  lbu         $v1, 0x29D4($v1)
    ctx->pc = 0x6f26e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9129D4u));
    // 0x6f26ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f26ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f26f0: 0x8c4229d0  lw          $v0, 0x29D0($v0)
    ctx->pc = 0x6f26f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129D0u));
    // 0x6f26f4: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6f26f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6f26f8: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x6f26f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x6f26fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f26fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f2700: 0x90440029  lbu         $a0, 0x29($v0)
    ctx->pc = 0x6f2700u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x6f2704: 0xad040020  sw          $a0, 0x20($t0)
    ctx->pc = 0x6f2704u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 4));
    // 0x6f2708: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f2708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f270c: 0x904229d4  lbu         $v0, 0x29D4($v0)
    ctx->pc = 0x6f270cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9129D4u));
    // 0x6f2710: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f2710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f2714: 0x8c6329d0  lw          $v1, 0x29D0($v1)
    ctx->pc = 0x6f2714u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D0u));
    // 0x6f2718: 0x452018  mult        $a0, $v0, $a1
    ctx->pc = 0x6f2718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6f271c: 0x8a1021  addu        $v0, $a0, $t2
    ctx->pc = 0x6f271cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x6f2720: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f2720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f2724: 0x9064002a  lbu         $a0, 0x2A($v1)
    ctx->pc = 0x6f2724u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x6f2728: 0xad040030  sw          $a0, 0x30($t0)
    ctx->pc = 0x6f2728u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 4));
    // 0x6f272c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f272cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f2730: 0x904229d4  lbu         $v0, 0x29D4($v0)
    ctx->pc = 0x6f2730u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9129D4u));
    // 0x6f2734: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f2734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f2738: 0x8c6329d0  lw          $v1, 0x29D0($v1)
    ctx->pc = 0x6f2738u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D0u));
    // 0x6f273c: 0x452018  mult        $a0, $v0, $a1
    ctx->pc = 0x6f273cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6f2740: 0x8a1021  addu        $v0, $a0, $t2
    ctx->pc = 0x6f2740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x6f2744: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f2744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f2748: 0x9064002b  lbu         $a0, 0x2B($v1)
    ctx->pc = 0x6f2748u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x6f274c: 0xad040040  sw          $a0, 0x40($t0)
    ctx->pc = 0x6f274cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 64), GPR_U32(ctx, 4));
    // 0x6f2750: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f2750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f2754: 0x904229d5  lbu         $v0, 0x29D5($v0)
    ctx->pc = 0x6f2754u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9129D5u));
    // 0x6f2758: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f2758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f275c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f275cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f2760: 0xa02229d5  sb          $v0, 0x29D5($at)
    ctx->pc = 0x6f2760u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9129D5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9129D5u, _value); } while (0);
    // 0x6f2764: 0xa1260000  sb          $a2, 0x0($t1)
    ctx->pc = 0x6f2764u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 6));
label_6f2768:
    // 0x6f2768: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2770u;
}
