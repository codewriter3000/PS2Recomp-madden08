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

// Function: FUN_00486760
// Address: 0x486760 - 0x486780
void FUN_00486760_0x486760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486760_0x486760");
#endif

    switch (ctx->pc) {
        case 0x486770u: goto label_486770;
        default: break;
    }

    ctx->pc = 0x486760u;

    // 0x486760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486768: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x486768u;
    SET_GPR_U32(ctx, 31, 0x486770u);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x486768u, 0x486770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486770u;
label_486770:
    // 0x486770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486778: 0x3e00008  jr          $ra
    ctx->pc = 0x486778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486778u;
        // 0x48677c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486780u;
}
