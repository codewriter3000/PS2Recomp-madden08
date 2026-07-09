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

// Function: FUN_0042a350
// Address: 0x42a350 - 0x42a37c
void FUN_0042a350_0x42a350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a350_0x42a350");
#endif

    switch (ctx->pc) {
        case 0x42a360u: goto label_42a360;
        case 0x42a370u: goto label_42a370;
        default: break;
    }

    ctx->pc = 0x42a350u;

    // 0x42a350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a358: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42A358u;
    SET_GPR_U32(ctx, 31, 0x42A360u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42A358u, 0x42A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A360u;
label_42a360:
    // 0x42a360: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42A360u;
    {
        const bool branch_taken_0x42a360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A360u;
        // 0x42a364: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a360) {
            ctx->pc = 0x42A374u;
            goto label_42a374;
        }
    }
    ctx->pc = 0x42A368u;
    // 0x42a368: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42A368u;
    SET_GPR_U32(ctx, 31, 0x42A370u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42A368u, 0x42A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A370u;
label_42a370:
    // 0x42a370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42a374:
    // 0x42a374: 0x3e00008  jr          $ra
    ctx->pc = 0x42A374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A374u;
        // 0x42a378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A37Cu;
}
