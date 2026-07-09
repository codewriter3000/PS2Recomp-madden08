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

// Function: FUN_00207b10
// Address: 0x207b10 - 0x207b38
void FUN_00207b10_0x207b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00207b10_0x207b10");
#endif

    switch (ctx->pc) {
        case 0x207b28u: goto label_207b28;
        default: break;
    }

    ctx->pc = 0x207b10u;

    // 0x207b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207b14: 0x8f84d8e8  lw          $a0, -0x2718($gp)
    ctx->pc = 0x207b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957288)));
    // 0x207b18: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x207B18u;
    {
        const bool branch_taken_0x207b18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x207B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B18u;
        // 0x207b1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b18) {
            ctx->pc = 0x207B2Cu;
            goto label_207b2c;
        }
    }
    ctx->pc = 0x207B20u;
    // 0x207b20: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x207B20u;
    SET_GPR_U32(ctx, 31, 0x207B28u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x207B20u, 0x207B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B28u;
label_207b28:
    // 0x207b28: 0xaf80d8e8  sw          $zero, -0x2718($gp)
    ctx->pc = 0x207b28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957288), GPR_U32(ctx, 0));
label_207b2c:
    // 0x207b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207b30: 0x3e00008  jr          $ra
    ctx->pc = 0x207B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B30u;
        // 0x207b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207B38u;
}
