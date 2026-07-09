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

// Function: FUN_0043de48
// Address: 0x43de48 - 0x43de68
void FUN_0043de48_0x43de48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043de48_0x43de48");
#endif

    switch (ctx->pc) {
        case 0x43de5cu: goto label_43de5c;
        default: break;
    }

    ctx->pc = 0x43de48u;

    // 0x43de48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43de48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43de4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43de4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43de50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43de50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43de54: 0xc10f6fc  jal         func_43DBF0
    ctx->pc = 0x43DE54u;
    SET_GPR_U32(ctx, 31, 0x43DE5Cu);
    ctx->pc = 0x43DE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DE54u;
    // 0x43de58: 0xa3820db5  sb          $v0, 0xDB5($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 3509), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DBF0u, 0x43DE54u, 0x43DE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DE5Cu;
label_43de5c:
    // 0x43de5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43de5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43de60: 0x3e00008  jr          $ra
    ctx->pc = 0x43DE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DE60u;
        // 0x43de64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DE68u;
}
