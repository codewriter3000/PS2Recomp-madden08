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

// Function: FUN_0048b058
// Address: 0x48b058 - 0x48b07c
void FUN_0048b058_0x48b058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b058_0x48b058");
#endif

    switch (ctx->pc) {
        case 0x48b06cu: goto label_48b06c;
        default: break;
    }

    ctx->pc = 0x48b058u;

    // 0x48b058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b05c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x48b05cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x48b060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b064: 0xc1ef0f2  jal         func_7BC3C8
    ctx->pc = 0x48B064u;
    SET_GPR_U32(ctx, 31, 0x48B06Cu);
    ctx->pc = 0x48B068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B064u;
    // 0x48b068: 0x24849978  addiu       $a0, $a0, -0x6688 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC3C8u, 0x48B064u, 0x48B06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B06Cu;
label_48b06c:
    // 0x48b06c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b074: 0x3e00008  jr          $ra
    ctx->pc = 0x48B074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B074u;
        // 0x48b078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B07Cu;
}
