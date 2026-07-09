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

// Function: FUN_00673eb0
// Address: 0x673eb0 - 0x673edc
void FUN_00673eb0_0x673eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00673eb0_0x673eb0");
#endif

    switch (ctx->pc) {
        case 0x673ec0u: goto label_673ec0;
        case 0x673ed0u: goto label_673ed0;
        default: break;
    }

    ctx->pc = 0x673eb0u;

    // 0x673eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673eb8: 0xc19cf94  jal         func_673E50
    ctx->pc = 0x673EB8u;
    SET_GPR_U32(ctx, 31, 0x673EC0u);
    ctx->pc = 0x673E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673E50u, 0x673EB8u, 0x673EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673EC0u;
label_673ec0:
    // 0x673ec0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673EC0u;
    {
        const bool branch_taken_0x673ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673EC0u;
        // 0x673ec4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673ec0) {
            ctx->pc = 0x673ED4u;
            goto label_673ed4;
        }
    }
    ctx->pc = 0x673EC8u;
    // 0x673ec8: 0xc19cfba  jal         func_673EE8
    ctx->pc = 0x673EC8u;
    SET_GPR_U32(ctx, 31, 0x673ED0u);
    ctx->pc = 0x673EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673EE8u, 0x673EC8u, 0x673ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673ED0u;
label_673ed0:
    // 0x673ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_673ed4:
    // 0x673ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x673ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673ED4u;
        // 0x673ed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673EDCu;
}
