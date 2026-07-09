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

// Function: FUN_0048b670
// Address: 0x48b670 - 0x48b690
void FUN_0048b670_0x48b670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b670_0x48b670");
#endif

    switch (ctx->pc) {
        case 0x48b680u: goto label_48b680;
        default: break;
    }

    ctx->pc = 0x48b670u;

    // 0x48b670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b678: 0xc1f4aea  jal         func_7D2BA8
    ctx->pc = 0x48B678u;
    SET_GPR_U32(ctx, 31, 0x48B680u);
    ctx->pc = 0x7D2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2BA8u, 0x48B678u, 0x48B680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B680u;
label_48b680:
    // 0x48b680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b688: 0x3e00008  jr          $ra
    ctx->pc = 0x48B688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B688u;
        // 0x48b68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B690u;
}
