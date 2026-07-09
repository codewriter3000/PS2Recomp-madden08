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

// Function: FUN_006f9040
// Address: 0x6f9040 - 0x6f9064
void FUN_006f9040_0x6f9040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9040_0x6f9040");
#endif

    switch (ctx->pc) {
        case 0x6f9050u: goto label_6f9050;
        default: break;
    }

    ctx->pc = 0x6f9040u;

    // 0x6f9040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f9044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f9048: 0xc1be474  jal         func_6F91D0
    ctx->pc = 0x6F9048u;
    SET_GPR_U32(ctx, 31, 0x6F9050u);
    ctx->pc = 0x6F91D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F91D0u, 0x6F9048u, 0x6F9050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9050u;
label_6f9050:
    // 0x6f9050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f9050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f9054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f9058: 0xa382c7e8  sb          $v0, -0x3818($gp)
    ctx->pc = 0x6f9058u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952936), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f905c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F905Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F905Cu;
        // 0x6f9060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F905Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9064u;
}
