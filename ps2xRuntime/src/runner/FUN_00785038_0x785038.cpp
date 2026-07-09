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

// Function: FUN_00785038
// Address: 0x785038 - 0x785058
void FUN_00785038_0x785038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00785038_0x785038");
#endif

    switch (ctx->pc) {
        case 0x785048u: goto label_785048;
        default: break;
    }

    ctx->pc = 0x785038u;

    // 0x785038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x785038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78503c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78503cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x785040: 0xc1e1408  jal         func_785020
    ctx->pc = 0x785040u;
    SET_GPR_U32(ctx, 31, 0x785048u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x785040u, 0x785048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785048u;
label_785048:
    // 0x785048: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x785048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x78504c: 0x8c62a50c  lw          $v0, -0x5AF4($v1)
    ctx->pc = 0x78504cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88A50Cu));
    // 0x785050: 0x3e00008  jr          $ra
    ctx->pc = 0x785050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785050u;
        // 0x785054: 0xac64a50c  sw          $a0, -0x5AF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944012), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785058u;
}
