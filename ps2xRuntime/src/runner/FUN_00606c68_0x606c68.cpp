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

// Function: FUN_00606c68
// Address: 0x606c68 - 0x606c90
void FUN_00606c68_0x606c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00606c68_0x606c68");
#endif

    switch (ctx->pc) {
        case 0x606c80u: goto label_606c80;
        default: break;
    }

    ctx->pc = 0x606c68u;

    // 0x606c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x606c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x606c6c: 0x8f849b90  lw          $a0, -0x6470($gp)
    ctx->pc = 0x606c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941584)));
    // 0x606c70: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x606C70u;
    {
        const bool branch_taken_0x606c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x606C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606C70u;
        // 0x606c74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606c70) {
            ctx->pc = 0x606C84u;
            goto label_606c84;
        }
    }
    ctx->pc = 0x606C78u;
    // 0x606c78: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x606C78u;
    SET_GPR_U32(ctx, 31, 0x606C80u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x606C78u, 0x606C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606C80u;
label_606c80:
    // 0x606c80: 0xaf809b90  sw          $zero, -0x6470($gp)
    ctx->pc = 0x606c80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941584), GPR_U32(ctx, 0));
label_606c84:
    // 0x606c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x606c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x606c88: 0x3e00008  jr          $ra
    ctx->pc = 0x606C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606C88u;
        // 0x606c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606C90u;
}
