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

// Function: FUN_003d31b0
// Address: 0x3d31b0 - 0x3d31e0
void FUN_003d31b0_0x3d31b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d31b0_0x3d31b0");
#endif

    switch (ctx->pc) {
        case 0x3d31d4u: goto label_3d31d4;
        default: break;
    }

    ctx->pc = 0x3d31b0u;

    // 0x3d31b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d31b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d31b4: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x3d31b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d31b8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x3d31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d31bc: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x3d31bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x3d31c0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3d31c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3d31c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d31c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d31c8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3d31c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3d31cc: 0xc0f4a94  jal         func_3D2A50
    ctx->pc = 0x3D31CCu;
    SET_GPR_U32(ctx, 31, 0x3D31D4u);
    ctx->pc = 0x3D31D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D31CCu;
    // 0x3d31d0: 0xafac0010  sw          $t4, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2A50u, 0x3D31CCu, 0x3D31D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D31D4u;
label_3d31d4:
    // 0x3d31d4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3d31d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d31d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D31D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D31D8u;
        // 0x3d31dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D31D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D31E0u;
}
