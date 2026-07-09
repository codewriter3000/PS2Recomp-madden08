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

// Function: FUN_00414320
// Address: 0x414320 - 0x414340
void FUN_00414320_0x414320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414320_0x414320");
#endif

    switch (ctx->pc) {
        case 0x414334u: goto label_414334;
        default: break;
    }

    ctx->pc = 0x414320u;

    // 0x414320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x414320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x414324: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x414324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41432c: 0xc10520a  jal         func_414828
    ctx->pc = 0x41432Cu;
    SET_GPR_U32(ctx, 31, 0x414334u);
    ctx->pc = 0x414330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41432Cu;
    // 0x414330: 0xaf8209c0  sw          $v0, 0x9C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2496), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414828u, 0x41432Cu, 0x414334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414334u;
label_414334:
    // 0x414334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414338: 0x3e00008  jr          $ra
    ctx->pc = 0x414338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414338u;
        // 0x41433c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414340u;
}
