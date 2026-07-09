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

// Function: FUN_006b7ce0
// Address: 0x6b7ce0 - 0x6b7d00
void FUN_006b7ce0_0x6b7ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7ce0_0x6b7ce0");
#endif

    switch (ctx->pc) {
        case 0x6b7cf4u: goto label_6b7cf4;
        default: break;
    }

    ctx->pc = 0x6b7ce0u;

    // 0x6b7ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b7ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b7ce4: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b7ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b7cec: 0xc1adbb0  jal         func_6B6EC0
    ctx->pc = 0x6B7CECu;
    SET_GPR_U32(ctx, 31, 0x6B7CF4u);
    ctx->pc = 0x6B7CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7CECu;
    // 0x6b7cf0: 0x9044001c  lbu         $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6EC0u, 0x6B7CECu, 0x6B7CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7CF4u;
label_6b7cf4:
    // 0x6b7cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7CF8u;
        // 0x6b7cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7D00u;
}
