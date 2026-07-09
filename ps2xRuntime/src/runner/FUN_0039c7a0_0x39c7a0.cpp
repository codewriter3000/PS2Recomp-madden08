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

// Function: FUN_0039c7a0
// Address: 0x39c7a0 - 0x39c7dc
void FUN_0039c7a0_0x39c7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c7a0_0x39c7a0");
#endif

    switch (ctx->pc) {
        case 0x39c7b8u: goto label_39c7b8;
        case 0x39c7c0u: goto label_39c7c0;
        case 0x39c7d0u: goto label_39c7d0;
        default: break;
    }

    ctx->pc = 0x39c7a0u;

    // 0x39c7a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c7a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c7a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39C7A8u;
    {
        const bool branch_taken_0x39c7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7A8u;
        // 0x39c7ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c7a8) {
            ctx->pc = 0x39C7C8u;
            goto label_39c7c8;
        }
    }
    ctx->pc = 0x39C7B0u;
    // 0x39c7b0: 0xc0e9cce  jal         func_3A7338
    ctx->pc = 0x39C7B0u;
    SET_GPR_U32(ctx, 31, 0x39C7B8u);
    ctx->pc = 0x39C7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C7B0u;
    // 0x39c7b4: 0x8f843a30  lw          $a0, 0x3A30($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7338u, 0x39C7B0u, 0x39C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C7B8u;
label_39c7b8:
    // 0x39c7b8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39C7B8u;
    SET_GPR_U32(ctx, 31, 0x39C7C0u);
    ctx->pc = 0x39C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C7B8u;
    // 0x39c7bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39C7B8u, 0x39C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C7C0u;
label_39c7c0:
    // 0x39c7c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39C7C0u;
    {
        const bool branch_taken_0x39c7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7C0u;
        // 0x39c7c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c7c0) {
            ctx->pc = 0x39C7D4u;
            goto label_39c7d4;
        }
    }
    ctx->pc = 0x39C7C8u;
label_39c7c8:
    // 0x39c7c8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C7C8u;
    SET_GPR_U32(ctx, 31, 0x39C7D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C7C8u, 0x39C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C7D0u;
label_39c7d0:
    // 0x39c7d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c7d4:
    // 0x39c7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x39C7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C7D4u;
        // 0x39c7d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C7DCu;
}
