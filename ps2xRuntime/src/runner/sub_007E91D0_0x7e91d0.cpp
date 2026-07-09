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

// Function: sub_007E91D0
// Address: 0x7e91d0 - 0x7e9268
void sub_007E91D0_0x7e91d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E91D0_0x7e91d0");
#endif

    switch (ctx->pc) {
        case 0x7e9240u: goto label_7e9240;
        default: break;
    }

    ctx->pc = 0x7e91d0u;

    // 0x7e91d0: 0xaca90000  sw          $t1, 0x0($a1)
    ctx->pc = 0x7e91d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
    // 0x7e91d4: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x7e91d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7e91d8: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x7e91d8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x7e91dc: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x7e91dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x7e91e0: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x7e91e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x7e91e4: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x7e91e4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x7e91e8: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x7e91e8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x7e91ec: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x7e91ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x7e91f0: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x7e91f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x7e91f4: 0x24a5ffec  addiu       $a1, $a1, -0x14
    ctx->pc = 0x7e91f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967276));
    // 0x7e91f8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7e91f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e91fc: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x7e91fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7e9200: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x7e9200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7e9204: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x7e9204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7e9208: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x7e9208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7e920c: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x7e920cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e9210: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x7e9210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e9214: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x7e9214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e9218: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x7e9218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x7e921c: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x7e921cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e9220: 0xacaa0000  sw          $t2, 0x0($a1)
    ctx->pc = 0x7e9220u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 10));
    // 0x7e9224: 0x1160000d  beqz        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x7E9224u;
    {
        const bool branch_taken_0x7e9224 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9224u;
        // 0x7e9228: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9224) {
            ctx->pc = 0x7E925Cu;
            goto label_7e925c;
        }
    }
    ctx->pc = 0x7E922Cu;
    // 0x7e922c: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x7e922cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x7e9230: 0x540000a  bltz        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x7E9230u;
    {
        const bool branch_taken_0x7e9230 = (GPR_S32(ctx, 10) < 0);
        ctx->pc = 0x7E9234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9230u;
        // 0x7e9234: 0xa1080  sll         $v0, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9230) {
            ctx->pc = 0x7E925Cu;
            goto label_7e925c;
        }
    }
    ctx->pc = 0x7E9238u;
    // 0x7e9238: 0x4b5821  addu        $t3, $v0, $t3
    ctx->pc = 0x7e9238u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x7e923c: 0x0  nop
    ctx->pc = 0x7e923cu;
    // NOP
label_7e9240:
    // 0x7e9240: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x7e9240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x7e9244: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x7e9244u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x7e9248: 0x256bfffc  addiu       $t3, $t3, -0x4
    ctx->pc = 0x7e9248u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967292));
    // 0x7e924c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7e924cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7e9250: 0x0  nop
    ctx->pc = 0x7e9250u;
    // NOP
    // 0x7e9254: 0x541fffa  bgez        $t2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E9254u;
    {
        const bool branch_taken_0x7e9254 = (GPR_S32(ctx, 10) >= 0);
        ctx->pc = 0x7E9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9254u;
        // 0x7e9258: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9254) {
            ctx->pc = 0x7E9240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e9240;
        }
    }
    ctx->pc = 0x7E925Cu;
label_7e925c:
    // 0x7e925c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E925Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E925Cu;
        // 0x7e9260: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E925Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9264u;
    // 0x7e9264: 0x0  nop
    ctx->pc = 0x7e9264u;
    // NOP
}
