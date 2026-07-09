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

// Function: sub_005AA708
// Address: 0x5aa708 - 0x5aa820
void sub_005AA708_0x5aa708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA708_0x5aa708");
#endif

    switch (ctx->pc) {
        case 0x5aa744u: goto label_5aa744;
        case 0x5aa79cu: goto label_5aa79c;
        default: break;
    }

    ctx->pc = 0x5aa708u;

    // 0x5aa708: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5aa708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5aa70c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5aa70cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa710: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5aa710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5aa714: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5aa714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5aa718: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5aa718u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa71c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x5aa71cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5aa720: 0x625821  addu        $t3, $v1, $v0
    ctx->pc = 0x5aa720u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aa724: 0x256a1824  addiu       $t2, $t3, 0x1824
    ctx->pc = 0x5aa724u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 6180));
    // 0x5aa728: 0x25690030  addiu       $t1, $t3, 0x30
    ctx->pc = 0x5aa728u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 48));
    // 0x5aa72c: 0x160182d  daddu       $v1, $t3, $zero
    ctx->pc = 0x5aa72cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa730: 0x12a1025  or          $v0, $t1, $t2
    ctx->pc = 0x5aa730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x5aa734: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5aa734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5aa738: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5AA738u;
    {
        const bool branch_taken_0x5aa738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA738u;
        // 0x5aa73c: 0x246c0030  addiu       $t4, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa738) {
            ctx->pc = 0x5AA798u;
            goto label_5aa798;
        }
    }
    ctx->pc = 0x5AA740u;
    // 0x5aa740: 0x25631810  addiu       $v1, $t3, 0x1810
    ctx->pc = 0x5aa740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 6160));
label_5aa744:
    // 0x5aa744: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x5aa744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5aa748: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x5aa748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5aa74c: 0x692b000f  ldl         $t3, 0xF($t1)
    ctx->pc = 0x5aa74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x5aa750: 0x6d2b0008  ldr         $t3, 0x8($t1)
    ctx->pc = 0x5aa750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x5aa754: 0x692d0017  ldl         $t5, 0x17($t1)
    ctx->pc = 0x5aa754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x5aa758: 0x6d2d0010  ldr         $t5, 0x10($t1)
    ctx->pc = 0x5aa758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x5aa75c: 0x692e001f  ldl         $t6, 0x1F($t1)
    ctx->pc = 0x5aa75cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x5aa760: 0x6d2e0018  ldr         $t6, 0x18($t1)
    ctx->pc = 0x5aa760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x5aa764: 0xb1420007  sdl         $v0, 0x7($t2)
    ctx->pc = 0x5aa764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa768: 0xb5420000  sdr         $v0, 0x0($t2)
    ctx->pc = 0x5aa768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa76c: 0xb14b000f  sdl         $t3, 0xF($t2)
    ctx->pc = 0x5aa76cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa770: 0xb54b0008  sdr         $t3, 0x8($t2)
    ctx->pc = 0x5aa770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa774: 0xb14d0017  sdl         $t5, 0x17($t2)
    ctx->pc = 0x5aa774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa778: 0xb54d0010  sdr         $t5, 0x10($t2)
    ctx->pc = 0x5aa778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa77c: 0xb14e001f  sdl         $t6, 0x1F($t2)
    ctx->pc = 0x5aa77cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa780: 0xb54e0018  sdr         $t6, 0x18($t2)
    ctx->pc = 0x5aa780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa784: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x5aa784u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x5aa788: 0x1523ffee  bne         $t1, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5AA788u;
    {
        const bool branch_taken_0x5aa788 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AA78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA788u;
        // 0x5aa78c: 0x254a0020  addiu       $t2, $t2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa788) {
            ctx->pc = 0x5AA744u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aa744;
        }
    }
    ctx->pc = 0x5AA790u;
    // 0x5aa790: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5AA790u;
    {
        const bool branch_taken_0x5aa790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA790u;
        // 0x5aa794: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa790) {
            ctx->pc = 0x5AA7CCu;
            goto label_5aa7cc;
        }
    }
    ctx->pc = 0x5AA798u;
label_5aa798:
    // 0x5aa798: 0x25631810  addiu       $v1, $t3, 0x1810
    ctx->pc = 0x5aa798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 6160));
label_5aa79c:
    // 0x5aa79c: 0xdd220000  ld          $v0, 0x0($t1)
    ctx->pc = 0x5aa79cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x5aa7a0: 0xdd2b0008  ld          $t3, 0x8($t1)
    ctx->pc = 0x5aa7a0u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x5aa7a4: 0xdd2d0010  ld          $t5, 0x10($t1)
    ctx->pc = 0x5aa7a4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x5aa7a8: 0xdd2e0018  ld          $t6, 0x18($t1)
    ctx->pc = 0x5aa7a8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x5aa7ac: 0xfd420000  sd          $v0, 0x0($t2)
    ctx->pc = 0x5aa7acu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
    // 0x5aa7b0: 0xfd4b0008  sd          $t3, 0x8($t2)
    ctx->pc = 0x5aa7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 8), GPR_U64(ctx, 11));
    // 0x5aa7b4: 0xfd4d0010  sd          $t5, 0x10($t2)
    ctx->pc = 0x5aa7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 16), GPR_U64(ctx, 13));
    // 0x5aa7b8: 0xfd4e0018  sd          $t6, 0x18($t2)
    ctx->pc = 0x5aa7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 24), GPR_U64(ctx, 14));
    // 0x5aa7bc: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x5aa7bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x5aa7c0: 0x1523fff6  bne         $t1, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5AA7C0u;
    {
        const bool branch_taken_0x5aa7c0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA7C0u;
        // 0x5aa7c4: 0x254a0020  addiu       $t2, $t2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa7c0) {
            ctx->pc = 0x5AA79Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aa79c;
        }
    }
    ctx->pc = 0x5AA7C8u;
    // 0x5aa7c8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5aa7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_5aa7cc:
    // 0x5aa7cc: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x5aa7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5aa7d0: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x5aa7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5aa7d4: 0x692b000f  ldl         $t3, 0xF($t1)
    ctx->pc = 0x5aa7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x5aa7d8: 0x6d2b0008  ldr         $t3, 0x8($t1)
    ctx->pc = 0x5aa7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x5aa7dc: 0x8d2d0010  lw          $t5, 0x10($t1)
    ctx->pc = 0x5aa7dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x5aa7e0: 0xb1420007  sdl         $v0, 0x7($t2)
    ctx->pc = 0x5aa7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa7e4: 0xb5420000  sdr         $v0, 0x0($t2)
    ctx->pc = 0x5aa7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa7e8: 0xb14b000f  sdl         $t3, 0xF($t2)
    ctx->pc = 0x5aa7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa7ec: 0xb54b0008  sdr         $t3, 0x8($t2)
    ctx->pc = 0x5aa7ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa7f0: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5aa7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5aa7f4: 0xad4d0010  sw          $t5, 0x10($t2)
    ctx->pc = 0x5aa7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 13));
    // 0x5aa7f8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x5aa7f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5aa7fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5aa7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5aa800: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5aa800u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa804: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aa804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5aa808: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x5aa808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
    // 0x5aa80c: 0xad880008  sw          $t0, 0x8($t4)
    ctx->pc = 0x5aa80cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 8));
    // 0x5aa810: 0xad860000  sw          $a2, 0x0($t4)
    ctx->pc = 0x5aa810u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 6));
    // 0x5aa814: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA814u;
        // 0x5aa818: 0xad870004  sw          $a3, 0x4($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA81Cu;
    // 0x5aa81c: 0x0  nop
    ctx->pc = 0x5aa81cu;
    // NOP
}
