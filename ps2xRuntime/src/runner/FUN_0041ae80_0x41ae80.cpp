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

// Function: FUN_0041ae80
// Address: 0x41ae80 - 0x41ae9c
void FUN_0041ae80_0x41ae80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ae80_0x41ae80");
#endif

    switch (ctx->pc) {
        case 0x41ae90u: goto label_41ae90;
        default: break;
    }

    ctx->pc = 0x41ae80u;

    // 0x41ae80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ae80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ae84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ae84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ae88: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x41AE88u;
    SET_GPR_U32(ctx, 31, 0x41AE90u);
    ctx->pc = 0x41AE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE88u;
    // 0x41ae8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x41AE88u, 0x41AE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE90u;
label_41ae90:
    // 0x41ae90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ae90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ae94: 0x3e00008  jr          $ra
    ctx->pc = 0x41AE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AE94u;
        // 0x41ae98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AE9Cu;
}
