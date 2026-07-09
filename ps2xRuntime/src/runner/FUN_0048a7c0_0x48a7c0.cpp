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

// Function: FUN_0048a7c0
// Address: 0x48a7c0 - 0x48a7e0
void FUN_0048a7c0_0x48a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048a7c0_0x48a7c0");
#endif

    switch (ctx->pc) {
        case 0x48a7d0u: goto label_48a7d0;
        default: break;
    }

    ctx->pc = 0x48a7c0u;

    // 0x48a7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a7c8: 0xc1ebbe4  jal         func_7AEF90
    ctx->pc = 0x48A7C8u;
    SET_GPR_U32(ctx, 31, 0x48A7D0u);
    ctx->pc = 0x7AEF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEF90u, 0x48A7C8u, 0x48A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A7D0u;
label_48a7d0:
    // 0x48a7d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a7d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A7D8u;
        // 0x48a7dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A7E0u;
}
