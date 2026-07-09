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

// Function: FUN_00577440
// Address: 0x577440 - 0x577470
void FUN_00577440_0x577440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00577440_0x577440");
#endif

    switch (ctx->pc) {
        case 0x577464u: goto label_577464;
        default: break;
    }

    ctx->pc = 0x577440u;

    // 0x577440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x577440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x577444: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x577444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x577448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57744c: 0x244277f8  addiu       $v0, $v0, 0x77F8
    ctx->pc = 0x57744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30712));
    // 0x577450: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x577450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x577454: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x577454u;
    {
        const bool branch_taken_0x577454 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x577458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577454u;
        // 0x577458: 0xac820bb0  sw          $v0, 0xBB0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2992), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577454) {
            ctx->pc = 0x577464u;
            goto label_577464;
        }
    }
    ctx->pc = 0x57745Cu;
    // 0x57745c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x57745Cu;
    SET_GPR_U32(ctx, 31, 0x577464u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x57745Cu, 0x577464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577464u;
label_577464:
    // 0x577464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577468: 0x3e00008  jr          $ra
    ctx->pc = 0x577468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577468u;
        // 0x57746c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577470u;
}
