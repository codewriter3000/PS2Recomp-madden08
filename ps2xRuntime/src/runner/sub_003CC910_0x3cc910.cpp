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

// Function: sub_003CC910
// Address: 0x3cc910 - 0x3cc938
void sub_003CC910_0x3cc910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC910_0x3cc910");
#endif

    switch (ctx->pc) {
        case 0x3cc928u: goto label_3cc928;
        default: break;
    }

    ctx->pc = 0x3cc910u;

    // 0x3cc910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3cc910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3cc914: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3cc914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3cc918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cc91c: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x3cc91cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3cc920: 0xc0f975c  jal         func_3E5D70
    ctx->pc = 0x3CC920u;
    SET_GPR_U32(ctx, 31, 0x3CC928u);
    ctx->pc = 0x3CC924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC920u;
    // 0x3cc924: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5D70u, 0x3CC920u, 0x3CC928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC928u;
label_3cc928:
    // 0x3cc928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cc92c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CC92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC92Cu;
        // 0x3cc930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC934u;
    // 0x3cc934: 0x0  nop
    ctx->pc = 0x3cc934u;
    // NOP
}
