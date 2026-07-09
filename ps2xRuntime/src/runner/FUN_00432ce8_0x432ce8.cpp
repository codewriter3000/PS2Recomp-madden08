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

// Function: FUN_00432ce8
// Address: 0x432ce8 - 0x432d04
void FUN_00432ce8_0x432ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00432ce8_0x432ce8");
#endif

    switch (ctx->pc) {
        case 0x432cf8u: goto label_432cf8;
        default: break;
    }

    ctx->pc = 0x432ce8u;

    // 0x432ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x432ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x432cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432cf0: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x432CF0u;
    SET_GPR_U32(ctx, 31, 0x432CF8u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x432CF0u, 0x432CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432CF8u;
label_432cf8:
    // 0x432cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x432cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x432CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432CFCu;
        // 0x432d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432D04u;
}
