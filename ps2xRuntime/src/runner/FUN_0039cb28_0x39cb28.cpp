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

// Function: FUN_0039cb28
// Address: 0x39cb28 - 0x39cb54
void FUN_0039cb28_0x39cb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cb28_0x39cb28");
#endif

    switch (ctx->pc) {
        case 0x39cb40u: goto label_39cb40;
        case 0x39cb48u: goto label_39cb48;
        default: break;
    }

    ctx->pc = 0x39cb28u;

    // 0x39cb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39cb2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39cb30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39CB30u;
    {
        const bool branch_taken_0x39cb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB30u;
        // 0x39cb34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cb30) {
            ctx->pc = 0x39CB40u;
            goto label_39cb40;
        }
    }
    ctx->pc = 0x39CB38u;
    // 0x39cb38: 0xc0e7290  jal         func_39CA40
    ctx->pc = 0x39CB38u;
    SET_GPR_U32(ctx, 31, 0x39CB40u);
    ctx->pc = 0x39CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CB38u;
    // 0x39cb3c: 0x8f843a68  lw          $a0, 0x3A68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39CA40u, 0x39CB38u, 0x39CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB40u;
label_39cb40:
    // 0x39cb40: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39CB40u;
    SET_GPR_U32(ctx, 31, 0x39CB48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CB40u, 0x39CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB48u;
label_39cb48:
    // 0x39cb48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39cb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x39CB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB4Cu;
        // 0x39cb50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CB54u;
}
