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

// Function: sub_0034C450
// Address: 0x34c450 - 0x34c470
void sub_0034C450_0x34c450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034C450_0x34c450");
#endif

    switch (ctx->pc) {
        case 0x34c460u: goto label_34c460;
        default: break;
    }

    ctx->pc = 0x34c450u;

    // 0x34c450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34c454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34c458: 0xc0d30c2  jal         func_34C308
    ctx->pc = 0x34C458u;
    SET_GPR_U32(ctx, 31, 0x34C460u);
    ctx->pc = 0x34C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C458u;
    // 0x34c45c: 0x8ca50010  lw          $a1, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x34C458u, 0x34C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C460u;
label_34c460:
    // 0x34c460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34c464: 0x3e00008  jr          $ra
    ctx->pc = 0x34C464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C464u;
        // 0x34c468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34C46Cu;
    // 0x34c46c: 0x0  nop
    ctx->pc = 0x34c46cu;
    // NOP
}
