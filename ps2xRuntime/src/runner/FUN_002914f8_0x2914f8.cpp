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

// Function: FUN_002914f8
// Address: 0x2914f8 - 0x291690
void FUN_002914f8_0x2914f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002914f8_0x2914f8");
#endif

    switch (ctx->pc) {
        case 0x291544u: goto label_291544;
        case 0x2915a4u: goto label_2915a4;
        case 0x2915fcu: goto label_2915fc;
        case 0x291610u: goto label_291610;
        case 0x29163cu: goto label_29163c;
        default: break;
    }

    ctx->pc = 0x2914f8u;

    // 0x2914f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2914f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2914fc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2914fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x291500: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x291500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x291504: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x291504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x291508: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x291508u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29150c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x29150cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291510: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x291510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x291514: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x291514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x291518: 0x2431025  or          $v0, $s2, $v1
    ctx->pc = 0x291518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x29151c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29151cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x291520: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x291520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291524: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x291524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x291528: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x291528u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29152c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x29152cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x291530: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x291530u;
    {
        const bool branch_taken_0x291530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291530u;
        // 0x291534: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291530) {
            ctx->pc = 0x291598u;
            goto label_291598;
        }
    }
    ctx->pc = 0x291538u;
    // 0x291538: 0x26420040  addiu       $v0, $s2, 0x40
    ctx->pc = 0x291538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x29153c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x29153cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x291540: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x291540u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
label_291544:
    // 0x291544: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x291544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x291548: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x291548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x29154c: 0x6905000f  ldl         $a1, 0xF($t0)
    ctx->pc = 0x29154cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x291550: 0x6d050008  ldr         $a1, 0x8($t0)
    ctx->pc = 0x291550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x291554: 0x69060017  ldl         $a2, 0x17($t0)
    ctx->pc = 0x291554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x291558: 0x6d060010  ldr         $a2, 0x10($t0)
    ctx->pc = 0x291558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x29155c: 0x6907001f  ldl         $a3, 0x1F($t0)
    ctx->pc = 0x29155cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x291560: 0x6d070018  ldr         $a3, 0x18($t0)
    ctx->pc = 0x291560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x291564: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x291564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x291568: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x291568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29156c: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x29156cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x291570: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x291570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x291574: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x291574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x291578: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x291578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29157c: 0xb067001f  sdl         $a3, 0x1F($v1)
    ctx->pc = 0x29157cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x291580: 0xb4670018  sdr         $a3, 0x18($v1)
    ctx->pc = 0x291580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x291584: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x291584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x291588: 0x1502ffee  bne         $t0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x291588u;
    {
        const bool branch_taken_0x291588 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x29158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291588u;
        // 0x29158c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291588) {
            ctx->pc = 0x291544u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_291544;
        }
    }
    ctx->pc = 0x291590u;
    // 0x291590: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x291590u;
    {
        const bool branch_taken_0x291590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x291590) {
            ctx->pc = 0x2915D0u;
            goto label_2915d0;
        }
    }
    ctx->pc = 0x291598u;
label_291598:
    // 0x291598: 0x26420040  addiu       $v0, $s2, 0x40
    ctx->pc = 0x291598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x29159c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x29159cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x2915a0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2915a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
label_2915a4:
    // 0x2915a4: 0xdd090000  ld          $t1, 0x0($t0)
    ctx->pc = 0x2915a4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2915a8: 0xdd0a0008  ld          $t2, 0x8($t0)
    ctx->pc = 0x2915a8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2915ac: 0xdd0b0010  ld          $t3, 0x10($t0)
    ctx->pc = 0x2915acu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x2915b0: 0xdd040018  ld          $a0, 0x18($t0)
    ctx->pc = 0x2915b0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x2915b4: 0xfc690000  sd          $t1, 0x0($v1)
    ctx->pc = 0x2915b4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 9));
    // 0x2915b8: 0xfc6a0008  sd          $t2, 0x8($v1)
    ctx->pc = 0x2915b8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 10));
    // 0x2915bc: 0xfc6b0010  sd          $t3, 0x10($v1)
    ctx->pc = 0x2915bcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 11));
    // 0x2915c0: 0xfc640018  sd          $a0, 0x18($v1)
    ctx->pc = 0x2915c0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 4));
    // 0x2915c4: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x2915c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x2915c8: 0x1502fff6  bne         $t0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2915C8u;
    {
        const bool branch_taken_0x2915c8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x2915CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2915C8u;
        // 0x2915cc: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2915c8) {
            ctx->pc = 0x2915A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2915a4;
        }
    }
    ctx->pc = 0x2915D0u;
label_2915d0:
    // 0x2915d0: 0x69090007  ldl         $t1, 0x7($t0)
    ctx->pc = 0x2915d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2915d4: 0x6d090000  ldr         $t1, 0x0($t0)
    ctx->pc = 0x2915d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2915d8: 0xb0690007  sdl         $t1, 0x7($v1)
    ctx->pc = 0x2915d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2915dc: 0x26311f00  addiu       $s1, $s1, 0x1F00
    ctx->pc = 0x2915dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 7936));
    // 0x2915e0: 0xb4690000  sdr         $t1, 0x0($v1)
    ctx->pc = 0x2915e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2915e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2915e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2915e8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2915e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2915ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2915ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2915f0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2915f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2915f4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2915F4u;
    SET_GPR_U32(ctx, 31, 0x2915FCu);
    ctx->pc = 0x2915F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2915F4u;
    // 0x2915f8: 0x26101f10  addiu       $s0, $s0, 0x1F10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2915F4u, 0x2915FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2915FCu;
label_2915fc:
    // 0x2915fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2915fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291600: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x291600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x291604: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x291604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x291608: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x291608u;
    SET_GPR_U32(ctx, 31, 0x291610u);
    ctx->pc = 0x29160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291608u;
    // 0x29160c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x291608u, 0x291610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291610u;
label_291610:
    // 0x291610: 0x26845be8  addiu       $a0, $s4, 0x5BE8
    ctx->pc = 0x291610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 23528));
    // 0x291614: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x291614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291618: 0x90870044  lbu         $a3, 0x44($a0)
    ctx->pc = 0x291618u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x29161c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x29161cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291620: 0x90890046  lbu         $t1, 0x46($a0)
    ctx->pc = 0x291620u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x291624: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x291624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291628: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x291628u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x29162c: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x29162cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x291630: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x291630u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x291634: 0xc075e70  jal         func_1D79C0
    ctx->pc = 0x291634u;
    SET_GPR_U32(ctx, 31, 0x29163Cu);
    ctx->pc = 0x291638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291634u;
    // 0x291638: 0x1284821  addu        $t1, $t1, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D79C0u, 0x291634u, 0x29163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29163Cu;
label_29163c:
    // 0x29163c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x29163cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x291640: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x291640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x291644: 0xaf93f8b0  sw          $s3, -0x750($gp)
    ctx->pc = 0x291644u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965424), GPR_U32(ctx, 19));
    // 0x291648: 0xaf83f8cc  sw          $v1, -0x734($gp)
    ctx->pc = 0x291648u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965452), GPR_U32(ctx, 3));
    // 0x29164c: 0xaf84f8c8  sw          $a0, -0x738($gp)
    ctx->pc = 0x29164cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965448), GPR_U32(ctx, 4));
    // 0x291650: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x291650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x291654: 0x92430045  lbu         $v1, 0x45($s2)
    ctx->pc = 0x291654u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 69)));
    // 0x291658: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x291658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x29165c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29165cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x291660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x291660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x291664: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x291664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x291668: 0xa782f8d2  sh          $v0, -0x72E($gp)
    ctx->pc = 0x291668u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965458), (uint16_t)GPR_U32(ctx, 2));
    // 0x29166c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x29166cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x291670: 0x92430047  lbu         $v1, 0x47($s2)
    ctx->pc = 0x291670u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 71)));
    // 0x291674: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x291674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x291678: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x291678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29167c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x291680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x291680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x291684: 0xa782f8d0  sh          $v0, -0x730($gp)
    ctx->pc = 0x291684u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965456), (uint16_t)GPR_U32(ctx, 2));
    // 0x291688: 0x3e00008  jr          $ra
    ctx->pc = 0x291688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291688u;
        // 0x29168c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x291690u;
}
