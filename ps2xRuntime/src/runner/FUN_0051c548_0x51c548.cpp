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

// Function: FUN_0051c548
// Address: 0x51c548 - 0x51c728
void FUN_0051c548_0x51c548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051c548_0x51c548");
#endif

    switch (ctx->pc) {
        case 0x51c598u: goto label_51c598;
        case 0x51c5b8u: goto label_51c5b8;
        case 0x51c614u: goto label_51c614;
        case 0x51c6b0u: goto label_51c6b0;
        case 0x51c6c0u: goto label_51c6c0;
        case 0x51c6dcu: goto label_51c6dc;
        default: break;
    }

    ctx->pc = 0x51c548u;

    // 0x51c548: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x51c548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x51c54c: 0x24870008  addiu       $a3, $a0, 0x8
    ctx->pc = 0x51c54cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x51c550: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51c550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51c554: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51c554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51c558: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51c558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c55c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51c55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51c560: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51c560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51c564: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51c564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51c568: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x51c568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x51c56c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x51c56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x51c570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c574: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x51c574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51c578: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x51c578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51c57c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x51c57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c580: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x51c580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c584: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51c584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51c588: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x51C588u;
    {
        const bool branch_taken_0x51c588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C588u;
        // 0x51c58c: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c588) {
            ctx->pc = 0x51C67Cu;
            goto label_51c67c;
        }
    }
    ctx->pc = 0x51C590u;
    // 0x51c590: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x51c590u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x51c594: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x51c594u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
label_51c598:
    // 0x51c598: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x51c598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x51c59c: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x51c59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x51c5a0: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x51c5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x51c5a4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x51c5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x51c5a8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x51C5A8u;
    {
        const bool branch_taken_0x51c5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C5A8u;
        // 0x51c5ac: 0x24a800f4  addiu       $t0, $a1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c5a8) {
            ctx->pc = 0x51C60Cu;
            goto label_51c60c;
        }
    }
    ctx->pc = 0x51C5B0u;
    // 0x51c5b0: 0x24e700f4  addiu       $a3, $a3, 0xF4
    ctx->pc = 0x51c5b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 244));
    // 0x51c5b4: 0x24a500e4  addiu       $a1, $a1, 0xE4
    ctx->pc = 0x51c5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 228));
label_51c5b8:
    // 0x51c5b8: 0x686b0007  ldl         $t3, 0x7($v1)
    ctx->pc = 0x51c5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x51c5bc: 0x6c6b0000  ldr         $t3, 0x0($v1)
    ctx->pc = 0x51c5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x51c5c0: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x51c5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x51c5c4: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x51c5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x51c5c8: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x51c5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x51c5cc: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x51c5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x51c5d0: 0x6862001f  ldl         $v0, 0x1F($v1)
    ctx->pc = 0x51c5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51c5d4: 0x6c620018  ldr         $v0, 0x18($v1)
    ctx->pc = 0x51c5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51c5d8: 0xb0cb0007  sdl         $t3, 0x7($a2)
    ctx->pc = 0x51c5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5dc: 0xb4cb0000  sdr         $t3, 0x0($a2)
    ctx->pc = 0x51c5dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5e0: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x51c5e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5e4: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x51c5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5e8: 0xb0cd0017  sdl         $t5, 0x17($a2)
    ctx->pc = 0x51c5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5ec: 0xb4cd0010  sdr         $t5, 0x10($a2)
    ctx->pc = 0x51c5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5f0: 0xb0c2001f  sdl         $v0, 0x1F($a2)
    ctx->pc = 0x51c5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5f4: 0xb4c20018  sdr         $v0, 0x18($a2)
    ctx->pc = 0x51c5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5f8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x51c5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x51c5fc: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x51C5FCu;
    {
        const bool branch_taken_0x51c5fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x51C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C5FCu;
        // 0x51c600: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c5fc) {
            ctx->pc = 0x51C5B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c5b8;
        }
    }
    ctx->pc = 0x51C604u;
    // 0x51c604: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51C604u;
    {
        const bool branch_taken_0x51c604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51c604) {
            ctx->pc = 0x51C640u;
            goto label_51c640;
        }
    }
    ctx->pc = 0x51C60Cu;
label_51c60c:
    // 0x51c60c: 0x24e700f4  addiu       $a3, $a3, 0xF4
    ctx->pc = 0x51c60cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 244));
    // 0x51c610: 0x24a500e4  addiu       $a1, $a1, 0xE4
    ctx->pc = 0x51c610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 228));
label_51c614:
    // 0x51c614: 0xdc6b0000  ld          $t3, 0x0($v1)
    ctx->pc = 0x51c614u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51c618: 0xdc6c0008  ld          $t4, 0x8($v1)
    ctx->pc = 0x51c618u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x51c61c: 0xdc6d0010  ld          $t5, 0x10($v1)
    ctx->pc = 0x51c61cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x51c620: 0xdc620018  ld          $v0, 0x18($v1)
    ctx->pc = 0x51c620u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x51c624: 0xfccb0000  sd          $t3, 0x0($a2)
    ctx->pc = 0x51c624u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 11));
    // 0x51c628: 0xfccc0008  sd          $t4, 0x8($a2)
    ctx->pc = 0x51c628u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 12));
    // 0x51c62c: 0xfccd0010  sd          $t5, 0x10($a2)
    ctx->pc = 0x51c62cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 13));
    // 0x51c630: 0xfcc20018  sd          $v0, 0x18($a2)
    ctx->pc = 0x51c630u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 2));
    // 0x51c634: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x51c634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x51c638: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x51C638u;
    {
        const bool branch_taken_0x51c638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x51C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C638u;
        // 0x51c63c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c638) {
            ctx->pc = 0x51C614u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c614;
        }
    }
    ctx->pc = 0x51C640u;
label_51c640:
    // 0x51c640: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x51c640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x51c644: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x51c644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x51c648: 0x686b000f  ldl         $t3, 0xF($v1)
    ctx->pc = 0x51c648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x51c64c: 0x6c6b0008  ldr         $t3, 0x8($v1)
    ctx->pc = 0x51c64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x51c650: 0xb0c50007  sdl         $a1, 0x7($a2)
    ctx->pc = 0x51c650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c654: 0xb4c50000  sdr         $a1, 0x0($a2)
    ctx->pc = 0x51c654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c658: 0xb0cb000f  sdl         $t3, 0xF($a2)
    ctx->pc = 0x51c658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c65c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x51c65cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c660: 0xb4cb0008  sdr         $t3, 0x8($a2)
    ctx->pc = 0x51c660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c664: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x51c664u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x51c668: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x51c668u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x51c66c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51c66cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51c670: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x51c670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51c674: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x51C674u;
    {
        const bool branch_taken_0x51c674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C674u;
        // 0x51c678: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c674) {
            ctx->pc = 0x51C598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c598;
        }
    }
    ctx->pc = 0x51C67Cu;
label_51c67c:
    // 0x51c67c: 0x8c920004  lw          $s2, 0x4($a0)
    ctx->pc = 0x51c67cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x51c680: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x51c680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c684: 0x24b1001c  addiu       $s1, $a1, 0x1C
    ctx->pc = 0x51c684u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    // 0x51c688: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x51c688u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c68c: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x51c68cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x51c690: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51c690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c694: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x51c694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x51c698: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x51c698u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x51c69c: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x51c69cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x51c6a0: 0x26530014  addiu       $s3, $s2, 0x14
    ctx->pc = 0x51c6a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x51c6a4: 0x3012  mflo        $a2
    ctx->pc = 0x51c6a4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x51c6a8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C6A8u;
    SET_GPR_U32(ctx, 31, 0x51C6B0u);
    ctx->pc = 0x51C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C6A8u;
    // 0x51c6ac: 0x3c160001  lui         $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C6A8u, 0x51C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C6B0u;
label_51c6b0:
    // 0x51c6b0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x51c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x51c6b4: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x51c6b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x51c6b8: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x51c6b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x51c6bc: 0x0  nop
    ctx->pc = 0x51c6bcu;
    // NOP
label_51c6c0:
    // 0x51c6c0: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x51c6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x51c6c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51c6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c6c8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x51c6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c6cc: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x51c6ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x51c6d0: 0x3012  mflo        $a2
    ctx->pc = 0x51c6d0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x51c6d4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C6D4u;
    SET_GPR_U32(ctx, 31, 0x51C6DCu);
    ctx->pc = 0x51C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C6D4u;
    // 0x51c6d8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C6D4u, 0x51C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C6DCu;
label_51c6dc:
    // 0x51c6dc: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x51c6dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c6e0: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x51c6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x51c6e4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x51c6e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x51c6e8: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x51c6e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x51c6ec: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x51c6ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x51c6f0: 0x951818  mult        $v1, $a0, $s5
    ctx->pc = 0x51c6f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x51c6f4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x51C6F4u;
    {
        const bool branch_taken_0x51c6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C6F4u;
        // 0x51c6f8: 0x718821  addu        $s1, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c6f4) {
            ctx->pc = 0x51C6C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c6c0;
        }
    }
    ctx->pc = 0x51C6FCu;
    // 0x51c6fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51c6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51c700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51c700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c704: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51c704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c708: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51c708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c70c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51c70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c710: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51c710u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c714: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x51c714u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c718: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x51c718u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c720: 0x3e00008  jr          $ra
    ctx->pc = 0x51C720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C720u;
        // 0x51c724: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C728u;
}
