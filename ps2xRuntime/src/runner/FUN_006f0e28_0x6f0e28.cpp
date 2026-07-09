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

// Function: FUN_006f0e28
// Address: 0x6f0e28 - 0x6f0fd0
void FUN_006f0e28_0x6f0e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f0e28_0x6f0e28");
#endif

    switch (ctx->pc) {
        case 0x6f0e9cu: goto label_6f0e9c;
        case 0x6f0efcu: goto label_6f0efc;
        case 0x6f0f90u: goto label_6f0f90;
        default: break;
    }

    ctx->pc = 0x6f0e28u;

    // 0x6f0e28: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x6f0e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x6f0e2c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f0e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f0e30: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x6f0e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x6f0e34: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f0e34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f0e38: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x6f0e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x6f0e3c: 0x244a0750  addiu       $t2, $v0, 0x750
    ctx->pc = 0x6f0e3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 1872));
    // 0x6f0e40: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x6f0e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x6f0e44: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x6f0e44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f0e48: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x6f0e48u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0e4c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f0e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0e50: 0x31420007  andi        $v0, $t2, 0x7
    ctx->pc = 0x6f0e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)7);
    // 0x6f0e54: 0x246b0738  addiu       $t3, $v1, 0x738
    ctx->pc = 0x6f0e54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 1848));
    // 0x6f0e58: 0x69650007  ldl         $a1, 0x7($t3)
    ctx->pc = 0x6f0e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f0e5c: 0x6d650000  ldr         $a1, 0x0($t3)
    ctx->pc = 0x6f0e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f0e60: 0x6966000f  ldl         $a2, 0xF($t3)
    ctx->pc = 0x6f0e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f0e64: 0x6d660008  ldr         $a2, 0x8($t3)
    ctx->pc = 0x6f0e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f0e68: 0x69680017  ldl         $t0, 0x17($t3)
    ctx->pc = 0x6f0e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6f0e6c: 0x6d680010  ldr         $t0, 0x10($t3)
    ctx->pc = 0x6f0e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6f0e70: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x6f0e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0e74: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x6f0e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0e78: 0xb3a6003f  sdl         $a2, 0x3F($sp)
    ctx->pc = 0x6f0e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0e7c: 0xb7a60038  sdr         $a2, 0x38($sp)
    ctx->pc = 0x6f0e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0e80: 0xb3a80047  sdl         $t0, 0x47($sp)
    ctx->pc = 0x6f0e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0e84: 0xb7a80040  sdr         $t0, 0x40($sp)
    ctx->pc = 0x6f0e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0e88: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6F0E88u;
    {
        const bool branch_taken_0x6f0e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0E88u;
        // 0x6f0e8c: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0e88) {
            ctx->pc = 0x6F0EF0u;
            goto label_6f0ef0;
        }
    }
    ctx->pc = 0x6F0E90u;
    // 0x6f0e90: 0x25420060  addiu       $v0, $t2, 0x60
    ctx->pc = 0x6f0e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 96));
    // 0x6f0e94: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x6f0e94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f0e98: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x6f0e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_6f0e9c:
    // 0x6f0e9c: 0x694d0007  ldl         $t5, 0x7($t2)
    ctx->pc = 0x6f0e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x6f0ea0: 0x6d4d0000  ldr         $t5, 0x0($t2)
    ctx->pc = 0x6f0ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x6f0ea4: 0x694e000f  ldl         $t6, 0xF($t2)
    ctx->pc = 0x6f0ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f0ea8: 0x6d4e0008  ldr         $t6, 0x8($t2)
    ctx->pc = 0x6f0ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f0eac: 0x694f0017  ldl         $t7, 0x17($t2)
    ctx->pc = 0x6f0eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x6f0eb0: 0x6d4f0010  ldr         $t7, 0x10($t2)
    ctx->pc = 0x6f0eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x6f0eb4: 0x6951001f  ldl         $s1, 0x1F($t2)
    ctx->pc = 0x6f0eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x6f0eb8: 0x6d510018  ldr         $s1, 0x18($t2)
    ctx->pc = 0x6f0eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x6f0ebc: 0xb12d0007  sdl         $t5, 0x7($t1)
    ctx->pc = 0x6f0ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0ec0: 0xb52d0000  sdr         $t5, 0x0($t1)
    ctx->pc = 0x6f0ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0ec4: 0xb12e000f  sdl         $t6, 0xF($t1)
    ctx->pc = 0x6f0ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0ec8: 0xb52e0008  sdr         $t6, 0x8($t1)
    ctx->pc = 0x6f0ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0ecc: 0xb12f0017  sdl         $t7, 0x17($t1)
    ctx->pc = 0x6f0eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0ed0: 0xb52f0010  sdr         $t7, 0x10($t1)
    ctx->pc = 0x6f0ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0ed4: 0xb131001f  sdl         $s1, 0x1F($t1)
    ctx->pc = 0x6f0ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0ed8: 0xb5310018  sdr         $s1, 0x18($t1)
    ctx->pc = 0x6f0ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0edc: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x6f0edcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x6f0ee0: 0x1542ffee  bne         $t2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6F0EE0u;
    {
        const bool branch_taken_0x6f0ee0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F0EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0EE0u;
        // 0x6f0ee4: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0ee0) {
            ctx->pc = 0x6F0E9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0e9c;
        }
    }
    ctx->pc = 0x6F0EE8u;
    // 0x6f0ee8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6F0EE8u;
    {
        const bool branch_taken_0x6f0ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f0ee8) {
            ctx->pc = 0x6F0F28u;
            goto label_6f0f28;
        }
    }
    ctx->pc = 0x6F0EF0u;
label_6f0ef0:
    // 0x6f0ef0: 0x25420060  addiu       $v0, $t2, 0x60
    ctx->pc = 0x6f0ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 96));
    // 0x6f0ef4: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x6f0ef4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f0ef8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x6f0ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_6f0efc:
    // 0x6f0efc: 0xdd430000  ld          $v1, 0x0($t2)
    ctx->pc = 0x6f0efcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6f0f00: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x6f0f00u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6f0f04: 0xdd480010  ld          $t0, 0x10($t2)
    ctx->pc = 0x6f0f04u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x6f0f08: 0xdd4d0018  ld          $t5, 0x18($t2)
    ctx->pc = 0x6f0f08u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x6f0f0c: 0xfd230000  sd          $v1, 0x0($t1)
    ctx->pc = 0x6f0f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 3));
    // 0x6f0f10: 0xfd260008  sd          $a2, 0x8($t1)
    ctx->pc = 0x6f0f10u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 6));
    // 0x6f0f14: 0xfd280010  sd          $t0, 0x10($t1)
    ctx->pc = 0x6f0f14u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 8));
    // 0x6f0f18: 0xfd2d0018  sd          $t5, 0x18($t1)
    ctx->pc = 0x6f0f18u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 13));
    // 0x6f0f1c: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x6f0f1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x6f0f20: 0x1542fff6  bne         $t2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F0F20u;
    {
        const bool branch_taken_0x6f0f20 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F0F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0F20u;
        // 0x6f0f24: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0f20) {
            ctx->pc = 0x6F0EFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0efc;
        }
    }
    ctx->pc = 0x6F0F28u;
label_6f0f28:
    // 0x6f0f28: 0x694e0007  ldl         $t6, 0x7($t2)
    ctx->pc = 0x6f0f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f0f2c: 0x6d4e0000  ldr         $t6, 0x0($t2)
    ctx->pc = 0x6f0f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f0f30: 0x694f000f  ldl         $t7, 0xF($t2)
    ctx->pc = 0x6f0f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x6f0f34: 0x6d4f0008  ldr         $t7, 0x8($t2)
    ctx->pc = 0x6f0f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x6f0f38: 0xb12e0007  sdl         $t6, 0x7($t1)
    ctx->pc = 0x6f0f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0f3c: 0xb52e0000  sdr         $t6, 0x0($t1)
    ctx->pc = 0x6f0f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0f40: 0xb12f000f  sdl         $t7, 0xF($t1)
    ctx->pc = 0x6f0f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0f44: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f0f48: 0xb52f0008  sdr         $t7, 0x8($t1)
    ctx->pc = 0x6f0f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0f4c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f0f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f0f50: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6f0f50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f0f54: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f0f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f0f58: 0x340698a8  ori         $a2, $zero, 0x98A8
    ctx->pc = 0x6f0f58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39080);
    // 0x6f0f5c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f0f5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f0f60: 0x34c68aa6  ori         $a2, $a2, 0x8AA6
    ctx->pc = 0x6f0f60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)35494);
    // 0x6f0f64: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f0f64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f0f68: 0x34c698a8  ori         $a2, $a2, 0x98A8
    ctx->pc = 0x6f0f68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39080);
    // 0x6f0f6c: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6f0f6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6f0f70: 0x34c64553  ori         $a2, $a2, 0x4553
    ctx->pc = 0x6f0f70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    // 0x6f0f74: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6f0f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6f0f78: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x6f0f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x6f0f7c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f0f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f0f80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f0f80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0f84: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x6f0f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x6f0f88: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6F0F88u;
    SET_GPR_U32(ctx, 31, 0x6F0F90u);
    ctx->pc = 0x6F0F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0F88u;
    // 0x6f0f8c: 0xad6c0008  sw          $t4, 0x8($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6F0F88u, 0x6F0F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0F90u;
label_6f0f90:
    // 0x6f0f90: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x6f0f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f0f94: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x6f0f94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f0f98: 0x93a40070  lbu         $a0, 0x70($sp)
    ctx->pc = 0x6f0f98u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f0f9c: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x6f0f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f0fa0: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x6f0fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f0fa4: 0xae031558  sw          $v1, 0x1558($s0)
    ctx->pc = 0x6f0fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5464), GPR_U32(ctx, 3));
    // 0x6f0fa8: 0xa6021568  sh          $v0, 0x1568($s0)
    ctx->pc = 0x6f0fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 5480), (uint16_t)GPR_U32(ctx, 2));
    // 0x6f0fac: 0xa204156a  sb          $a0, 0x156A($s0)
    ctx->pc = 0x6f0facu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5482), (uint8_t)GPR_U32(ctx, 4));
    // 0x6f0fb0: 0xae051560  sw          $a1, 0x1560($s0)
    ctx->pc = 0x6f0fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5472), GPR_U32(ctx, 5));
    // 0x6f0fb4: 0xae06155c  sw          $a2, 0x155C($s0)
    ctx->pc = 0x6f0fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5468), GPR_U32(ctx, 6));
    // 0x6f0fb8: 0xa200156b  sb          $zero, 0x156B($s0)
    ctx->pc = 0x6f0fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5483), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f0fbc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x6f0fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f0fc0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x6f0fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f0fc4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x6f0fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f0fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F0FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0FC8u;
        // 0x6f0fcc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F0FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F0FD0u;
}
