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

// Function: sub_0024EF38
// Address: 0x24ef38 - 0x24ef58
void sub_0024EF38_0x24ef38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EF38_0x24ef38");
#endif

    switch (ctx->pc) {
        case 0x24ef48u: goto label_24ef48;
        default: break;
    }

    ctx->pc = 0x24ef38u;

    // 0x24ef38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ef38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ef3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ef3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ef40: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x24EF40u;
    SET_GPR_U32(ctx, 31, 0x24EF48u);
    ctx->pc = 0x24EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EF40u;
    // 0x24ef44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x24EF40u, 0x24EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF48u;
label_24ef48:
    // 0x24ef48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ef48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ef4c: 0x3e00008  jr          $ra
    ctx->pc = 0x24EF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF4Cu;
        // 0x24ef50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EF54u;
    // 0x24ef54: 0x0  nop
    ctx->pc = 0x24ef54u;
    // NOP
}
