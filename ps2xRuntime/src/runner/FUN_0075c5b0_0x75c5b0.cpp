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

// Function: FUN_0075c5b0
// Address: 0x75c5b0 - 0x75c5e0
void FUN_0075c5b0_0x75c5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075c5b0_0x75c5b0");
#endif

    switch (ctx->pc) {
        case 0x75c5c8u: goto label_75c5c8;
        case 0x75c5d0u: goto label_75c5d0;
        default: break;
    }

    ctx->pc = 0x75c5b0u;

    // 0x75c5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75c5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75c5b4: 0x8f84d180  lw          $a0, -0x2E80($gp)
    ctx->pc = 0x75c5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955392)));
    // 0x75c5b8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75C5B8u;
    {
        const bool branch_taken_0x75c5b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x75C5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C5B8u;
        // 0x75c5bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75c5b8) {
            ctx->pc = 0x75C5D4u;
            goto label_75c5d4;
        }
    }
    ctx->pc = 0x75C5C0u;
    // 0x75c5c0: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x75C5C0u;
    SET_GPR_U32(ctx, 31, 0x75C5C8u);
    ctx->pc = 0x75C5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C5C0u;
    // 0x75c5c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x75C5C0u, 0x75C5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C5C8u;
label_75c5c8:
    // 0x75c5c8: 0xc1fdada  jal         func_7F6B68
    ctx->pc = 0x75C5C8u;
    SET_GPR_U32(ctx, 31, 0x75C5D0u);
    ctx->pc = 0x75C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C5C8u;
    // 0x75c5cc: 0x8f84d180  lw          $a0, -0x2E80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6B68u, 0x75C5C8u, 0x75C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C5D0u;
label_75c5d0:
    // 0x75c5d0: 0xaf80d180  sw          $zero, -0x2E80($gp)
    ctx->pc = 0x75c5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955392), GPR_U32(ctx, 0));
label_75c5d4:
    // 0x75c5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75c5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x75C5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C5D8u;
        // 0x75c5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C5E0u;
}
