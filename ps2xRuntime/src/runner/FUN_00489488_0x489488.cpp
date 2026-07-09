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

// Function: FUN_00489488
// Address: 0x489488 - 0x4894a8
void FUN_00489488_0x489488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489488_0x489488");
#endif

    switch (ctx->pc) {
        case 0x489498u: goto label_489498;
        default: break;
    }

    ctx->pc = 0x489488u;

    // 0x489488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48948c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48948cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489490: 0xc1a0374  jal         func_680DD0
    ctx->pc = 0x489490u;
    SET_GPR_U32(ctx, 31, 0x489498u);
    ctx->pc = 0x680DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DD0u, 0x489490u, 0x489498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489498u;
label_489498:
    // 0x489498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48949c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48949cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4894a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4894A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4894A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4894A0u;
        // 0x4894a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4894A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4894A8u;
}
