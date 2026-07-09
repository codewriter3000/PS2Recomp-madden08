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

// Function: FUN_00483a60
// Address: 0x483a60 - 0x483a80
void FUN_00483a60_0x483a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483a60_0x483a60");
#endif

    switch (ctx->pc) {
        case 0x483a70u: goto label_483a70;
        default: break;
    }

    ctx->pc = 0x483a60u;

    // 0x483a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483a68: 0xc11be5e  jal         func_46F978
    ctx->pc = 0x483A68u;
    SET_GPR_U32(ctx, 31, 0x483A70u);
    ctx->pc = 0x46F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F978u, 0x483A68u, 0x483A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483A70u;
label_483a70:
    // 0x483a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483a78: 0x3e00008  jr          $ra
    ctx->pc = 0x483A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483A78u;
        // 0x483a7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A80u;
}
