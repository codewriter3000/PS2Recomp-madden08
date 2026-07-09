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

// Function: FUN_0030a738
// Address: 0x30a738 - 0x30a878
void FUN_0030a738_0x30a738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030a738_0x30a738");
#endif

    switch (ctx->pc) {
        case 0x30a774u: goto label_30a774;
        case 0x30a7d0u: goto label_30a7d0;
        case 0x30a858u: goto label_30a858;
        default: break;
    }

    ctx->pc = 0x30a738u;

    // 0x30a738: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x30a738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a73c: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x30a73cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x30a740: 0x24c2fffc  addiu       $v0, $a2, -0x4
    ctx->pc = 0x30a740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x30a744: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x30a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x30a748: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x30a748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x30a74c: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x30a74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x30a750: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x30A750u;
    {
        const bool branch_taken_0x30a750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A750u;
        // 0x30a754: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a750) {
            ctx->pc = 0x30A864u;
            goto label_30a864;
        }
    }
    ctx->pc = 0x30A758u;
    // 0x30a758: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x30a758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x30a75c: 0x24639c40  addiu       $v1, $v1, -0x63C0
    ctx->pc = 0x30a75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941760));
    // 0x30a760: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x30a760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x30a764: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x30A764u;
    {
        const bool branch_taken_0x30a764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A764u;
        // 0x30a768: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a764) {
            ctx->pc = 0x30A7C8u;
            goto label_30a7c8;
        }
    }
    ctx->pc = 0x30A76Cu;
    // 0x30a76c: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x30a76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x30a770: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x30a770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_30a774:
    // 0x30a774: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x30a774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x30a778: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x30a778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x30a77c: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x30a77cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x30a780: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x30a780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x30a784: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x30a784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x30a788: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x30a788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x30a78c: 0x686b001f  ldl         $t3, 0x1F($v1)
    ctx->pc = 0x30a78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x30a790: 0x6c6b0018  ldr         $t3, 0x18($v1)
    ctx->pc = 0x30a790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x30a794: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x30a794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a798: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x30a798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a79c: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x30a79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a7a0: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x30a7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a7a4: 0xb08a0017  sdl         $t2, 0x17($a0)
    ctx->pc = 0x30a7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a7a8: 0xb48a0010  sdr         $t2, 0x10($a0)
    ctx->pc = 0x30a7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a7ac: 0xb08b001f  sdl         $t3, 0x1F($a0)
    ctx->pc = 0x30a7acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a7b0: 0xb48b0018  sdr         $t3, 0x18($a0)
    ctx->pc = 0x30a7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a7b4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x30a7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x30a7b8: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x30A7B8u;
    {
        const bool branch_taken_0x30a7b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x30A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A7B8u;
        // 0x30a7bc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a7b8) {
            ctx->pc = 0x30A774u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a774;
        }
    }
    ctx->pc = 0x30A7C0u;
    // 0x30a7c0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x30A7C0u;
    {
        const bool branch_taken_0x30a7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A7C0u;
        // 0x30a7c4: 0x9044ffff  lbu         $a0, -0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a7c0) {
            ctx->pc = 0x30A800u;
            goto label_30a800;
        }
    }
    ctx->pc = 0x30A7C8u;
label_30a7c8:
    // 0x30a7c8: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x30a7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x30a7cc: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x30a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_30a7d0:
    // 0x30a7d0: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x30a7d0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x30a7d4: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x30a7d4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x30a7d8: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x30a7d8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x30a7dc: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x30a7dcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x30a7e0: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x30a7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x30a7e4: 0xfc890008  sd          $t1, 0x8($a0)
    ctx->pc = 0x30a7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 9));
    // 0x30a7e8: 0xfc8a0010  sd          $t2, 0x10($a0)
    ctx->pc = 0x30a7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 10));
    // 0x30a7ec: 0xfc8b0018  sd          $t3, 0x18($a0)
    ctx->pc = 0x30a7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 11));
    // 0x30a7f0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x30a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x30a7f4: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x30A7F4u;
    {
        const bool branch_taken_0x30a7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x30A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A7F4u;
        // 0x30a7f8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a7f4) {
            ctx->pc = 0x30A7D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a7d0;
        }
    }
    ctx->pc = 0x30A7FCu;
    // 0x30a7fc: 0x9044ffff  lbu         $a0, -0x1($v0)
    ctx->pc = 0x30a7fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_30a800:
    // 0x30a800: 0x90e80000  lbu         $t0, 0x0($a3)
    ctx->pc = 0x30a800u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x30a804: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x30a804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x30a808: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x30a808u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30a80c: 0x3a82021  addu        $a0, $sp, $t0
    ctx->pc = 0x30a80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 8)));
    // 0x30a810: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x30a810u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x30a814: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x30a814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x30a818: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30a818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30a81c: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x30a81cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x30a820: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x30A820u;
    {
        const bool branch_taken_0x30a820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A820u;
        // 0x30a824: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a820) {
            ctx->pc = 0x30A864u;
            goto label_30a864;
        }
    }
    ctx->pc = 0x30A828u;
    // 0x30a828: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x30a828u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30a82c: 0x244220c8  addiu       $v0, $v0, 0x20C8
    ctx->pc = 0x30a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8392));
    // 0x30a830: 0x81e00  sll         $v1, $t0, 24
    ctx->pc = 0x30a830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x30a834: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x30a834u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x30a838: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x30a838u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x30a83c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x30a83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30a840: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x30a840u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x30a844: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x30A844u;
    {
        const bool branch_taken_0x30a844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30a844) {
            ctx->pc = 0x30A848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A844u;
            // 0x30a848: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A868u;
            goto label_30a868;
        }
    }
    ctx->pc = 0x30A84Cu;
    // 0x30a84c: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x30a84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x30a850: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x30A850u;
    SET_GPR_U32(ctx, 31, 0x30A858u);
    ctx->pc = 0x30A854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A850u;
    // 0x30a854: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30A850u, 0x30A858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A858u;
label_30a858:
    // 0x30a858: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x30a858u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a85c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x30A85Cu;
    {
        const bool branch_taken_0x30a85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A85Cu;
        // 0x30a860: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a85c) {
            ctx->pc = 0x30A868u;
            goto label_30a868;
        }
    }
    ctx->pc = 0x30A864u;
label_30a864:
    // 0x30a864: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a868:
    // 0x30a868: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x30a868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x30a86c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x30a86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x30a870: 0x3e00008  jr          $ra
    ctx->pc = 0x30A870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A870u;
        // 0x30a874: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A878u;
}
