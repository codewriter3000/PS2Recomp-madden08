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

// Function: FUN_0037bb60
// Address: 0x37bb60 - 0x37bb7c
void FUN_0037bb60_0x37bb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bb60_0x37bb60");
#endif

    switch (ctx->pc) {
        case 0x37bb70u: goto label_37bb70;
        default: break;
    }

    ctx->pc = 0x37bb60u;

    // 0x37bb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37bb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37bb64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37bb68: 0xc0dd3f0  jal         func_374FC0
    ctx->pc = 0x37BB68u;
    SET_GPR_U32(ctx, 31, 0x37BB70u);
    ctx->pc = 0x37BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BB68u;
    // 0x37bb6c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374FC0u, 0x37BB68u, 0x37BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BB70u;
label_37bb70:
    // 0x37bb70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37bb74: 0x3e00008  jr          $ra
    ctx->pc = 0x37BB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BB74u;
        // 0x37bb78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37BB7Cu;
}
