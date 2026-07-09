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

// Function: sub_001C9828
// Address: 0x1c9828 - 0x1c9850
void sub_001C9828_0x1c9828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9828_0x1c9828");
#endif

    switch (ctx->pc) {
        case 0x1c9840u: goto label_1c9840;
        default: break;
    }

    ctx->pc = 0x1c9828u;

    // 0x1c9828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c9828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c982c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c982cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c9830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c9830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c9834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9838u;
    SET_GPR_U32(ctx, 31, 0x1C9840u);
    ctx->pc = 0x1C983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9838u;
    // 0x1c983c: 0x24a53778  addiu       $a1, $a1, 0x3778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9838u, 0x1C9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9840u;
label_1c9840:
    // 0x1c9840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c9840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9844: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9844u;
        // 0x1c9848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C984Cu;
    // 0x1c984c: 0x0  nop
    ctx->pc = 0x1c984cu;
    // NOP
}
