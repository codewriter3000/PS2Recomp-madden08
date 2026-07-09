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

// Function: sub_00338A50
// Address: 0x338a50 - 0x338a70
void sub_00338A50_0x338a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338A50_0x338a50");
#endif

    switch (ctx->pc) {
        case 0x338a60u: goto label_338a60;
        default: break;
    }

    ctx->pc = 0x338a50u;

    // 0x338a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x338a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x338a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x338a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x338a58: 0xc0ce2c2  jal         func_338B08
    ctx->pc = 0x338A58u;
    SET_GPR_U32(ctx, 31, 0x338A60u);
    ctx->pc = 0x338B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338B08u, 0x338A58u, 0x338A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A60u;
label_338a60:
    // 0x338a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x338a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338a64: 0x3e00008  jr          $ra
    ctx->pc = 0x338A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338A64u;
        // 0x338a68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338A6Cu;
    // 0x338a6c: 0x0  nop
    ctx->pc = 0x338a6cu;
    // NOP
}
