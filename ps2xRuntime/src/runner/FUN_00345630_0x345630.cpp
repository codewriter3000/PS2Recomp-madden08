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

// Function: FUN_00345630
// Address: 0x345630 - 0x345658
void FUN_00345630_0x345630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00345630_0x345630");
#endif

    switch (ctx->pc) {
        case 0x34564cu: goto label_34564c;
        default: break;
    }

    ctx->pc = 0x345630u;

    // 0x345630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x345630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x345634: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x345634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345638: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x345638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x34563c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34563cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345640: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x345640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x345644: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x345644u;
    SET_GPR_U32(ctx, 31, 0x34564Cu);
    ctx->pc = 0x345648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345644u;
    // 0x345648: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x345644u, 0x34564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34564Cu;
label_34564c:
    // 0x34564c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34564cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x345650: 0x3e00008  jr          $ra
    ctx->pc = 0x345650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345650u;
        // 0x345654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345658u;
}
