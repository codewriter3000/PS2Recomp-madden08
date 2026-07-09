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

// Function: FUN_00485488
// Address: 0x485488 - 0x4854a8
void FUN_00485488_0x485488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485488_0x485488");
#endif

    switch (ctx->pc) {
        case 0x485498u: goto label_485498;
        default: break;
    }

    ctx->pc = 0x485488u;

    // 0x485488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48548c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48548cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485490: 0xc1701ac  jal         func_5C06B0
    ctx->pc = 0x485490u;
    SET_GPR_U32(ctx, 31, 0x485498u);
    ctx->pc = 0x5C06B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C06B0u, 0x485490u, 0x485498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485498u;
label_485498:
    // 0x485498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48549c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48549cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4854a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4854A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4854A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4854A0u;
        // 0x4854a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4854A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4854A8u;
}
