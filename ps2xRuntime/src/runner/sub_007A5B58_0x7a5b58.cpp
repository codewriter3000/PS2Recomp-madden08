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

// Function: sub_007A5B58
// Address: 0x7a5b58 - 0x7a5b78
void sub_007A5B58_0x7a5b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5B58_0x7a5b58");
#endif

    switch (ctx->pc) {
        case 0x7a5b68u: goto label_7a5b68;
        default: break;
    }

    ctx->pc = 0x7a5b58u;

    // 0x7a5b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a5b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a5b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5b60: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x7A5B60u;
    SET_GPR_U32(ctx, 31, 0x7A5B68u);
    ctx->pc = 0x7A5B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5B60u;
    // 0x7a5b64: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x7A5B60u, 0x7A5B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5B68u;
label_7a5b68:
    // 0x7a5b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a5b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5B6Cu;
        // 0x7a5b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5B74u;
    // 0x7a5b74: 0x0  nop
    ctx->pc = 0x7a5b74u;
    // NOP
}
