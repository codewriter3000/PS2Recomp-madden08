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

// Function: FUN_00288418
// Address: 0x288418 - 0x288448
void FUN_00288418_0x288418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00288418_0x288418");
#endif

    switch (ctx->pc) {
        case 0x288434u: goto label_288434;
        case 0x28843cu: goto label_28843c;
        default: break;
    }

    ctx->pc = 0x288418u;

    // 0x288418: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x288418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28841c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28841cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x288420: 0x8c435838  lw          $v1, 0x5838($v0)
    ctx->pc = 0x288420u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885838u));
    // 0x288424: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x288424u;
    {
        const bool branch_taken_0x288424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x288428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288424u;
        // 0x288428: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288424) {
            ctx->pc = 0x288434u;
            goto label_288434;
        }
    }
    ctx->pc = 0x28842Cu;
    // 0x28842c: 0xc0a20f0  jal         func_2883C0
    ctx->pc = 0x28842Cu;
    SET_GPR_U32(ctx, 31, 0x288434u);
    ctx->pc = 0x2883C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2883C0u, 0x28842Cu, 0x288434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288434u;
label_288434:
    // 0x288434: 0xc0a20be  jal         func_2882F8
    ctx->pc = 0x288434u;
    SET_GPR_U32(ctx, 31, 0x28843Cu);
    ctx->pc = 0x2882F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2882F8u, 0x288434u, 0x28843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28843Cu;
label_28843c:
    // 0x28843c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28843cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x288440: 0x3e00008  jr          $ra
    ctx->pc = 0x288440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288440u;
        // 0x288444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288448u;
}
