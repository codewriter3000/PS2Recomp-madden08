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

// Function: FUN_007bc2a8
// Address: 0x7bc2a8 - 0x7bc2f8
void FUN_007bc2a8_0x7bc2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc2a8_0x7bc2a8");
#endif

    switch (ctx->pc) {
        case 0x7bc2c0u: goto label_7bc2c0;
        default: break;
    }

    ctx->pc = 0x7bc2a8u;

    // 0x7bc2a8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7bc2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7bc2ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7bc2acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc2b0: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x7bc2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7bc2b4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7bc2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7bc2b8: 0x18a0000d  blez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x7BC2B8u;
    {
        const bool branch_taken_0x7bc2b8 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7BC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC2B8u;
        // 0x7bc2bc: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc2b8) {
            ctx->pc = 0x7BC2F0u;
            goto label_7bc2f0;
        }
    }
    ctx->pc = 0x7BC2C0u;
label_7bc2c0:
    // 0x7bc2c0: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x7bc2c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7bc2c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BC2C4u;
    {
        const bool branch_taken_0x7bc2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC2C4u;
        // 0x7bc2c8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc2c4) {
            ctx->pc = 0x7BC2E4u;
            goto label_7bc2e4;
        }
    }
    ctx->pc = 0x7BC2CCu;
    // 0x7bc2cc: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x7bc2ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7bc2d0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x7bc2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7bc2d4: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x7bc2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bc2d8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7bc2d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7bc2dc: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x7bc2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bc2e0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x7bc2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_7bc2e4:
    // 0x7bc2e4: 0x1ca0fff6  bgtz        $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7BC2E4u;
    {
        const bool branch_taken_0x7bc2e4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x7BC2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC2E4u;
        // 0x7bc2e8: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc2e4) {
            ctx->pc = 0x7BC2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bc2c0;
        }
    }
    ctx->pc = 0x7BC2ECu;
    // 0x7bc2ec: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7bc2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7bc2f0:
    // 0x7bc2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC2F0u;
        // 0x7bc2f4: 0xac470000  sw          $a3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC2F8u;
}
