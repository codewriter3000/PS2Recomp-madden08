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

// Function: FUN_003b90a8
// Address: 0x3b90a8 - 0x3b90d8
void FUN_003b90a8_0x3b90a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b90a8_0x3b90a8");
#endif

    switch (ctx->pc) {
        case 0x3b90c0u: goto label_3b90c0;
        case 0x3b90ccu: goto label_3b90cc;
        default: break;
    }

    ctx->pc = 0x3b90a8u;

    // 0x3b90a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b90a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b90ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b90acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b90b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B90B0u;
    {
        const bool branch_taken_0x3b90b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B90B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B90B0u;
        // 0x3b90b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b90b0) {
            ctx->pc = 0x3B90C4u;
            goto label_3b90c4;
        }
    }
    ctx->pc = 0x3B90B8u;
    // 0x3b90b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B90B8u;
    SET_GPR_U32(ctx, 31, 0x3B90C0u);
    ctx->pc = 0x3B90BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B90B8u;
    // 0x3b90bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B90B8u, 0x3B90C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B90C0u;
label_3b90c0:
    // 0x3b90c0: 0xaf825c30  sw          $v0, 0x5C30($gp)
    ctx->pc = 0x3b90c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23600), GPR_U32(ctx, 2));
label_3b90c4:
    // 0x3b90c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B90C4u;
    SET_GPR_U32(ctx, 31, 0x3B90CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B90C4u, 0x3B90CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B90CCu;
label_3b90cc:
    // 0x3b90cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b90ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b90d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B90D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B90D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B90D0u;
        // 0x3b90d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B90D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B90D8u;
}
