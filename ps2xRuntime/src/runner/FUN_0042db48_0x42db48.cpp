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

// Function: FUN_0042db48
// Address: 0x42db48 - 0x42db74
void FUN_0042db48_0x42db48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042db48_0x42db48");
#endif

    switch (ctx->pc) {
        case 0x42db58u: goto label_42db58;
        case 0x42db68u: goto label_42db68;
        default: break;
    }

    ctx->pc = 0x42db48u;

    // 0x42db48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42db48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42db4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42db4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42db50: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42DB50u;
    SET_GPR_U32(ctx, 31, 0x42DB58u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42DB50u, 0x42DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB58u;
label_42db58:
    // 0x42db58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42DB58u;
    {
        const bool branch_taken_0x42db58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DB58u;
        // 0x42db5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42db58) {
            ctx->pc = 0x42DB6Cu;
            goto label_42db6c;
        }
    }
    ctx->pc = 0x42DB60u;
    // 0x42db60: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42DB60u;
    SET_GPR_U32(ctx, 31, 0x42DB68u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42DB60u, 0x42DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB68u;
label_42db68:
    // 0x42db68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42db68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42db6c:
    // 0x42db6c: 0x3e00008  jr          $ra
    ctx->pc = 0x42DB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DB6Cu;
        // 0x42db70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DB74u;
}
