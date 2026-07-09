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

// Function: FUN_003a3120
// Address: 0x3a3120 - 0x3a3154
void FUN_003a3120_0x3a3120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3120_0x3a3120");
#endif

    switch (ctx->pc) {
        case 0x3a3138u: goto label_3a3138;
        case 0x3a3148u: goto label_3a3148;
        default: break;
    }

    ctx->pc = 0x3a3120u;

    // 0x3a3120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3128: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A3128u;
    {
        const bool branch_taken_0x3a3128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3128u;
        // 0x3a312c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3128) {
            ctx->pc = 0x3A3140u;
            goto label_3a3140;
        }
    }
    ctx->pc = 0x3A3130u;
    // 0x3a3130: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A3130u;
    SET_GPR_U32(ctx, 31, 0x3A3138u);
    ctx->pc = 0x3A3134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3130u;
    // 0x3a3134: 0x8c840024  lw          $a0, 0x24($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3130u, 0x3A3138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3138u;
label_3a3138:
    // 0x3a3138: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A3138u;
    {
        const bool branch_taken_0x3a3138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3138u;
        // 0x3a313c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3138) {
            ctx->pc = 0x3A314Cu;
            goto label_3a314c;
        }
    }
    ctx->pc = 0x3A3140u;
label_3a3140:
    // 0x3a3140: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3140u;
    SET_GPR_U32(ctx, 31, 0x3A3148u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3140u, 0x3A3148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3148u;
label_3a3148:
    // 0x3a3148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a314c:
    // 0x3a314c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A314Cu;
        // 0x3a3150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3154u;
}
