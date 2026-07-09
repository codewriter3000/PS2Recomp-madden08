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

// Function: FUN_005e7320
// Address: 0x5e7320 - 0x5e7340
void FUN_005e7320_0x5e7320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e7320_0x5e7320");
#endif

    switch (ctx->pc) {
        case 0x5e7334u: goto label_5e7334;
        default: break;
    }

    ctx->pc = 0x5e7320u;

    // 0x5e7320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e7320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e7324: 0x8f849a30  lw          $a0, -0x65D0($gp)
    ctx->pc = 0x5e7324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e7328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e7328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e732c: 0xc17d6d8  jal         func_5F5B60
    ctx->pc = 0x5E732Cu;
    SET_GPR_U32(ctx, 31, 0x5E7334u);
    ctx->pc = 0x5F5B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5B60u, 0x5E732Cu, 0x5E7334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7334u;
label_5e7334:
    // 0x5e7334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e7334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e7338: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7338u;
        // 0x5e733c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7340u;
}
