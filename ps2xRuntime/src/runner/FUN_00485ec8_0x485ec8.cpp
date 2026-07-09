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

// Function: FUN_00485ec8
// Address: 0x485ec8 - 0x485f00
void FUN_00485ec8_0x485ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485ec8_0x485ec8");
#endif

    switch (ctx->pc) {
        case 0x485ee0u: goto label_485ee0;
        case 0x485ee8u: goto label_485ee8;
        case 0x485ef0u: goto label_485ef0;
        default: break;
    }

    ctx->pc = 0x485ec8u;

    // 0x485ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485ecc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x485eccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x485ed0: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x485ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x485ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485ed8: 0xc16cb92  jal         func_5B2E48
    ctx->pc = 0x485ED8u;
    SET_GPR_U32(ctx, 31, 0x485EE0u);
    ctx->pc = 0x5B2E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2E48u, 0x485ED8u, 0x485EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EE0u;
label_485ee0:
    // 0x485ee0: 0xc16d11a  jal         func_5B4468
    ctx->pc = 0x485EE0u;
    SET_GPR_U32(ctx, 31, 0x485EE8u);
    ctx->pc = 0x5B4468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4468u, 0x485EE0u, 0x485EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EE8u;
label_485ee8:
    // 0x485ee8: 0xc16c258  jal         func_5B0960
    ctx->pc = 0x485EE8u;
    SET_GPR_U32(ctx, 31, 0x485EF0u);
    ctx->pc = 0x5B0960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0960u, 0x485EE8u, 0x485EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EF0u;
label_485ef0:
    // 0x485ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x485EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485EF8u;
        // 0x485efc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485F00u;
}
