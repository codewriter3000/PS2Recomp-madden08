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

// Function: FUN_0035b218
// Address: 0x35b218 - 0x35b234
void FUN_0035b218_0x35b218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035b218_0x35b218");
#endif

    switch (ctx->pc) {
        case 0x35b228u: goto label_35b228;
        default: break;
    }

    ctx->pc = 0x35b218u;

    // 0x35b218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35b218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35b21c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b220: 0xc0fb43e  jal         func_3ED0F8
    ctx->pc = 0x35B220u;
    SET_GPR_U32(ctx, 31, 0x35B228u);
    ctx->pc = 0x35B224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B220u;
    // 0x35b224: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED0F8u, 0x35B220u, 0x35B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B228u;
label_35b228:
    // 0x35b228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b22c: 0x3e00008  jr          $ra
    ctx->pc = 0x35B22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B22Cu;
        // 0x35b230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B234u;
}
