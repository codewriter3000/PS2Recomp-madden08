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

// Function: FUN_00673760
// Address: 0x673760 - 0x67378c
void FUN_00673760_0x673760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00673760_0x673760");
#endif

    switch (ctx->pc) {
        case 0x673770u: goto label_673770;
        case 0x673780u: goto label_673780;
        default: break;
    }

    ctx->pc = 0x673760u;

    // 0x673760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673768: 0xc19cdc0  jal         func_673700
    ctx->pc = 0x673768u;
    SET_GPR_U32(ctx, 31, 0x673770u);
    ctx->pc = 0x673700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673700u, 0x673768u, 0x673770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673770u;
label_673770:
    // 0x673770: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673770u;
    {
        const bool branch_taken_0x673770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673770u;
        // 0x673774: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673770) {
            ctx->pc = 0x673784u;
            goto label_673784;
        }
    }
    ctx->pc = 0x673778u;
    // 0x673778: 0xc19cde6  jal         func_673798
    ctx->pc = 0x673778u;
    SET_GPR_U32(ctx, 31, 0x673780u);
    ctx->pc = 0x673798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673798u, 0x673778u, 0x673780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673780u;
label_673780:
    // 0x673780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_673784:
    // 0x673784: 0x3e00008  jr          $ra
    ctx->pc = 0x673784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673784u;
        // 0x673788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67378Cu;
}
