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

// Function: FUN_0046df58
// Address: 0x46df58 - 0x46df80
void FUN_0046df58_0x46df58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046df58_0x46df58");
#endif

    switch (ctx->pc) {
        case 0x46df70u: goto label_46df70;
        default: break;
    }

    ctx->pc = 0x46df58u;

    // 0x46df58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46df58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46df5c: 0x938281e8  lbu         $v0, -0x7E18($gp)
    ctx->pc = 0x46df5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935016)));
    // 0x46df60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46DF60u;
    {
        const bool branch_taken_0x46df60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DF60u;
        // 0x46df64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46df60) {
            ctx->pc = 0x46DF74u;
            goto label_46df74;
        }
    }
    ctx->pc = 0x46DF68u;
    // 0x46df68: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x46DF68u;
    SET_GPR_U32(ctx, 31, 0x46DF70u);
    ctx->pc = 0x46DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DF68u;
    // 0x46df6c: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x46DF68u, 0x46DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DF70u;
label_46df70:
    // 0x46df70: 0xa38281e8  sb          $v0, -0x7E18($gp)
    ctx->pc = 0x46df70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935016), (uint8_t)GPR_U32(ctx, 2));
label_46df74:
    // 0x46df74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46df74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46df78: 0x3e00008  jr          $ra
    ctx->pc = 0x46DF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DF78u;
        // 0x46df7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DF80u;
}
