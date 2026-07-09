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

// Function: FUN_002f0c50
// Address: 0x2f0c50 - 0x2f0d90
void FUN_002f0c50_0x2f0c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f0c50_0x2f0c50");
#endif

    switch (ctx->pc) {
        case 0x2f0c8cu: goto label_2f0c8c;
        case 0x2f0ce8u: goto label_2f0ce8;
        case 0x2f0d70u: goto label_2f0d70;
        default: break;
    }

    ctx->pc = 0x2f0c50u;

    // 0x2f0c50: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2f0c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0c54: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2f0c54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2f0c58: 0x24c2fffd  addiu       $v0, $a2, -0x3
    ctx->pc = 0x2f0c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x2f0c5c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x2f0c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x2f0c60: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x2f0c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x2f0c64: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x2f0c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2f0c68: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x2F0C68u;
    {
        const bool branch_taken_0x2f0c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C68u;
        // 0x2f0c6c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0c68) {
            ctx->pc = 0x2F0D7Cu;
            goto label_2f0d7c;
        }
    }
    ctx->pc = 0x2F0C70u;
    // 0x2f0c70: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2f0c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2f0c74: 0x24638568  addiu       $v1, $v1, -0x7A98
    ctx->pc = 0x2f0c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935912));
    // 0x2f0c78: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x2f0c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x2f0c7c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2F0C7Cu;
    {
        const bool branch_taken_0x2f0c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C7Cu;
        // 0x2f0c80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0c7c) {
            ctx->pc = 0x2F0CE0u;
            goto label_2f0ce0;
        }
    }
    ctx->pc = 0x2F0C84u;
    // 0x2f0c84: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x2f0c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x2f0c88: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x2f0c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_2f0c8c:
    // 0x2f0c8c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x2f0c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2f0c90: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x2f0c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2f0c94: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x2f0c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2f0c98: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x2f0c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2f0c9c: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x2f0c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x2f0ca0: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x2f0ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x2f0ca4: 0x686b001f  ldl         $t3, 0x1F($v1)
    ctx->pc = 0x2f0ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x2f0ca8: 0x6c6b0018  ldr         $t3, 0x18($v1)
    ctx->pc = 0x2f0ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x2f0cac: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x2f0cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f0cb0: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x2f0cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f0cb4: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x2f0cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f0cb8: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x2f0cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f0cbc: 0xb08a0017  sdl         $t2, 0x17($a0)
    ctx->pc = 0x2f0cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f0cc0: 0xb48a0010  sdr         $t2, 0x10($a0)
    ctx->pc = 0x2f0cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f0cc4: 0xb08b001f  sdl         $t3, 0x1F($a0)
    ctx->pc = 0x2f0cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f0cc8: 0xb48b0018  sdr         $t3, 0x18($a0)
    ctx->pc = 0x2f0cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2f0ccc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x2f0cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2f0cd0: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2F0CD0u;
    {
        const bool branch_taken_0x2f0cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0CD0u;
        // 0x2f0cd4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0cd0) {
            ctx->pc = 0x2F0C8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0c8c;
        }
    }
    ctx->pc = 0x2F0CD8u;
    // 0x2f0cd8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2F0CD8u;
    {
        const bool branch_taken_0x2f0cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0CD8u;
        // 0x2f0cdc: 0x9044ffff  lbu         $a0, -0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0cd8) {
            ctx->pc = 0x2F0D18u;
            goto label_2f0d18;
        }
    }
    ctx->pc = 0x2F0CE0u;
label_2f0ce0:
    // 0x2f0ce0: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x2f0ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x2f0ce4: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x2f0ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_2f0ce8:
    // 0x2f0ce8: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x2f0ce8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f0cec: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x2f0cecu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2f0cf0: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x2f0cf0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2f0cf4: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x2f0cf4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2f0cf8: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x2f0cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x2f0cfc: 0xfc890008  sd          $t1, 0x8($a0)
    ctx->pc = 0x2f0cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 9));
    // 0x2f0d00: 0xfc8a0010  sd          $t2, 0x10($a0)
    ctx->pc = 0x2f0d00u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 10));
    // 0x2f0d04: 0xfc8b0018  sd          $t3, 0x18($a0)
    ctx->pc = 0x2f0d04u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 11));
    // 0x2f0d08: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x2f0d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2f0d0c: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2F0D0Cu;
    {
        const bool branch_taken_0x2f0d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F0D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0D0Cu;
        // 0x2f0d10: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0d0c) {
            ctx->pc = 0x2F0CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0ce8;
        }
    }
    ctx->pc = 0x2F0D14u;
    // 0x2f0d14: 0x9044ffff  lbu         $a0, -0x1($v0)
    ctx->pc = 0x2f0d14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_2f0d18:
    // 0x2f0d18: 0x90e80000  lbu         $t0, 0x0($a3)
    ctx->pc = 0x2f0d18u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2f0d1c: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x2f0d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x2f0d20: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f0d20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f0d24: 0x3a82021  addu        $a0, $sp, $t0
    ctx->pc = 0x2f0d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 8)));
    // 0x2f0d28: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x2f0d28u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f0d2c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2f0d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2f0d30: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f0d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f0d34: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x2f0d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x2f0d38: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F0D38u;
    {
        const bool branch_taken_0x2f0d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0D38u;
        // 0x2f0d3c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0d38) {
            ctx->pc = 0x2F0D7Cu;
            goto label_2f0d7c;
        }
    }
    ctx->pc = 0x2F0D40u;
    // 0x2f0d40: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2f0d40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f0d44: 0x244219a0  addiu       $v0, $v0, 0x19A0
    ctx->pc = 0x2f0d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6560));
    // 0x2f0d48: 0x81e00  sll         $v1, $t0, 24
    ctx->pc = 0x2f0d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x2f0d4c: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x2f0d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f0d50: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x2f0d50u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2f0d54: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2f0d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f0d58: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x2f0d58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2f0d5c: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F0D5Cu;
    {
        const bool branch_taken_0x2f0d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f0d5c) {
            ctx->pc = 0x2F0D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0D5Cu;
            // 0x2f0d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0D80u;
            goto label_2f0d80;
        }
    }
    ctx->pc = 0x2F0D64u;
    // 0x2f0d64: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x2f0d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2f0d68: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2F0D68u;
    SET_GPR_U32(ctx, 31, 0x2F0D70u);
    ctx->pc = 0x2F0D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0D68u;
    // 0x2f0d6c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2F0D68u, 0x2F0D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0D70u;
label_2f0d70:
    // 0x2f0d70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2f0d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0d74: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F0D74u;
    {
        const bool branch_taken_0x2f0d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0D74u;
        // 0x2f0d78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0d74) {
            ctx->pc = 0x2F0D80u;
            goto label_2f0d80;
        }
    }
    ctx->pc = 0x2F0D7Cu;
label_2f0d7c:
    // 0x2f0d7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f0d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f0d80:
    // 0x2f0d80: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x2f0d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2f0d84: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2f0d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2f0d88: 0x3e00008  jr          $ra
    ctx->pc = 0x2F0D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0D88u;
        // 0x2f0d8c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F0D90u;
}
