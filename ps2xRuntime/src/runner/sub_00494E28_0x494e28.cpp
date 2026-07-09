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

// Function: sub_00494E28
// Address: 0x494e28 - 0x494e48
void sub_00494E28_0x494e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494E28_0x494e28");
#endif

    switch (ctx->pc) {
        case 0x494e38u: goto label_494e38;
        default: break;
    }

    ctx->pc = 0x494e28u;

    // 0x494e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x494e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x494e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x494e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x494e30: 0xc16609a  jal         func_598268
    ctx->pc = 0x494E30u;
    SET_GPR_U32(ctx, 31, 0x494E38u);
    ctx->pc = 0x598268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598268u, 0x494E30u, 0x494E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494E38u;
label_494e38:
    // 0x494e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x494e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x494E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494E3Cu;
        // 0x494e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494E44u;
    // 0x494e44: 0x0  nop
    ctx->pc = 0x494e44u;
    // NOP
}
