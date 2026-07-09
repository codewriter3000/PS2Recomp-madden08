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

// Function: sub_00592180
// Address: 0x592180 - 0x5921a8
void sub_00592180_0x592180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00592180_0x592180");
#endif

    switch (ctx->pc) {
        case 0x592190u: goto label_592190;
        case 0x592198u: goto label_592198;
        default: break;
    }

    ctx->pc = 0x592180u;

    // 0x592180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x592180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x592184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x592184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x592188: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x592188u;
    SET_GPR_U32(ctx, 31, 0x592190u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x592188u, 0x592190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592190u;
label_592190:
    // 0x592190: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x592190u;
    SET_GPR_U32(ctx, 31, 0x592198u);
    ctx->pc = 0x592194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592190u;
    // 0x592194: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x592190u, 0x592198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592198u;
label_592198:
    // 0x592198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x592198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59219c: 0x3e00008  jr          $ra
    ctx->pc = 0x59219Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5921A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59219Cu;
        // 0x5921a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59219Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5921A4u;
    // 0x5921a4: 0x0  nop
    ctx->pc = 0x5921a4u;
    // NOP
}
