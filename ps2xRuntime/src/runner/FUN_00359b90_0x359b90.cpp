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

// Function: FUN_00359b90
// Address: 0x359b90 - 0x359bbc
void FUN_00359b90_0x359b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359b90_0x359b90");
#endif

    switch (ctx->pc) {
        case 0x359ba0u: goto label_359ba0;
        default: break;
    }

    ctx->pc = 0x359b90u;

    // 0x359b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x359b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x359b98: 0xc0d676e  jal         func_359DB8
    ctx->pc = 0x359B98u;
    SET_GPR_U32(ctx, 31, 0x359BA0u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359B98u, 0x359BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359BA0u;
label_359ba0:
    // 0x359ba0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x359BA0u;
    {
        const bool branch_taken_0x359ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x359BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BA0u;
        // 0x359ba4: 0x2442007c  addiu       $v0, $v0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359ba0) {
            ctx->pc = 0x359BB0u;
            goto label_359bb0;
        }
    }
    ctx->pc = 0x359BA8u;
    // 0x359ba8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x359ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x359bac: 0x2442feb8  addiu       $v0, $v0, -0x148
    ctx->pc = 0x359bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966968));
label_359bb0:
    // 0x359bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x359BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BB4u;
        // 0x359bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359BBCu;
}
