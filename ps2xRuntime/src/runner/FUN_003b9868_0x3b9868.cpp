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

// Function: FUN_003b9868
// Address: 0x3b9868 - 0x3b9898
void FUN_003b9868_0x3b9868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9868_0x3b9868");
#endif

    switch (ctx->pc) {
        case 0x3b9884u: goto label_3b9884;
        case 0x3b988cu: goto label_3b988c;
        default: break;
    }

    ctx->pc = 0x3b9868u;

    // 0x3b9868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b986c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b986cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9870: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9870u;
    {
        const bool branch_taken_0x3b9870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9870u;
        // 0x3b9874: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9870) {
            ctx->pc = 0x3B9884u;
            goto label_3b9884;
        }
    }
    ctx->pc = 0x3B9878u;
    // 0x3b9878: 0x8f824878  lw          $v0, 0x4878($gp)
    ctx->pc = 0x3b9878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b987c: 0xc0ef04c  jal         func_3BC130
    ctx->pc = 0x3B987Cu;
    SET_GPR_U32(ctx, 31, 0x3B9884u);
    ctx->pc = 0x3B9880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B987Cu;
    // 0x3b9880: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC130u, 0x3B987Cu, 0x3B9884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9884u;
label_3b9884:
    // 0x3b9884: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9884u;
    SET_GPR_U32(ctx, 31, 0x3B988Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9884u, 0x3B988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B988Cu;
label_3b988c:
    // 0x3b988c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b988cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9890: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9890u;
        // 0x3b9894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9898u;
}
