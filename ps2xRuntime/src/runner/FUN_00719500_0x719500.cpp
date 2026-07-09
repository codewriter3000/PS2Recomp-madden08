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

// Function: FUN_00719500
// Address: 0x719500 - 0x719528
void FUN_00719500_0x719500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00719500_0x719500");
#endif

    switch (ctx->pc) {
        case 0x71951cu: goto label_71951c;
        default: break;
    }

    ctx->pc = 0x719500u;

    // 0x719500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x719500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x719504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x719504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x719508: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x719508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x71950c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x71950cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x719510: 0x8ca52c20  lw          $a1, 0x2C20($a1)
    ctx->pc = 0x719510u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912C20u));
    // 0x719514: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x719514u;
    SET_GPR_U32(ctx, 31, 0x71951Cu);
    ctx->pc = 0x719518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719514u;
    // 0x719518: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x719514u, 0x71951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71951Cu;
label_71951c:
    // 0x71951c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71951cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x719520: 0x3e00008  jr          $ra
    ctx->pc = 0x719520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719520u;
        // 0x719524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719528u;
}
