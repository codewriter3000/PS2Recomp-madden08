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

// Function: FUN_0045e810
// Address: 0x45e810 - 0x45e838
void FUN_0045e810_0x45e810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045e810_0x45e810");
#endif

    switch (ctx->pc) {
        case 0x45e828u: goto label_45e828;
        default: break;
    }

    ctx->pc = 0x45e810u;

    // 0x45e810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45e810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45e814: 0x8f8421c8  lw          $a0, 0x21C8($gp)
    ctx->pc = 0x45e814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8648)));
    // 0x45e818: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x45E818u;
    {
        const bool branch_taken_0x45e818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E818u;
        // 0x45e81c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e818) {
            ctx->pc = 0x45E828u;
            goto label_45e828;
        }
    }
    ctx->pc = 0x45E820u;
    // 0x45e820: 0xc117a2e  jal         func_45E8B8
    ctx->pc = 0x45E820u;
    SET_GPR_U32(ctx, 31, 0x45E828u);
    ctx->pc = 0x45E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E820u;
    // 0x45e824: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E8B8u, 0x45E820u, 0x45E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E828u;
label_45e828:
    // 0x45e828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45e828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45e82c: 0xaf8021c8  sw          $zero, 0x21C8($gp)
    ctx->pc = 0x45e82cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8648), GPR_U32(ctx, 0));
    // 0x45e830: 0x3e00008  jr          $ra
    ctx->pc = 0x45E830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E830u;
        // 0x45e834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45E838u;
}
