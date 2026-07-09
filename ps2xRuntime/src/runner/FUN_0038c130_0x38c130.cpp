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

// Function: FUN_0038c130
// Address: 0x38c130 - 0x38c14c
void FUN_0038c130_0x38c130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c130_0x38c130");
#endif

    switch (ctx->pc) {
        case 0x38c140u: goto label_38c140;
        default: break;
    }

    ctx->pc = 0x38c130u;

    // 0x38c130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38c134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38c138: 0xc0e303a  jal         func_38C0E8
    ctx->pc = 0x38C138u;
    SET_GPR_U32(ctx, 31, 0x38C140u);
    ctx->pc = 0x38C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C0E8u, 0x38C138u, 0x38C140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C140u;
label_38c140:
    // 0x38c140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38c144: 0x3e00008  jr          $ra
    ctx->pc = 0x38C144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C144u;
        // 0x38c148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C14Cu;
}
