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

// Function: sub_0046D558
// Address: 0x46d558 - 0x46d588
void sub_0046D558_0x46d558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046D558_0x46d558");
#endif

    switch (ctx->pc) {
        case 0x46d568u: goto label_46d568;
        default: break;
    }

    ctx->pc = 0x46d558u;

    // 0x46d558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46d558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46d55c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d560: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x46D560u;
    SET_GPR_U32(ctx, 31, 0x46D568u);
    ctx->pc = 0x46D564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D560u;
    // 0x46d564: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x46D560u, 0x46D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D568u;
label_46d568:
    // 0x46d568: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x46d568u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d56c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d570: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x46d570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x46d574: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x46d574u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x46d578: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x46d578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x46d57c: 0x3e00008  jr          $ra
    ctx->pc = 0x46D57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D57Cu;
        // 0x46d580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D584u;
    // 0x46d584: 0x0  nop
    ctx->pc = 0x46d584u;
    // NOP
}
