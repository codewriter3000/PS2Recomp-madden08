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

// Function: FUN_00466908
// Address: 0x466908 - 0x466928
void FUN_00466908_0x466908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466908_0x466908");
#endif

    switch (ctx->pc) {
        case 0x466918u: goto label_466918;
        default: break;
    }

    ctx->pc = 0x466908u;

    // 0x466908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46690c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46690cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466910: 0xc116e86  jal         func_45BA18
    ctx->pc = 0x466910u;
    SET_GPR_U32(ctx, 31, 0x466918u);
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x466910u, 0x466918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466918u;
label_466918:
    // 0x466918: 0x8c4200a0  lw          $v0, 0xA0($v0)
    ctx->pc = 0x466918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x46691c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46691cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466920: 0x3e00008  jr          $ra
    ctx->pc = 0x466920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466920u;
        // 0x466924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466928u;
}
