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

// Function: FUN_003d0490
// Address: 0x3d0490 - 0x3d04b4
void FUN_003d0490_0x3d0490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d0490_0x3d0490");
#endif

    switch (ctx->pc) {
        case 0x3d04a8u: goto label_3d04a8;
        default: break;
    }

    ctx->pc = 0x3d0490u;

    // 0x3d0490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d0490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d0494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d0498: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3d0498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3d049c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3d049cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d04a0: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3D04A0u;
    SET_GPR_U32(ctx, 31, 0x3D04A8u);
    ctx->pc = 0x3D04A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D04A0u;
    // 0x3d04a4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3D04A0u, 0x3D04A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D04A8u;
label_3d04a8:
    // 0x3d04a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d04a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d04ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3D04ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D04ACu;
        // 0x3d04b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D04ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D04B4u;
}
