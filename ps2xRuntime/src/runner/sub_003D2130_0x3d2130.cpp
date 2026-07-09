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

// Function: sub_003D2130
// Address: 0x3d2130 - 0x3d2150
void sub_003D2130_0x3d2130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2130_0x3d2130");
#endif

    switch (ctx->pc) {
        case 0x3d2140u: goto label_3d2140;
        default: break;
    }

    ctx->pc = 0x3d2130u;

    // 0x3d2130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d2130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d2134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d2134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d2138: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3D2138u;
    SET_GPR_U32(ctx, 31, 0x3D2140u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D2138u, 0x3D2140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2140u;
label_3d2140:
    // 0x3d2140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d2140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d2144: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2144u;
        // 0x3d2148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D214Cu;
    // 0x3d214c: 0x0  nop
    ctx->pc = 0x3d214cu;
    // NOP
}
