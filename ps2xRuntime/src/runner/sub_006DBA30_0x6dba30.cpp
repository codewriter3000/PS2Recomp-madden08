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

// Function: sub_006DBA30
// Address: 0x6dba30 - 0x6dba60
void sub_006DBA30_0x6dba30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DBA30_0x6dba30");
#endif

    switch (ctx->pc) {
        case 0x6dba40u: goto label_6dba40;
        case 0x6dba48u: goto label_6dba48;
        case 0x6dba50u: goto label_6dba50;
        default: break;
    }

    ctx->pc = 0x6dba30u;

    // 0x6dba30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dba34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dba34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dba38: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x6DBA38u;
    SET_GPR_U32(ctx, 31, 0x6DBA40u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x6DBA38u, 0x6DBA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBA40u;
label_6dba40:
    // 0x6dba40: 0xc1b8e72  jal         func_6E39C8
    ctx->pc = 0x6DBA40u;
    SET_GPR_U32(ctx, 31, 0x6DBA48u);
    ctx->pc = 0x6E39C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39C8u, 0x6DBA40u, 0x6DBA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBA48u;
label_6dba48:
    // 0x6dba48: 0xc1b7cd0  jal         func_6DF340
    ctx->pc = 0x6DBA48u;
    SET_GPR_U32(ctx, 31, 0x6DBA50u);
    ctx->pc = 0x6DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF340u, 0x6DBA48u, 0x6DBA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBA50u;
label_6dba50:
    // 0x6dba50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dba50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dba54: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBA54u;
        // 0x6dba58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBA5Cu;
    // 0x6dba5c: 0x0  nop
    ctx->pc = 0x6dba5cu;
    // NOP
}
