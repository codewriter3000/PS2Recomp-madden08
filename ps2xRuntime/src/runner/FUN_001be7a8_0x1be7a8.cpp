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

// Function: FUN_001be7a8
// Address: 0x1be7a8 - 0x1beb98
void FUN_001be7a8_0x1be7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001be7a8_0x1be7a8");
#endif

    switch (ctx->pc) {
        case 0x1be820u: goto label_1be820;
        case 0x1be894u: goto label_1be894;
        case 0x1be8d8u: goto label_1be8d8;
        case 0x1be92cu: goto label_1be92c;
        case 0x1be9fcu: goto label_1be9fc;
        case 0x1bea14u: goto label_1bea14;
        case 0x1bea28u: goto label_1bea28;
        case 0x1beab0u: goto label_1beab0;
        case 0x1beae0u: goto label_1beae0;
        case 0x1beb14u: goto label_1beb14;
        case 0x1beb34u: goto label_1beb34;
        default: break;
    }

    ctx->pc = 0x1be7a8u;

    // 0x1be7a8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1be7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1be7ac: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1be7acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1be7b0: 0x244bf098  addiu       $t3, $v0, -0xF68
    ctx->pc = 0x1be7b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963352));
    // 0x1be7b4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1be7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1be7b8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1be7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1be7bc: 0x12b1825  or          $v1, $t1, $t3
    ctx->pc = 0x1be7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) | GPR_U64(ctx, 11));
    // 0x1be7c0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1be7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1be7c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7c8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1be7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1be7cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1be7ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7d0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1be7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1be7d4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1be7d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7d8: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1be7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1be7dc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1be7dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7e0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1be7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1be7e4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1be7e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7e8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1be7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1be7ec: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1be7ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be7f0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1be7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1be7f4: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x1be7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1be7f8: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1BE7F8u;
    {
        const bool branch_taken_0x1be7f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE7F8u;
        // 0x1be7fc: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be7f8) {
            ctx->pc = 0x1BE874u;
            goto label_1be874;
        }
    }
    ctx->pc = 0x1BE800u;
    // 0x1be800: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x1be800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x1be804: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1be804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1be808: 0x25440040  addiu       $a0, $t2, 0x40
    ctx->pc = 0x1be808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x1be80c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1be80cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1be810: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x1be810u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1be814: 0x27ad001c  addiu       $t5, $sp, 0x1C
    ctx->pc = 0x1be814u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1be818: 0x3c080088  lui         $t0, 0x88
    ctx->pc = 0x1be818u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)136 << 16));
    // 0x1be81c: 0x3c150088  lui         $s5, 0x88
    ctx->pc = 0x1be81cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
label_1be820:
    // 0x1be820: 0x69250007  ldl         $a1, 0x7($t1)
    ctx->pc = 0x1be820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1be824: 0x6d250000  ldr         $a1, 0x0($t1)
    ctx->pc = 0x1be824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1be828: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x1be828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1be82c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x1be82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1be830: 0x692e0017  ldl         $t6, 0x17($t1)
    ctx->pc = 0x1be830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x1be834: 0x6d2e0010  ldr         $t6, 0x10($t1)
    ctx->pc = 0x1be834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x1be838: 0x692f001f  ldl         $t7, 0x1F($t1)
    ctx->pc = 0x1be838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1be83c: 0x6d2f0018  ldr         $t7, 0x18($t1)
    ctx->pc = 0x1be83cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1be840: 0xb1650007  sdl         $a1, 0x7($t3)
    ctx->pc = 0x1be840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be844: 0xb5650000  sdr         $a1, 0x0($t3)
    ctx->pc = 0x1be844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be848: 0xb167000f  sdl         $a3, 0xF($t3)
    ctx->pc = 0x1be848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be84c: 0xb5670008  sdr         $a3, 0x8($t3)
    ctx->pc = 0x1be84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be850: 0xb16e0017  sdl         $t6, 0x17($t3)
    ctx->pc = 0x1be850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be854: 0xb56e0010  sdr         $t6, 0x10($t3)
    ctx->pc = 0x1be854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be858: 0xb16f001f  sdl         $t7, 0x1F($t3)
    ctx->pc = 0x1be858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be85c: 0xb56f0018  sdr         $t7, 0x18($t3)
    ctx->pc = 0x1be85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be860: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x1be860u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x1be864: 0x1522ffee  bne         $t1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1BE864u;
    {
        const bool branch_taken_0x1be864 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE864u;
        // 0x1be868: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be864) {
            ctx->pc = 0x1BE820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1be820;
        }
    }
    ctx->pc = 0x1BE86Cu;
    // 0x1be86c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1BE86Cu;
    {
        const bool branch_taken_0x1be86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE86Cu;
        // 0x1be870: 0x2463f0dc  addiu       $v1, $v1, -0xF24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963420));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be86c) {
            ctx->pc = 0x1BE8C4u;
            goto label_1be8c4;
        }
    }
    ctx->pc = 0x1BE874u;
label_1be874:
    // 0x1be874: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x1be874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x1be878: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1be878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1be87c: 0x25440040  addiu       $a0, $t2, 0x40
    ctx->pc = 0x1be87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x1be880: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1be880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1be884: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x1be884u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1be888: 0x27ad001c  addiu       $t5, $sp, 0x1C
    ctx->pc = 0x1be888u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1be88c: 0x3c080088  lui         $t0, 0x88
    ctx->pc = 0x1be88cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)136 << 16));
    // 0x1be890: 0x3c150088  lui         $s5, 0x88
    ctx->pc = 0x1be890u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
label_1be894:
    // 0x1be894: 0xdd250000  ld          $a1, 0x0($t1)
    ctx->pc = 0x1be894u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1be898: 0xdd270008  ld          $a3, 0x8($t1)
    ctx->pc = 0x1be898u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1be89c: 0xdd2e0010  ld          $t6, 0x10($t1)
    ctx->pc = 0x1be89cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1be8a0: 0xdd2f0018  ld          $t7, 0x18($t1)
    ctx->pc = 0x1be8a0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x1be8a4: 0xfd650000  sd          $a1, 0x0($t3)
    ctx->pc = 0x1be8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 5));
    // 0x1be8a8: 0xfd670008  sd          $a3, 0x8($t3)
    ctx->pc = 0x1be8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 7));
    // 0x1be8ac: 0xfd6e0010  sd          $t6, 0x10($t3)
    ctx->pc = 0x1be8acu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 14));
    // 0x1be8b0: 0xfd6f0018  sd          $t7, 0x18($t3)
    ctx->pc = 0x1be8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 24), GPR_U64(ctx, 15));
    // 0x1be8b4: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x1be8b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x1be8b8: 0x1522fff6  bne         $t1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1BE8B8u;
    {
        const bool branch_taken_0x1be8b8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8B8u;
        // 0x1be8bc: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be8b8) {
            ctx->pc = 0x1BE894u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1be894;
        }
    }
    ctx->pc = 0x1BE8C0u;
    // 0x1be8c0: 0x2463f0dc  addiu       $v1, $v1, -0xF24
    ctx->pc = 0x1be8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963420));
label_1be8c4:
    // 0x1be8c4: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x1be8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1be8c8: 0x1431025  or          $v0, $t2, $v1
    ctx->pc = 0x1be8c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x1be8cc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1be8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1be8d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BE8D0u;
    {
        const bool branch_taken_0x1be8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8D0u;
        // 0x1be8d4: 0xad650000  sw          $a1, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be8d0) {
            ctx->pc = 0x1BE92Cu;
            goto label_1be92c;
        }
    }
    ctx->pc = 0x1BE8D8u;
label_1be8d8:
    // 0x1be8d8: 0x69420007  ldl         $v0, 0x7($t2)
    ctx->pc = 0x1be8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1be8dc: 0x6d420000  ldr         $v0, 0x0($t2)
    ctx->pc = 0x1be8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1be8e0: 0x6945000f  ldl         $a1, 0xF($t2)
    ctx->pc = 0x1be8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1be8e4: 0x6d450008  ldr         $a1, 0x8($t2)
    ctx->pc = 0x1be8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1be8e8: 0x69470017  ldl         $a3, 0x17($t2)
    ctx->pc = 0x1be8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1be8ec: 0x6d470010  ldr         $a3, 0x10($t2)
    ctx->pc = 0x1be8ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1be8f0: 0x6949001f  ldl         $t1, 0x1F($t2)
    ctx->pc = 0x1be8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1be8f4: 0x6d490018  ldr         $t1, 0x18($t2)
    ctx->pc = 0x1be8f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1be8f8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x1be8f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be8fc: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x1be8fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be900: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x1be900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be904: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x1be904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be908: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x1be908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be90c: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x1be90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be910: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x1be910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be914: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x1be914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1be918: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x1be918u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x1be91c: 0x1544ffee  bne         $t2, $a0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1BE91Cu;
    {
        const bool branch_taken_0x1be91c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        ctx->pc = 0x1BE920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE91Cu;
        // 0x1be920: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be91c) {
            ctx->pc = 0x1BE8D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1be8d8;
        }
    }
    ctx->pc = 0x1BE924u;
    // 0x1be924: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BE924u;
    {
        const bool branch_taken_0x1be924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be924) {
            ctx->pc = 0x1BE958u;
            goto label_1be958;
        }
    }
    ctx->pc = 0x1BE92Cu;
label_1be92c:
    // 0x1be92c: 0xdd4e0000  ld          $t6, 0x0($t2)
    ctx->pc = 0x1be92cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1be930: 0xdd4f0008  ld          $t7, 0x8($t2)
    ctx->pc = 0x1be930u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x1be934: 0xdd420010  ld          $v0, 0x10($t2)
    ctx->pc = 0x1be934u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x1be938: 0xdd450018  ld          $a1, 0x18($t2)
    ctx->pc = 0x1be938u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x1be93c: 0xfc6e0000  sd          $t6, 0x0($v1)
    ctx->pc = 0x1be93cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 14));
    // 0x1be940: 0xfc6f0008  sd          $t7, 0x8($v1)
    ctx->pc = 0x1be940u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 15));
    // 0x1be944: 0xfc620010  sd          $v0, 0x10($v1)
    ctx->pc = 0x1be944u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 2));
    // 0x1be948: 0xfc650018  sd          $a1, 0x18($v1)
    ctx->pc = 0x1be948u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 5));
    // 0x1be94c: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x1be94cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x1be950: 0x1544fff6  bne         $t2, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1BE950u;
    {
        const bool branch_taken_0x1be950 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        ctx->pc = 0x1BE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE950u;
        // 0x1be954: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be950) {
            ctx->pc = 0x1BE92Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1be92c;
        }
    }
    ctx->pc = 0x1BE958u;
label_1be958:
    // 0x1be958: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x1be958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1be95c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1be95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1be960: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1be960u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1be964: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1be964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1be968: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x1be968u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x1be96c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1be96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1be970: 0x340498a0  ori         $a0, $zero, 0x98A0
    ctx->pc = 0x1be970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1be974: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1be974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1be978: 0x3484888c  ori         $a0, $a0, 0x888C
    ctx->pc = 0x1be978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34956);
    // 0x1be97c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1be97cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1be980: 0x348492a8  ori         $a0, $a0, 0x92A8
    ctx->pc = 0x1be980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)37544);
    // 0x1be984: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1be984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1be988: 0x34845244  ori         $a0, $a0, 0x5244
    ctx->pc = 0x1be988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21060);
    // 0x1be98c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1be98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1be990: 0xffa40038  sd          $a0, 0x38($sp)
    ctx->pc = 0x1be990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 4));
    // 0x1be994: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1be994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1be998: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x1be998u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x1be99c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1be99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1be9a0: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1be9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x1be9a4: 0x3c024c50  lui         $v0, 0x4C50
    ctx->pc = 0x1be9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
    // 0x1be9a8: 0xad860008  sw          $a2, 0x8($t4)
    ctx->pc = 0x1be9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 6));
    // 0x1be9ac: 0x34424446  ori         $v0, $v0, 0x4446
    ctx->pc = 0x1be9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17478);
    // 0x1be9b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1be9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1be9b4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1be9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1be9b8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1be9b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1be9bc: 0xad830004  sw          $v1, 0x4($t4)
    ctx->pc = 0x1be9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 3));
    // 0x1be9c0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1be9c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1be9c4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1be9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1be9c8: 0xafb1001c  sw          $s1, 0x1C($sp)
    ctx->pc = 0x1be9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 17));
    // 0x1be9cc: 0x3c075350  lui         $a3, 0x5350
    ctx->pc = 0x1be9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21328 << 16));
    // 0x1be9d0: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x1be9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x1be9d4: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x1be9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be9d8: 0x250838a8  addiu       $t0, $t0, 0x38A8
    ctx->pc = 0x1be9d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14504));
    // 0x1be9dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1be9dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be9e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1be9e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be9e4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1be9e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be9e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be9ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be9f0: 0x34e74446  ori         $a3, $a3, 0x4446
    ctx->pc = 0x1be9f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17478);
    // 0x1be9f4: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1BE9F4u;
    SET_GPR_U32(ctx, 31, 0x1BE9FCu);
    ctx->pc = 0x1BE9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE9F4u;
    // 0x1be9f8: 0x2610f098  addiu       $s0, $s0, -0xF68 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1BE9F4u, 0x1BE9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE9FCu;
label_1be9fc:
    // 0x1be9fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bea00: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1bea00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1bea04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bea04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bea08: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1bea08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bea0c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BEA0Cu;
    SET_GPR_U32(ctx, 31, 0x1BEA14u);
    ctx->pc = 0x1BEA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEA0Cu;
    // 0x1bea10: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BEA0Cu, 0x1BEA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEA14u;
label_1bea14:
    // 0x1bea14: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x1bea14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x1bea18: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1bea18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1bea1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bea1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bea20: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BEA20u;
    SET_GPR_U32(ctx, 31, 0x1BEA28u);
    ctx->pc = 0x1BEA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEA20u;
    // 0x1bea24: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BEA20u, 0x1BEA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEA28u;
label_1bea28:
    // 0x1bea28: 0x26a33918  addiu       $v1, $s5, 0x3918
    ctx->pc = 0x1bea28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 14616));
    // 0x1bea2c: 0xaea03918  sw          $zero, 0x3918($s5)
    ctx->pc = 0x1bea2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 14616), GPR_U32(ctx, 0));
    // 0x1bea30: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x1bea30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x1bea34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bea34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bea38: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1bea38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1bea3c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BEA3Cu;
    {
        const bool branch_taken_0x1bea3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA3Cu;
        // 0x1bea40: 0xa4600004  sh          $zero, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea3c) {
            ctx->pc = 0x1BEA60u;
            goto label_1bea60;
        }
    }
    ctx->pc = 0x1BEA44u;
    // 0x1bea44: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bea44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bea48: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BEA48u;
    {
        const bool branch_taken_0x1bea48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA48u;
        // 0x1bea4c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea48) {
            ctx->pc = 0x1BEA60u;
            goto label_1bea60;
        }
    }
    ctx->pc = 0x1BEA50u;
    // 0x1bea50: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BEA50u;
    {
        const bool branch_taken_0x1bea50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA50u;
        // 0x1bea54: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea50) {
            ctx->pc = 0x1BEA60u;
            goto label_1bea60;
        }
    }
    ctx->pc = 0x1BEA58u;
    // 0x1bea58: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BEA58u;
    {
        const bool branch_taken_0x1bea58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA58u;
        // 0x1bea5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea58) {
            ctx->pc = 0x1BEA68u;
            goto label_1bea68;
        }
    }
    ctx->pc = 0x1BEA60u;
label_1bea60:
    // 0x1bea60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bea60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bea64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bea64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bea68:
    // 0x1bea68: 0x14820033  bne         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1BEA68u;
    {
        const bool branch_taken_0x1bea68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bea68) {
            ctx->pc = 0x1BEB38u;
            goto label_1beb38;
        }
    }
    ctx->pc = 0x1BEA70u;
    // 0x1bea70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bea70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bea74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bea74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bea78: 0x1282001b  beq         $s4, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BEA78u;
    {
        const bool branch_taken_0x1bea78 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bea78) {
            ctx->pc = 0x1BEAE8u;
            goto label_1beae8;
        }
    }
    ctx->pc = 0x1BEA80u;
    // 0x1bea80: 0x1262000d  beq         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BEA80u;
    {
        const bool branch_taken_0x1bea80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA80u;
        // 0x1bea84: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea80) {
            ctx->pc = 0x1BEAB8u;
            goto label_1beab8;
        }
    }
    ctx->pc = 0x1BEA88u;
    // 0x1bea88: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x1bea88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x1bea8c: 0x24a5ff80  addiu       $a1, $a1, -0x80
    ctx->pc = 0x1bea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967168));
    // 0x1bea90: 0x26a63918  addiu       $a2, $s5, 0x3918
    ctx->pc = 0x1bea90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 14616));
    // 0x1bea94: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1bea94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bea98: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1bea98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bea9c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1bea9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beaa0: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x1beaa0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beaa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1beaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beaa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEAA8u;
    SET_GPR_U32(ctx, 31, 0x1BEAB0u);
    ctx->pc = 0x1BEAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEAA8u;
    // 0x1beaac: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEAA8u, 0x1BEAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEAB0u;
label_1beab0:
    // 0x1beab0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1BEAB0u;
    {
        const bool branch_taken_0x1beab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEAB0u;
        // 0x1beab4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beab0) {
            ctx->pc = 0x1BEB38u;
            goto label_1beb38;
        }
    }
    ctx->pc = 0x1BEAB8u;
label_1beab8:
    // 0x1beab8: 0x1293000b  beq         $s4, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1BEAB8u;
    {
        const bool branch_taken_0x1beab8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 19));
        ctx->pc = 0x1BEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEAB8u;
        // 0x1beabc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beab8) {
            ctx->pc = 0x1BEAE8u;
            goto label_1beae8;
        }
    }
    ctx->pc = 0x1BEAC0u;
    // 0x1beac0: 0x26a63918  addiu       $a2, $s5, 0x3918
    ctx->pc = 0x1beac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 14616));
    // 0x1beac4: 0x24a5fff0  addiu       $a1, $a1, -0x10
    ctx->pc = 0x1beac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967280));
    // 0x1beac8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1beac8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beacc: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1beaccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bead0: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1bead0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bead4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bead4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bead8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEAD8u;
    SET_GPR_U32(ctx, 31, 0x1BEAE0u);
    ctx->pc = 0x1BEADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEAD8u;
    // 0x1beadc: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEAD8u, 0x1BEAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEAE0u;
label_1beae0:
    // 0x1beae0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1BEAE0u;
    {
        const bool branch_taken_0x1beae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEAE0u;
        // 0x1beae4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beae0) {
            ctx->pc = 0x1BEB38u;
            goto label_1beb38;
        }
    }
    ctx->pc = 0x1BEAE8u;
label_1beae8:
    // 0x1beae8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1beae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1beaec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1beaecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1beaf0: 0x1262000a  beq         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BEAF0u;
    {
        const bool branch_taken_0x1beaf0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEAF0u;
        // 0x1beaf4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beaf0) {
            ctx->pc = 0x1BEB1Cu;
            goto label_1beb1c;
        }
    }
    ctx->pc = 0x1BEAF8u;
    // 0x1beaf8: 0x26a63918  addiu       $a2, $s5, 0x3918
    ctx->pc = 0x1beaf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 14616));
    // 0x1beafc: 0x24a50050  addiu       $a1, $a1, 0x50
    ctx->pc = 0x1beafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x1beb00: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1beb00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb04: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1beb04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1beb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEB0Cu;
    SET_GPR_U32(ctx, 31, 0x1BEB14u);
    ctx->pc = 0x1BEB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEB0Cu;
    // 0x1beb10: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEB0Cu, 0x1BEB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB14u;
label_1beb14:
    // 0x1beb14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BEB14u;
    {
        const bool branch_taken_0x1beb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB14u;
        // 0x1beb18: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb14) {
            ctx->pc = 0x1BEB38u;
            goto label_1beb38;
        }
    }
    ctx->pc = 0x1BEB1Cu;
label_1beb1c:
    // 0x1beb1c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1beb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1beb20: 0x26a63918  addiu       $a2, $s5, 0x3918
    ctx->pc = 0x1beb20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 14616));
    // 0x1beb24: 0x24a500b0  addiu       $a1, $a1, 0xB0
    ctx->pc = 0x1beb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 176));
    // 0x1beb28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1beb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beb2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEB2Cu;
    SET_GPR_U32(ctx, 31, 0x1BEB34u);
    ctx->pc = 0x1BEB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEB2Cu;
    // 0x1beb30: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEB2Cu, 0x1BEB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB34u;
label_1beb34:
    // 0x1beb34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1beb34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1beb38:
    // 0x1beb38: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BEB38u;
    {
        const bool branch_taken_0x1beb38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB38u;
        // 0x1beb3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb38) {
            ctx->pc = 0x1BEB5Cu;
            goto label_1beb5c;
        }
    }
    ctx->pc = 0x1BEB40u;
    // 0x1beb40: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1beb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1beb44: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BEB44u;
    {
        const bool branch_taken_0x1beb44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BEB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB44u;
        // 0x1beb48: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb44) {
            ctx->pc = 0x1BEB5Cu;
            goto label_1beb5c;
        }
    }
    ctx->pc = 0x1BEB4Cu;
    // 0x1beb4c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BEB4Cu;
    {
        const bool branch_taken_0x1beb4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BEB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB4Cu;
        // 0x1beb50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb4c) {
            ctx->pc = 0x1BEB5Cu;
            goto label_1beb5c;
        }
    }
    ctx->pc = 0x1BEB54u;
    // 0x1beb54: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BEB54u;
    {
        const bool branch_taken_0x1beb54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB54u;
        // 0x1beb58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb54) {
            ctx->pc = 0x1BEB64u;
            goto label_1beb64;
        }
    }
    ctx->pc = 0x1BEB5Cu;
label_1beb5c:
    // 0x1beb5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1beb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1beb60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1beb60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1beb64:
    // 0x1beb64: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1beb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1beb68: 0x243100a  movz        $v0, $s2, $v1
    ctx->pc = 0x1beb68u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x1beb6c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1beb6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1beb70: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1beb70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1beb74: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1beb74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1beb78: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1beb78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1beb7c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1beb7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1beb80: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1beb80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1beb84: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1beb84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1beb88: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1beb88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1beb8c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1beb8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1beb90: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB90u;
        // 0x1beb94: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEB98u;
}
