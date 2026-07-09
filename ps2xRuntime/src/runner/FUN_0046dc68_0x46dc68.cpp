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

// Function: FUN_0046dc68
// Address: 0x46dc68 - 0x46dc90
void FUN_0046dc68_0x46dc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046dc68_0x46dc68");
#endif

    switch (ctx->pc) {
        case 0x46dc84u: goto label_46dc84;
        default: break;
    }

    ctx->pc = 0x46dc68u;

    // 0x46dc68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46dc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46dc6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46dc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46dc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46dc74: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x46dc74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dc78: 0x244250f8  addiu       $v0, $v0, 0x50F8
    ctx->pc = 0x46dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20728));
    // 0x46dc7c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x46DC7Cu;
    SET_GPR_U32(ctx, 31, 0x46DC84u);
    ctx->pc = 0x46DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DC7Cu;
    // 0x46dc80: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x46DC7Cu, 0x46DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DC84u;
label_46dc84:
    // 0x46dc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46dc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46dc88: 0x3e00008  jr          $ra
    ctx->pc = 0x46DC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DC88u;
        // 0x46dc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DC90u;
}
