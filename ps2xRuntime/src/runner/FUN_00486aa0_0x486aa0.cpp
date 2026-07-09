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

// Function: FUN_00486aa0
// Address: 0x486aa0 - 0x486ac0
void FUN_00486aa0_0x486aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486aa0_0x486aa0");
#endif

    switch (ctx->pc) {
        case 0x486ab0u: goto label_486ab0;
        default: break;
    }

    ctx->pc = 0x486aa0u;

    // 0x486aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486aa8: 0xc1c5cc8  jal         func_717320
    ctx->pc = 0x486AA8u;
    SET_GPR_U32(ctx, 31, 0x486AB0u);
    ctx->pc = 0x717320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717320u, 0x486AA8u, 0x486AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486AB0u;
label_486ab0:
    // 0x486ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x486AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486AB8u;
        // 0x486abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486AC0u;
}
