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

// Function: sub_006E0008
// Address: 0x6e0008 - 0x6e0028
void sub_006E0008_0x6e0008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E0008_0x6e0008");
#endif

    switch (ctx->pc) {
        case 0x6e0018u: goto label_6e0018;
        default: break;
    }

    ctx->pc = 0x6e0008u;

    // 0x6e0008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e0008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e000c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e000cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e0010: 0xc1562c2  jal         func_558B08
    ctx->pc = 0x6E0010u;
    SET_GPR_U32(ctx, 31, 0x6E0018u);
    ctx->pc = 0x558B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558B08u, 0x6E0010u, 0x6E0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0018u;
label_6e0018:
    // 0x6e0018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e0018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e001c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E001Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E001Cu;
        // 0x6e0020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E001Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0024u;
    // 0x6e0024: 0x0  nop
    ctx->pc = 0x6e0024u;
    // NOP
}
