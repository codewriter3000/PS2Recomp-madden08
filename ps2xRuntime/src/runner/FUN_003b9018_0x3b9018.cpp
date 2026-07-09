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

// Function: FUN_003b9018
// Address: 0x3b9018 - 0x3b904c
void FUN_003b9018_0x3b9018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9018_0x3b9018");
#endif

    switch (ctx->pc) {
        case 0x3b9030u: goto label_3b9030;
        case 0x3b9040u: goto label_3b9040;
        default: break;
    }

    ctx->pc = 0x3b9018u;

    // 0x3b9018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b901c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b901cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9020: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B9020u;
    {
        const bool branch_taken_0x3b9020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9020u;
        // 0x3b9024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9020) {
            ctx->pc = 0x3B9038u;
            goto label_3b9038;
        }
    }
    ctx->pc = 0x3B9028u;
    // 0x3b9028: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B9028u;
    SET_GPR_U32(ctx, 31, 0x3B9030u);
    ctx->pc = 0x3B902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9028u;
    // 0x3b902c: 0x8f844730  lw          $a0, 0x4730($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B9028u, 0x3B9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9030u;
label_3b9030:
    // 0x3b9030: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9030u;
    {
        const bool branch_taken_0x3b9030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9030u;
        // 0x3b9034: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9030) {
            ctx->pc = 0x3B9044u;
            goto label_3b9044;
        }
    }
    ctx->pc = 0x3B9038u;
label_3b9038:
    // 0x3b9038: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9038u;
    SET_GPR_U32(ctx, 31, 0x3B9040u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9038u, 0x3B9040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9040u;
label_3b9040:
    // 0x3b9040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9044:
    // 0x3b9044: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9044u;
        // 0x3b9048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B904Cu;
}
