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

// Function: FUN_0048bb80
// Address: 0x48bb80 - 0x48bba8
void FUN_0048bb80_0x48bb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048bb80_0x48bb80");
#endif

    switch (ctx->pc) {
        case 0x48bb90u: goto label_48bb90;
        case 0x48bb98u: goto label_48bb98;
        default: break;
    }

    ctx->pc = 0x48bb80u;

    // 0x48bb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bb84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bb88: 0xc1d4030  jal         func_7500C0
    ctx->pc = 0x48BB88u;
    SET_GPR_U32(ctx, 31, 0x48BB90u);
    ctx->pc = 0x7500C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7500C0u, 0x48BB88u, 0x48BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB90u;
label_48bb90:
    // 0x48bb90: 0xc1f7fd6  jal         func_7DFF58
    ctx->pc = 0x48BB90u;
    SET_GPR_U32(ctx, 31, 0x48BB98u);
    ctx->pc = 0x7DFF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFF58u, 0x48BB90u, 0x48BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BB98u;
label_48bb98:
    // 0x48bb98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bb9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bba0: 0x3e00008  jr          $ra
    ctx->pc = 0x48BBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BBA0u;
        // 0x48bba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BBA8u;
}
