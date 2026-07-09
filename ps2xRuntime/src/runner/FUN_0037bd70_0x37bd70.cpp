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

// Function: FUN_0037bd70
// Address: 0x37bd70 - 0x37bd8c
void FUN_0037bd70_0x37bd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bd70_0x37bd70");
#endif

    switch (ctx->pc) {
        case 0x37bd80u: goto label_37bd80;
        default: break;
    }

    ctx->pc = 0x37bd70u;

    // 0x37bd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37bd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37bd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37bd78: 0xc0dd3e4  jal         func_374F90
    ctx->pc = 0x37BD78u;
    SET_GPR_U32(ctx, 31, 0x37BD80u);
    ctx->pc = 0x37BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BD78u;
    // 0x37bd7c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374F90u, 0x37BD78u, 0x37BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BD80u;
label_37bd80:
    // 0x37bd80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37bd84: 0x3e00008  jr          $ra
    ctx->pc = 0x37BD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BD84u;
        // 0x37bd88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37BD8Cu;
}
