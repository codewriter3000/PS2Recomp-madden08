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

// Function: FUN_0035d568
// Address: 0x35d568 - 0x35d590
void FUN_0035d568_0x35d568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d568_0x35d568");
#endif

    switch (ctx->pc) {
        case 0x35d584u: goto label_35d584;
        default: break;
    }

    ctx->pc = 0x35d568u;

    // 0x35d568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35d568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35d56c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35d56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35d570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d574: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35d578: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x35d578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x35d57c: 0xc0fa970  jal         func_3EA5C0
    ctx->pc = 0x35D57Cu;
    SET_GPR_U32(ctx, 31, 0x35D584u);
    ctx->pc = 0x35D580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D57Cu;
    // 0x35d580: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA5C0u, 0x35D57Cu, 0x35D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D584u;
label_35d584:
    // 0x35d584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d588: 0x3e00008  jr          $ra
    ctx->pc = 0x35D588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D588u;
        // 0x35d58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D590u;
}
