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

// Function: sub_003E5C50
// Address: 0x3e5c50 - 0x3e5d10
void sub_003E5C50_0x3e5c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E5C50_0x3e5c50");
#endif

    switch (ctx->pc) {
        case 0x3e5c70u: goto label_3e5c70;
        case 0x3e5cc4u: goto label_3e5cc4;
        default: break;
    }

    ctx->pc = 0x3e5c50u;

    // 0x3e5c50: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x3E5C50u;
    {
        const bool branch_taken_0x3e5c50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5C50u;
        // 0x3e5c54: 0x2403fff6  addiu       $v1, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5c50) {
            ctx->pc = 0x3E5D04u;
            goto label_3e5d04;
        }
    }
    ctx->pc = 0x3E5C58u;
    // 0x3e5c58: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3e5c58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e5c5c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3E5C5Cu;
    {
        const bool branch_taken_0x3e5c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5C5Cu;
        // 0x3e5c60: 0xa61025  or          $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5c5c) {
            ctx->pc = 0x3E5D04u;
            goto label_3e5d04;
        }
    }
    ctx->pc = 0x3E5C64u;
    // 0x3e5c64: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3e5c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3e5c68: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E5C68u;
    {
        const bool branch_taken_0x3e5c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5C68u;
        // 0x3e5c6c: 0x24a20a80  addiu       $v0, $a1, 0xA80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5c68) {
            ctx->pc = 0x3E5CC4u;
            goto label_3e5cc4;
        }
    }
    ctx->pc = 0x3E5C70u;
label_3e5c70:
    // 0x3e5c70: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x3e5c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e5c74: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x3e5c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e5c78: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x3e5c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e5c7c: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x3e5c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e5c80: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x3e5c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e5c84: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x3e5c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e5c88: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x3e5c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e5c8c: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x3e5c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e5c90: 0xb0c30007  sdl         $v1, 0x7($a2)
    ctx->pc = 0x3e5c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5c94: 0xb4c30000  sdr         $v1, 0x0($a2)
    ctx->pc = 0x3e5c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5c98: 0xb0c4000f  sdl         $a0, 0xF($a2)
    ctx->pc = 0x3e5c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5c9c: 0xb4c40008  sdr         $a0, 0x8($a2)
    ctx->pc = 0x3e5c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ca0: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x3e5ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ca4: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x3e5ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ca8: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x3e5ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5cac: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x3e5cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5cb0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3e5cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3e5cb4: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E5CB4u;
    {
        const bool branch_taken_0x3e5cb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5CB4u;
        // 0x3e5cb8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5cb4) {
            ctx->pc = 0x3E5C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5c70;
        }
    }
    ctx->pc = 0x3E5CBCu;
    // 0x3e5cbc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3E5CBCu;
    {
        const bool branch_taken_0x3e5cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e5cbc) {
            ctx->pc = 0x3E5CF0u;
            goto label_3e5cf0;
        }
    }
    ctx->pc = 0x3E5CC4u;
label_3e5cc4:
    // 0x3e5cc4: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x3e5cc4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e5cc8: 0xdca40008  ld          $a0, 0x8($a1)
    ctx->pc = 0x3e5cc8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3e5ccc: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x3e5cccu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3e5cd0: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x3e5cd0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3e5cd4: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x3e5cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
    // 0x3e5cd8: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x3e5cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
    // 0x3e5cdc: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x3e5cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x3e5ce0: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x3e5ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x3e5ce4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3e5ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3e5ce8: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E5CE8u;
    {
        const bool branch_taken_0x3e5ce8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E5CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5CE8u;
        // 0x3e5cec: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5ce8) {
            ctx->pc = 0x3E5CC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5cc4;
        }
    }
    ctx->pc = 0x3E5CF0u;
label_3e5cf0:
    // 0x3e5cf0: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x3e5cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e5cf4: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x3e5cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e5cf8: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x3e5cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5cfc: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x3e5cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5d00: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3e5d00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e5d04:
    // 0x3e5d04: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5D04u;
        // 0x3e5d08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5D0Cu;
    // 0x3e5d0c: 0x0  nop
    ctx->pc = 0x3e5d0cu;
    // NOP
}
