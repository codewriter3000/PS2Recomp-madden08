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

// Function: FUN_00610040
// Address: 0x610040 - 0x610060
void FUN_00610040_0x610040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00610040_0x610040");
#endif

    switch (ctx->pc) {
        case 0x610050u: goto label_610050;
        default: break;
    }

    ctx->pc = 0x610040u;

    // 0x610040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x610040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x610044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610048: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x610048u;
    SET_GPR_U32(ctx, 31, 0x610050u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x610048u, 0x610050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610050u;
label_610050:
    // 0x610050: 0x90420025  lbu         $v0, 0x25($v0)
    ctx->pc = 0x610050u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x610054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x610054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610058: 0x3e00008  jr          $ra
    ctx->pc = 0x610058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610058u;
        // 0x61005c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610060u;
}
