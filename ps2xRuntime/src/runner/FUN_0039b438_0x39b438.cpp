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

// Function: FUN_0039b438
// Address: 0x39b438 - 0x39b460
void FUN_0039b438_0x39b438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b438_0x39b438");
#endif

    switch (ctx->pc) {
        case 0x39b454u: goto label_39b454;
        default: break;
    }

    ctx->pc = 0x39b438u;

    // 0x39b438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b43c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x39b440: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39b440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39b444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39b444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39b448: 0xaf8238c8  sw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b448u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14536), GPR_U32(ctx, 2));
    // 0x39b44c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x39B44Cu;
    SET_GPR_U32(ctx, 31, 0x39B454u);
    ctx->pc = 0x39B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B44Cu;
    // 0x39b450: 0x24a52f80  addiu       $a1, $a1, 0x2F80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39B44Cu, 0x39B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B454u;
label_39b454:
    // 0x39b454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b458: 0x3e00008  jr          $ra
    ctx->pc = 0x39B458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B458u;
        // 0x39b45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B460u;
}
