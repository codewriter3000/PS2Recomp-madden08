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

// Function: FUN_0027f748
// Address: 0x27f748 - 0x27f778
void FUN_0027f748_0x27f748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f748_0x27f748");
#endif

    switch (ctx->pc) {
        case 0x27f764u: goto label_27f764;
        case 0x27f76cu: goto label_27f76c;
        default: break;
    }

    ctx->pc = 0x27f748u;

    // 0x27f748: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27f748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27f74c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27f74cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27f750: 0x8c4356b0  lw          $v1, 0x56B0($v0)
    ctx->pc = 0x27f750u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8856B0u));
    // 0x27f754: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27F754u;
    {
        const bool branch_taken_0x27f754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F754u;
        // 0x27f758: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f754) {
            ctx->pc = 0x27F764u;
            goto label_27f764;
        }
    }
    ctx->pc = 0x27F75Cu;
    // 0x27f75c: 0xc09fdbc  jal         func_27F6F0
    ctx->pc = 0x27F75Cu;
    SET_GPR_U32(ctx, 31, 0x27F764u);
    ctx->pc = 0x27F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F6F0u, 0x27F75Cu, 0x27F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F764u;
label_27f764:
    // 0x27f764: 0xc09fda4  jal         func_27F690
    ctx->pc = 0x27F764u;
    SET_GPR_U32(ctx, 31, 0x27F76Cu);
    ctx->pc = 0x27F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F690u, 0x27F764u, 0x27F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F76Cu;
label_27f76c:
    // 0x27f76c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f770: 0x3e00008  jr          $ra
    ctx->pc = 0x27F770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F770u;
        // 0x27f774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F778u;
}
