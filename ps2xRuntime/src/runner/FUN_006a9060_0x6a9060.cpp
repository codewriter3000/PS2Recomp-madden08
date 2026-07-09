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

// Function: FUN_006a9060
// Address: 0x6a9060 - 0x6a9080
void FUN_006a9060_0x6a9060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a9060_0x6a9060");
#endif

    switch (ctx->pc) {
        case 0x6a9074u: goto label_6a9074;
        default: break;
    }

    ctx->pc = 0x6a9060u;

    // 0x6a9060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a9060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a9064: 0x8f86b590  lw          $a2, -0x4A70($gp)
    ctx->pc = 0x6a9064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948240)));
    // 0x6a9068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a9068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a906c: 0xc1aa550  jal         func_6A9540
    ctx->pc = 0x6A906Cu;
    SET_GPR_U32(ctx, 31, 0x6A9074u);
    ctx->pc = 0x6A9070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A906Cu;
    // 0x6a9070: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9540u, 0x6A906Cu, 0x6A9074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9074u;
label_6a9074:
    // 0x6a9074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a9074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a9078: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9078u;
        // 0x6a907c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9080u;
}
