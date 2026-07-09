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

// Function: FUN_00485198
// Address: 0x485198 - 0x4851d8
void FUN_00485198_0x485198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485198_0x485198");
#endif

    switch (ctx->pc) {
        case 0x4851a8u: goto label_4851a8;
        case 0x4851b0u: goto label_4851b0;
        case 0x4851b8u: goto label_4851b8;
        case 0x4851c0u: goto label_4851c0;
        case 0x4851c8u: goto label_4851c8;
        default: break;
    }

    ctx->pc = 0x485198u;

    // 0x485198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48519c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48519cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4851a0: 0xc157030  jal         func_55C0C0
    ctx->pc = 0x4851A0u;
    SET_GPR_U32(ctx, 31, 0x4851A8u);
    ctx->pc = 0x55C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C0C0u, 0x4851A0u, 0x4851A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851A8u;
label_4851a8:
    // 0x4851a8: 0xc18c62c  jal         func_6318B0
    ctx->pc = 0x4851A8u;
    SET_GPR_U32(ctx, 31, 0x4851B0u);
    ctx->pc = 0x6318B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318B0u, 0x4851A8u, 0x4851B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851B0u;
label_4851b0:
    // 0x4851b0: 0xc18ca5c  jal         func_632970
    ctx->pc = 0x4851B0u;
    SET_GPR_U32(ctx, 31, 0x4851B8u);
    ctx->pc = 0x632970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632970u, 0x4851B0u, 0x4851B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851B8u;
label_4851b8:
    // 0x4851b8: 0xc1a0cb6  jal         func_6832D8
    ctx->pc = 0x4851B8u;
    SET_GPR_U32(ctx, 31, 0x4851C0u);
    ctx->pc = 0x6832D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6832D8u, 0x4851B8u, 0x4851C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851C0u;
label_4851c0:
    // 0x4851c0: 0xc15cff4  jal         func_573FD0
    ctx->pc = 0x4851C0u;
    SET_GPR_U32(ctx, 31, 0x4851C8u);
    ctx->pc = 0x573FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573FD0u, 0x4851C0u, 0x4851C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4851C8u;
label_4851c8:
    // 0x4851c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4851c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4851cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4851ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4851d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4851D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4851D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4851D0u;
        // 0x4851d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4851D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4851D8u;
}
