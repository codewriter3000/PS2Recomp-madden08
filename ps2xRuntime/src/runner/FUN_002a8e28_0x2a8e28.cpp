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

// Function: FUN_002a8e28
// Address: 0x2a8e28 - 0x2a8e48
void FUN_002a8e28_0x2a8e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8e28_0x2a8e28");
#endif

    switch (ctx->pc) {
        case 0x2a8e3cu: goto label_2a8e3c;
        default: break;
    }

    ctx->pc = 0x2a8e28u;

    // 0x2a8e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a8e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a8e2c: 0x8f84fff0  lw          $a0, -0x10($gp)
    ctx->pc = 0x2a8e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967280)));
    // 0x2a8e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a8e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a8e34: 0xc081270  jal         func_2049C0
    ctx->pc = 0x2A8E34u;
    SET_GPR_U32(ctx, 31, 0x2A8E3Cu);
    ctx->pc = 0x2049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2049C0u, 0x2A8E34u, 0x2A8E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8E3Cu;
label_2a8e3c:
    // 0x2a8e3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8e40: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8E40u;
        // 0x2a8e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8E48u;
}
