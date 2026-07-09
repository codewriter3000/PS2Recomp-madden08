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

// Function: FUN_001deab8
// Address: 0x1deab8 - 0x1deea8
void FUN_001deab8_0x1deab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001deab8_0x1deab8");
#endif

    switch (ctx->pc) {
        case 0x1deb30u: goto label_1deb30;
        case 0x1deba4u: goto label_1deba4;
        case 0x1debe8u: goto label_1debe8;
        case 0x1dec3cu: goto label_1dec3c;
        case 0x1ded0cu: goto label_1ded0c;
        case 0x1ded24u: goto label_1ded24;
        case 0x1ded38u: goto label_1ded38;
        case 0x1dedc0u: goto label_1dedc0;
        case 0x1dedf0u: goto label_1dedf0;
        case 0x1dee24u: goto label_1dee24;
        case 0x1dee44u: goto label_1dee44;
        default: break;
    }

    ctx->pc = 0x1deab8u;

    // 0x1deab8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1deab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1deabc: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1deabcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1deac0: 0x244b00a0  addiu       $t3, $v0, 0xA0
    ctx->pc = 0x1deac0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1deac4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1deac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1deac8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1deac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1deacc: 0x12b1825  or          $v1, $t1, $t3
    ctx->pc = 0x1deaccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) | GPR_U64(ctx, 11));
    // 0x1dead0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1dead0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1dead4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dead4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dead8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1dead8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1deadc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1deadcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deae0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1deae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1deae4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1deae4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deae8: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1deae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1deaec: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1deaecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deaf0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1deaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1deaf4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1deaf4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deaf8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1deaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1deafc: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1deafcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb00: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1deb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1deb04: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x1deb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1deb08: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DEB08u;
    {
        const bool branch_taken_0x1deb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEB08u;
        // 0x1deb0c: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deb08) {
            ctx->pc = 0x1DEB84u;
            goto label_1deb84;
        }
    }
    ctx->pc = 0x1DEB10u;
    // 0x1deb10: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x1deb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x1deb14: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1deb14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1deb18: 0x25440040  addiu       $a0, $t2, 0x40
    ctx->pc = 0x1deb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x1deb1c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1deb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1deb20: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x1deb20u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1deb24: 0x27ad001c  addiu       $t5, $sp, 0x1C
    ctx->pc = 0x1deb24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1deb28: 0x3c080088  lui         $t0, 0x88
    ctx->pc = 0x1deb28u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)136 << 16));
    // 0x1deb2c: 0x3c150088  lui         $s5, 0x88
    ctx->pc = 0x1deb2cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
label_1deb30:
    // 0x1deb30: 0x69250007  ldl         $a1, 0x7($t1)
    ctx->pc = 0x1deb30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1deb34: 0x6d250000  ldr         $a1, 0x0($t1)
    ctx->pc = 0x1deb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1deb38: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x1deb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1deb3c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x1deb3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1deb40: 0x692e0017  ldl         $t6, 0x17($t1)
    ctx->pc = 0x1deb40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x1deb44: 0x6d2e0010  ldr         $t6, 0x10($t1)
    ctx->pc = 0x1deb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x1deb48: 0x692f001f  ldl         $t7, 0x1F($t1)
    ctx->pc = 0x1deb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1deb4c: 0x6d2f0018  ldr         $t7, 0x18($t1)
    ctx->pc = 0x1deb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1deb50: 0xb1650007  sdl         $a1, 0x7($t3)
    ctx->pc = 0x1deb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1deb54: 0xb5650000  sdr         $a1, 0x0($t3)
    ctx->pc = 0x1deb54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1deb58: 0xb167000f  sdl         $a3, 0xF($t3)
    ctx->pc = 0x1deb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1deb5c: 0xb5670008  sdr         $a3, 0x8($t3)
    ctx->pc = 0x1deb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1deb60: 0xb16e0017  sdl         $t6, 0x17($t3)
    ctx->pc = 0x1deb60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1deb64: 0xb56e0010  sdr         $t6, 0x10($t3)
    ctx->pc = 0x1deb64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1deb68: 0xb16f001f  sdl         $t7, 0x1F($t3)
    ctx->pc = 0x1deb68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1deb6c: 0xb56f0018  sdr         $t7, 0x18($t3)
    ctx->pc = 0x1deb6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1deb70: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x1deb70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x1deb74: 0x1522ffee  bne         $t1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DEB74u;
    {
        const bool branch_taken_0x1deb74 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEB74u;
        // 0x1deb78: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deb74) {
            ctx->pc = 0x1DEB30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1deb30;
        }
    }
    ctx->pc = 0x1DEB7Cu;
    // 0x1deb7c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DEB7Cu;
    {
        const bool branch_taken_0x1deb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEB7Cu;
        // 0x1deb80: 0x246300e4  addiu       $v1, $v1, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 228));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deb7c) {
            ctx->pc = 0x1DEBD4u;
            goto label_1debd4;
        }
    }
    ctx->pc = 0x1DEB84u;
label_1deb84:
    // 0x1deb84: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x1deb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
    // 0x1deb88: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1deb88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1deb8c: 0x25440040  addiu       $a0, $t2, 0x40
    ctx->pc = 0x1deb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    // 0x1deb90: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1deb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1deb94: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x1deb94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1deb98: 0x27ad001c  addiu       $t5, $sp, 0x1C
    ctx->pc = 0x1deb98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1deb9c: 0x3c080088  lui         $t0, 0x88
    ctx->pc = 0x1deb9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)136 << 16));
    // 0x1deba0: 0x3c150088  lui         $s5, 0x88
    ctx->pc = 0x1deba0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
label_1deba4:
    // 0x1deba4: 0xdd250000  ld          $a1, 0x0($t1)
    ctx->pc = 0x1deba4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1deba8: 0xdd270008  ld          $a3, 0x8($t1)
    ctx->pc = 0x1deba8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1debac: 0xdd2e0010  ld          $t6, 0x10($t1)
    ctx->pc = 0x1debacu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1debb0: 0xdd2f0018  ld          $t7, 0x18($t1)
    ctx->pc = 0x1debb0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x1debb4: 0xfd650000  sd          $a1, 0x0($t3)
    ctx->pc = 0x1debb4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 5));
    // 0x1debb8: 0xfd670008  sd          $a3, 0x8($t3)
    ctx->pc = 0x1debb8u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 7));
    // 0x1debbc: 0xfd6e0010  sd          $t6, 0x10($t3)
    ctx->pc = 0x1debbcu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 14));
    // 0x1debc0: 0xfd6f0018  sd          $t7, 0x18($t3)
    ctx->pc = 0x1debc0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 24), GPR_U64(ctx, 15));
    // 0x1debc4: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x1debc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x1debc8: 0x1522fff6  bne         $t1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DEBC8u;
    {
        const bool branch_taken_0x1debc8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEBC8u;
        // 0x1debcc: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1debc8) {
            ctx->pc = 0x1DEBA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1deba4;
        }
    }
    ctx->pc = 0x1DEBD0u;
    // 0x1debd0: 0x246300e4  addiu       $v1, $v1, 0xE4
    ctx->pc = 0x1debd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 228));
label_1debd4:
    // 0x1debd4: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x1debd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1debd8: 0x1431025  or          $v0, $t2, $v1
    ctx->pc = 0x1debd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x1debdc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1debdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1debe0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DEBE0u;
    {
        const bool branch_taken_0x1debe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEBE0u;
        // 0x1debe4: 0xad650000  sw          $a1, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1debe0) {
            ctx->pc = 0x1DEC3Cu;
            goto label_1dec3c;
        }
    }
    ctx->pc = 0x1DEBE8u;
label_1debe8:
    // 0x1debe8: 0x69420007  ldl         $v0, 0x7($t2)
    ctx->pc = 0x1debe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1debec: 0x6d420000  ldr         $v0, 0x0($t2)
    ctx->pc = 0x1debecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1debf0: 0x6945000f  ldl         $a1, 0xF($t2)
    ctx->pc = 0x1debf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1debf4: 0x6d450008  ldr         $a1, 0x8($t2)
    ctx->pc = 0x1debf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1debf8: 0x69470017  ldl         $a3, 0x17($t2)
    ctx->pc = 0x1debf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1debfc: 0x6d470010  ldr         $a3, 0x10($t2)
    ctx->pc = 0x1debfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1dec00: 0x6949001f  ldl         $t1, 0x1F($t2)
    ctx->pc = 0x1dec00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1dec04: 0x6d490018  ldr         $t1, 0x18($t2)
    ctx->pc = 0x1dec04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1dec08: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x1dec08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dec0c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x1dec0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dec10: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x1dec10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dec14: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x1dec14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dec18: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x1dec18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dec1c: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x1dec1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dec20: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x1dec20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dec24: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x1dec24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1dec28: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x1dec28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x1dec2c: 0x1544ffee  bne         $t2, $a0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DEC2Cu;
    {
        const bool branch_taken_0x1dec2c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        ctx->pc = 0x1DEC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC2Cu;
        // 0x1dec30: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dec2c) {
            ctx->pc = 0x1DEBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1debe8;
        }
    }
    ctx->pc = 0x1DEC34u;
    // 0x1dec34: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DEC34u;
    {
        const bool branch_taken_0x1dec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dec34) {
            ctx->pc = 0x1DEC68u;
            goto label_1dec68;
        }
    }
    ctx->pc = 0x1DEC3Cu;
label_1dec3c:
    // 0x1dec3c: 0xdd4e0000  ld          $t6, 0x0($t2)
    ctx->pc = 0x1dec3cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1dec40: 0xdd4f0008  ld          $t7, 0x8($t2)
    ctx->pc = 0x1dec40u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x1dec44: 0xdd420010  ld          $v0, 0x10($t2)
    ctx->pc = 0x1dec44u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x1dec48: 0xdd450018  ld          $a1, 0x18($t2)
    ctx->pc = 0x1dec48u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x1dec4c: 0xfc6e0000  sd          $t6, 0x0($v1)
    ctx->pc = 0x1dec4cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 14));
    // 0x1dec50: 0xfc6f0008  sd          $t7, 0x8($v1)
    ctx->pc = 0x1dec50u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 15));
    // 0x1dec54: 0xfc620010  sd          $v0, 0x10($v1)
    ctx->pc = 0x1dec54u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 2));
    // 0x1dec58: 0xfc650018  sd          $a1, 0x18($v1)
    ctx->pc = 0x1dec58u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 5));
    // 0x1dec5c: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x1dec5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x1dec60: 0x1544fff6  bne         $t2, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DEC60u;
    {
        const bool branch_taken_0x1dec60 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        ctx->pc = 0x1DEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC60u;
        // 0x1dec64: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dec60) {
            ctx->pc = 0x1DEC3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dec3c;
        }
    }
    ctx->pc = 0x1DEC68u;
label_1dec68:
    // 0x1dec68: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x1dec68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1dec6c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1dec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1dec70: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1dec70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1dec74: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1dec74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1dec78: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x1dec78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x1dec7c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1dec7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dec80: 0x340498a0  ori         $a0, $zero, 0x98A0
    ctx->pc = 0x1dec80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1dec84: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1dec84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1dec88: 0x3484a488  ori         $a0, $a0, 0xA488
    ctx->pc = 0x1dec88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42120);
    // 0x1dec8c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1dec8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1dec90: 0x34849aa8  ori         $a0, $a0, 0x9AA8
    ctx->pc = 0x1dec90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39592);
    // 0x1dec94: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1dec94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1dec98: 0x34845244  ori         $a0, $a0, 0x5244
    ctx->pc = 0x1dec98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21060);
    // 0x1dec9c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1dec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1deca0: 0xffa40038  sd          $a0, 0x38($sp)
    ctx->pc = 0x1deca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 4));
    // 0x1deca4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1deca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1deca8: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x1deca8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x1decac: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1decacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1decb0: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1decb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x1decb4: 0x3c024c50  lui         $v0, 0x4C50
    ctx->pc = 0x1decb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
    // 0x1decb8: 0xad860008  sw          $a2, 0x8($t4)
    ctx->pc = 0x1decb8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 6));
    // 0x1decbc: 0x34425244  ori         $v0, $v0, 0x5244
    ctx->pc = 0x1decbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21060);
    // 0x1decc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1decc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1decc4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1decc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1decc8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1decc8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1deccc: 0xad830004  sw          $v1, 0x4($t4)
    ctx->pc = 0x1decccu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 3));
    // 0x1decd0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1decd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1decd4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1decd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1decd8: 0xafb1001c  sw          $s1, 0x1C($sp)
    ctx->pc = 0x1decd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 17));
    // 0x1decdc: 0x3c075350  lui         $a3, 0x5350
    ctx->pc = 0x1decdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21328 << 16));
    // 0x1dece0: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x1dece0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x1dece4: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x1dece4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dece8: 0x25083cf8  addiu       $t0, $t0, 0x3CF8
    ctx->pc = 0x1dece8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15608));
    // 0x1decec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1dececu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decf0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1decf0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decf4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1decf4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1decf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1decfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded00: 0x34e75244  ori         $a3, $a3, 0x5244
    ctx->pc = 0x1ded00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21060);
    // 0x1ded04: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1DED04u;
    SET_GPR_U32(ctx, 31, 0x1DED0Cu);
    ctx->pc = 0x1DED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED04u;
    // 0x1ded08: 0x261000a0  addiu       $s0, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1DED04u, 0x1DED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED0Cu;
label_1ded0c:
    // 0x1ded0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ded0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded10: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1ded10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1ded14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ded14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded18: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ded18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ded1c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DED1Cu;
    SET_GPR_U32(ctx, 31, 0x1DED24u);
    ctx->pc = 0x1DED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED1Cu;
    // 0x1ded20: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DED1Cu, 0x1DED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED24u;
label_1ded24:
    // 0x1ded24: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x1ded24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x1ded28: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1ded28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1ded2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ded2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded30: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DED30u;
    SET_GPR_U32(ctx, 31, 0x1DED38u);
    ctx->pc = 0x1DED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED30u;
    // 0x1ded34: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DED30u, 0x1DED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED38u;
label_1ded38:
    // 0x1ded38: 0x26a33d58  addiu       $v1, $s5, 0x3D58
    ctx->pc = 0x1ded38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 15704));
    // 0x1ded3c: 0xaea03d58  sw          $zero, 0x3D58($s5)
    ctx->pc = 0x1ded3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 15704), GPR_U32(ctx, 0));
    // 0x1ded40: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x1ded40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x1ded44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ded44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded48: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1ded48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1ded4c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DED4Cu;
    {
        const bool branch_taken_0x1ded4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED4Cu;
        // 0x1ded50: 0xa4600004  sh          $zero, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded4c) {
            ctx->pc = 0x1DED70u;
            goto label_1ded70;
        }
    }
    ctx->pc = 0x1DED54u;
    // 0x1ded54: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ded54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ded58: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DED58u;
    {
        const bool branch_taken_0x1ded58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED58u;
        // 0x1ded5c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded58) {
            ctx->pc = 0x1DED70u;
            goto label_1ded70;
        }
    }
    ctx->pc = 0x1DED60u;
    // 0x1ded60: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DED60u;
    {
        const bool branch_taken_0x1ded60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED60u;
        // 0x1ded64: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded60) {
            ctx->pc = 0x1DED70u;
            goto label_1ded70;
        }
    }
    ctx->pc = 0x1DED68u;
    // 0x1ded68: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DED68u;
    {
        const bool branch_taken_0x1ded68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED68u;
        // 0x1ded6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded68) {
            ctx->pc = 0x1DED78u;
            goto label_1ded78;
        }
    }
    ctx->pc = 0x1DED70u;
label_1ded70:
    // 0x1ded70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ded70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ded74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ded74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ded78:
    // 0x1ded78: 0x14820033  bne         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DED78u;
    {
        const bool branch_taken_0x1ded78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ded78) {
            ctx->pc = 0x1DEE48u;
            goto label_1dee48;
        }
    }
    ctx->pc = 0x1DED80u;
    // 0x1ded80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ded80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ded84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ded84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ded88: 0x1282001b  beq         $s4, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DED88u;
    {
        const bool branch_taken_0x1ded88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ded88) {
            ctx->pc = 0x1DEDF8u;
            goto label_1dedf8;
        }
    }
    ctx->pc = 0x1DED90u;
    // 0x1ded90: 0x1262000d  beq         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DED90u;
    {
        const bool branch_taken_0x1ded90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED90u;
        // 0x1ded94: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded90) {
            ctx->pc = 0x1DEDC8u;
            goto label_1dedc8;
        }
    }
    ctx->pc = 0x1DED98u;
    // 0x1ded98: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x1ded98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x1ded9c: 0x24a59498  addiu       $a1, $a1, -0x6B68
    ctx->pc = 0x1ded9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939800));
    // 0x1deda0: 0x26a63d58  addiu       $a2, $s5, 0x3D58
    ctx->pc = 0x1deda0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 15704));
    // 0x1deda4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1deda4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deda8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1deda8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dedac: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1dedacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dedb0: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x1dedb0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dedb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dedb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dedb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DEDB8u;
    SET_GPR_U32(ctx, 31, 0x1DEDC0u);
    ctx->pc = 0x1DEDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEDB8u;
    // 0x1dedbc: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DEDB8u, 0x1DEDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEDC0u;
label_1dedc0:
    // 0x1dedc0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1DEDC0u;
    {
        const bool branch_taken_0x1dedc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDC0u;
        // 0x1dedc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dedc0) {
            ctx->pc = 0x1DEE48u;
            goto label_1dee48;
        }
    }
    ctx->pc = 0x1DEDC8u;
label_1dedc8:
    // 0x1dedc8: 0x1293000b  beq         $s4, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1DEDC8u;
    {
        const bool branch_taken_0x1dedc8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 19));
        ctx->pc = 0x1DEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDC8u;
        // 0x1dedcc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dedc8) {
            ctx->pc = 0x1DEDF8u;
            goto label_1dedf8;
        }
    }
    ctx->pc = 0x1DEDD0u;
    // 0x1dedd0: 0x26a63d58  addiu       $a2, $s5, 0x3D58
    ctx->pc = 0x1dedd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 15704));
    // 0x1dedd4: 0x24a59500  addiu       $a1, $a1, -0x6B00
    ctx->pc = 0x1dedd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939904));
    // 0x1dedd8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1dedd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deddc: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1deddcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dede0: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1dede0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dede4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dede4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dede8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DEDE8u;
    SET_GPR_U32(ctx, 31, 0x1DEDF0u);
    ctx->pc = 0x1DEDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEDE8u;
    // 0x1dedec: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DEDE8u, 0x1DEDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEDF0u;
label_1dedf0:
    // 0x1dedf0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DEDF0u;
    {
        const bool branch_taken_0x1dedf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDF0u;
        // 0x1dedf4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dedf0) {
            ctx->pc = 0x1DEE48u;
            goto label_1dee48;
        }
    }
    ctx->pc = 0x1DEDF8u;
label_1dedf8:
    // 0x1dedf8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dedf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dedfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dedfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dee00: 0x1262000a  beq         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DEE00u;
    {
        const bool branch_taken_0x1dee00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DEE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE00u;
        // 0x1dee04: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee00) {
            ctx->pc = 0x1DEE2Cu;
            goto label_1dee2c;
        }
    }
    ctx->pc = 0x1DEE08u;
    // 0x1dee08: 0x26a63d58  addiu       $a2, $s5, 0x3D58
    ctx->pc = 0x1dee08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 15704));
    // 0x1dee0c: 0x24a59560  addiu       $a1, $a1, -0x6AA0
    ctx->pc = 0x1dee0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940000));
    // 0x1dee10: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1dee10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee14: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1dee14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dee18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DEE1Cu;
    SET_GPR_U32(ctx, 31, 0x1DEE24u);
    ctx->pc = 0x1DEE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEE1Cu;
    // 0x1dee20: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DEE1Cu, 0x1DEE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEE24u;
label_1dee24:
    // 0x1dee24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DEE24u;
    {
        const bool branch_taken_0x1dee24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE24u;
        // 0x1dee28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee24) {
            ctx->pc = 0x1DEE48u;
            goto label_1dee48;
        }
    }
    ctx->pc = 0x1DEE2Cu;
label_1dee2c:
    // 0x1dee2c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dee30: 0x26a63d58  addiu       $a2, $s5, 0x3D58
    ctx->pc = 0x1dee30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 15704));
    // 0x1dee34: 0x24a595c0  addiu       $a1, $a1, -0x6A40
    ctx->pc = 0x1dee34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940096));
    // 0x1dee38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dee38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DEE3Cu;
    SET_GPR_U32(ctx, 31, 0x1DEE44u);
    ctx->pc = 0x1DEE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEE3Cu;
    // 0x1dee40: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DEE3Cu, 0x1DEE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEE44u;
label_1dee44:
    // 0x1dee44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1dee44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dee48:
    // 0x1dee48: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DEE48u;
    {
        const bool branch_taken_0x1dee48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE48u;
        // 0x1dee4c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee48) {
            ctx->pc = 0x1DEE6Cu;
            goto label_1dee6c;
        }
    }
    ctx->pc = 0x1DEE50u;
    // 0x1dee50: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1dee50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1dee54: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEE54u;
    {
        const bool branch_taken_0x1dee54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE54u;
        // 0x1dee58: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee54) {
            ctx->pc = 0x1DEE6Cu;
            goto label_1dee6c;
        }
    }
    ctx->pc = 0x1DEE5Cu;
    // 0x1dee5c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEE5Cu;
    {
        const bool branch_taken_0x1dee5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE5Cu;
        // 0x1dee60: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee5c) {
            ctx->pc = 0x1DEE6Cu;
            goto label_1dee6c;
        }
    }
    ctx->pc = 0x1DEE64u;
    // 0x1dee64: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEE64u;
    {
        const bool branch_taken_0x1dee64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE64u;
        // 0x1dee68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee64) {
            ctx->pc = 0x1DEE74u;
            goto label_1dee74;
        }
    }
    ctx->pc = 0x1DEE6Cu;
label_1dee6c:
    // 0x1dee6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dee6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dee70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dee70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dee74:
    // 0x1dee74: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1dee74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1dee78: 0x243100a  movz        $v0, $s2, $v1
    ctx->pc = 0x1dee78u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x1dee7c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1dee7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1dee80: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1dee80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1dee84: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1dee84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1dee88: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1dee88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dee8c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1dee8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dee90: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1dee90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dee94: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1dee94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dee98: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1dee98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dee9c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1dee9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1deea0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEEA0u;
        // 0x1deea4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEEA8u;
}
