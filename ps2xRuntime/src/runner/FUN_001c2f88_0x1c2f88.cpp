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

// Function: FUN_001c2f88
// Address: 0x1c2f88 - 0x1c2fa8
void FUN_001c2f88_0x1c2f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2f88_0x1c2f88");
#endif

    switch (ctx->pc) {
        case 0x1c2f98u: goto label_1c2f98;
        default: break;
    }

    ctx->pc = 0x1c2f88u;

    // 0x1c2f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c2f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c2f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c2f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c2f90: 0xc070bea  jal         func_1C2FA8
    ctx->pc = 0x1C2F90u;
    SET_GPR_U32(ctx, 31, 0x1C2F98u);
    ctx->pc = 0x1C2FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FA8u, 0x1C2F90u, 0x1C2F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F98u;
label_1c2f98:
    // 0x1c2f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c2f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2f9c: 0xaf82d7a4  sw          $v0, -0x285C($gp)
    ctx->pc = 0x1c2f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956964), GPR_U32(ctx, 2));
    // 0x1c2fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2FA0u;
        // 0x1c2fa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2FA8u;
}
