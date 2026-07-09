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

// Function: FUN_00241c80
// Address: 0x241c80 - 0x241cc0
void FUN_00241c80_0x241c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241c80_0x241c80");
#endif

    switch (ctx->pc) {
        case 0x241cb4u: goto label_241cb4;
        default: break;
    }

    ctx->pc = 0x241c80u;

    // 0x241c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241c84: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x241C84u;
    {
        const bool branch_taken_0x241c84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x241C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C84u;
        // 0x241c88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c84) {
            ctx->pc = 0x241CACu;
            goto label_241cac;
        }
    }
    ctx->pc = 0x241C8Cu;
    // 0x241c8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x241c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x241c90: 0x2447b6d0  addiu       $a3, $v0, -0x4930
    ctx->pc = 0x241c90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948560));
    // 0x241c94: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x241c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x241c98: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x241c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x241c9c: 0xa8a30003  swl         $v1, 0x3($a1)
    ctx->pc = 0x241c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241ca0: 0xb8a30000  swr         $v1, 0x0($a1)
    ctx->pc = 0x241ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x241ca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x241CA4u;
    {
        const bool branch_taken_0x241ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CA4u;
        // 0x241ca8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241ca4) {
            ctx->pc = 0x241CB8u;
            goto label_241cb8;
        }
    }
    ctx->pc = 0x241CACu;
label_241cac:
    // 0x241cac: 0xc1a0e94  jal         func_683A50
    ctx->pc = 0x241CACu;
    SET_GPR_U32(ctx, 31, 0x241CB4u);
    ctx->pc = 0x241CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241CACu;
    // 0x241cb0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683A50u, 0x241CACu, 0x241CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241CB4u;
label_241cb4:
    // 0x241cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241cb8:
    // 0x241cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x241CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CB8u;
        // 0x241cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241CC0u;
}
