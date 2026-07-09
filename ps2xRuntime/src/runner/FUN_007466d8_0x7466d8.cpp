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

// Function: FUN_007466d8
// Address: 0x7466d8 - 0x7466f8
void FUN_007466d8_0x7466d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007466d8_0x7466d8");
#endif

    switch (ctx->pc) {
        case 0x7466ecu: goto label_7466ec;
        default: break;
    }

    ctx->pc = 0x7466d8u;

    // 0x7466d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7466d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7466dc: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7466DCu;
    {
        const bool branch_taken_0x7466dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7466E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466DCu;
        // 0x7466e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7466dc) {
            ctx->pc = 0x7466ECu;
            goto label_7466ec;
        }
    }
    ctx->pc = 0x7466E4u;
    // 0x7466e4: 0xc1d18c4  jal         func_746310
    ctx->pc = 0x7466E4u;
    SET_GPR_U32(ctx, 31, 0x7466ECu);
    ctx->pc = 0x7466E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7466E4u;
    // 0x7466e8: 0x8f84cd98  lw          $a0, -0x3268($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746310u, 0x7466E4u, 0x7466ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7466ECu;
label_7466ec:
    // 0x7466ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7466ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7466f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7466F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7466F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466F0u;
        // 0x7466f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7466F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7466F8u;
}
