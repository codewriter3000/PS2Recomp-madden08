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

// Function: FUN_00484330
// Address: 0x484330 - 0x484350
void FUN_00484330_0x484330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484330_0x484330");
#endif

    switch (ctx->pc) {
        case 0x484340u: goto label_484340;
        default: break;
    }

    ctx->pc = 0x484330u;

    // 0x484330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484338: 0xc12e65c  jal         func_4B9970
    ctx->pc = 0x484338u;
    SET_GPR_U32(ctx, 31, 0x484340u);
    ctx->pc = 0x48433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484338u;
    // 0x48433c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9970u, 0x484338u, 0x484340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484340u;
label_484340:
    // 0x484340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484348: 0x3e00008  jr          $ra
    ctx->pc = 0x484348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484348u;
        // 0x48434c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484350u;
}
