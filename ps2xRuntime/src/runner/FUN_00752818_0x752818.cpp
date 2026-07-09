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

// Function: FUN_00752818
// Address: 0x752818 - 0x752838
void FUN_00752818_0x752818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752818_0x752818");
#endif

    switch (ctx->pc) {
        case 0x752828u: goto label_752828;
        default: break;
    }

    ctx->pc = 0x752818u;

    // 0x752818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75281c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75281cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752820: 0xc1f0392  jal         func_7C0E48
    ctx->pc = 0x752820u;
    SET_GPR_U32(ctx, 31, 0x752828u);
    ctx->pc = 0x7C0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0E48u, 0x752820u, 0x752828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752828u;
label_752828:
    // 0x752828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75282c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75282cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752830: 0x3e00008  jr          $ra
    ctx->pc = 0x752830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752830u;
        // 0x752834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752838u;
}
