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

// Function: FUN_0041ad48
// Address: 0x41ad48 - 0x41ad74
void FUN_0041ad48_0x41ad48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ad48_0x41ad48");
#endif

    switch (ctx->pc) {
        case 0x41ad58u: goto label_41ad58;
        case 0x41ad68u: goto label_41ad68;
        default: break;
    }

    ctx->pc = 0x41ad48u;

    // 0x41ad48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ad48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ad4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ad4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ad50: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x41AD50u;
    SET_GPR_U32(ctx, 31, 0x41AD58u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x41AD50u, 0x41AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD58u;
label_41ad58:
    // 0x41ad58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41AD58u;
    {
        const bool branch_taken_0x41ad58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AD58u;
        // 0x41ad5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ad58) {
            ctx->pc = 0x41AD6Cu;
            goto label_41ad6c;
        }
    }
    ctx->pc = 0x41AD60u;
    // 0x41ad60: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x41AD60u;
    SET_GPR_U32(ctx, 31, 0x41AD68u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x41AD60u, 0x41AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD68u;
label_41ad68:
    // 0x41ad68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ad68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41ad6c:
    // 0x41ad6c: 0x3e00008  jr          $ra
    ctx->pc = 0x41AD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AD6Cu;
        // 0x41ad70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AD74u;
}
