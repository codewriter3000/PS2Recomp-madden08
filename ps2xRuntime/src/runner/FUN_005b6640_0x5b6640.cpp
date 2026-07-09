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

// Function: FUN_005b6640
// Address: 0x5b6640 - 0x5b6670
void FUN_005b6640_0x5b6640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6640_0x5b6640");
#endif

    switch (ctx->pc) {
        case 0x5b6654u: goto label_5b6654;
        case 0x5b6660u: goto label_5b6660;
        default: break;
    }

    ctx->pc = 0x5b6640u;

    // 0x5b6640: 0x8f8498b0  lw          $a0, -0x6750($gp)
    ctx->pc = 0x5b6640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6644: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6644u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b664c: 0xc185d9e  jal         func_617678
    ctx->pc = 0x5B664Cu;
    SET_GPR_U32(ctx, 31, 0x5B6654u);
    ctx->pc = 0x5B6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B664Cu;
    // 0x5b6650: 0x24840530  addiu       $a0, $a0, 0x530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617678u, 0x5B664Cu, 0x5B6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6654u;
label_5b6654:
    // 0x5b6654: 0x8f8498b0  lw          $a0, -0x6750($gp)
    ctx->pc = 0x5b6654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6658: 0xc185d9e  jal         func_617678
    ctx->pc = 0x5B6658u;
    SET_GPR_U32(ctx, 31, 0x5B6660u);
    ctx->pc = 0x5B665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6658u;
    // 0x5b665c: 0x24840578  addiu       $a0, $a0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617678u, 0x5B6658u, 0x5B6660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6660u;
label_5b6660:
    // 0x5b6660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6664: 0xaf8098b0  sw          $zero, -0x6750($gp)
    ctx->pc = 0x5b6664u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940848), GPR_U32(ctx, 0));
    // 0x5b6668: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6668u;
        // 0x5b666c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6670u;
}
