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

// Function: FUN_00244770
// Address: 0x244770 - 0x244790
void FUN_00244770_0x244770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244770_0x244770");
#endif

    switch (ctx->pc) {
        case 0x244780u: goto label_244780;
        default: break;
    }

    ctx->pc = 0x244770u;

    // 0x244770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244778: 0xc09109a  jal         func_244268
    ctx->pc = 0x244778u;
    SET_GPR_U32(ctx, 31, 0x244780u);
    ctx->pc = 0x244268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244268u, 0x244778u, 0x244780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244780u;
label_244780:
    // 0x244780: 0x9782e1e6  lhu         $v0, -0x1E1A($gp)
    ctx->pc = 0x244780u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959590)));
    // 0x244784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244788: 0x3e00008  jr          $ra
    ctx->pc = 0x244788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244788u;
        // 0x24478c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244790u;
}
