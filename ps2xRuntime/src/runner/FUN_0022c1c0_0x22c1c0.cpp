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

// Function: FUN_0022c1c0
// Address: 0x22c1c0 - 0x22c200
void FUN_0022c1c0_0x22c1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c1c0_0x22c1c0");
#endif

    switch (ctx->pc) {
        case 0x22c1dcu: goto label_22c1dc;
        case 0x22c1f4u: goto label_22c1f4;
        default: break;
    }

    ctx->pc = 0x22c1c0u;

    // 0x22c1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c1c4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x22c1c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c1c8: 0x2c820016  sltiu       $v0, $a0, 0x16
    ctx->pc = 0x22c1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x22c1cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22C1CCu;
    {
        const bool branch_taken_0x22c1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1CCu;
        // 0x22c1d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c1cc) {
            ctx->pc = 0x22C1E4u;
            goto label_22c1e4;
        }
    }
    ctx->pc = 0x22C1D4u;
    // 0x22c1d4: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x22C1D4u;
    SET_GPR_U32(ctx, 31, 0x22C1DCu);
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x22C1D4u, 0x22C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C1DCu;
label_22c1dc:
    // 0x22c1dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22C1DCu;
    {
        const bool branch_taken_0x22c1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1DCu;
        // 0x22c1e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c1dc) {
            ctx->pc = 0x22C1F8u;
            goto label_22c1f8;
        }
    }
    ctx->pc = 0x22C1E4u;
label_22c1e4:
    // 0x22c1e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c1e8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x22c1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c1ec: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22C1ECu;
    SET_GPR_U32(ctx, 31, 0x22C1F4u);
    ctx->pc = 0x22C1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C1ECu;
    // 0x22c1f0: 0x24a5b278  addiu       $a1, $a1, -0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22C1ECu, 0x22C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C1F4u;
label_22c1f4:
    // 0x22c1f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22c1f8:
    // 0x22c1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x22C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1F8u;
        // 0x22c1fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C200u;
}
