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

// Function: sub_0069E3B8
// Address: 0x69e3b8 - 0x69e3e0
void sub_0069E3B8_0x69e3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069E3B8_0x69e3b8");
#endif

    switch (ctx->pc) {
        case 0x69e3ccu: goto label_69e3cc;
        default: break;
    }

    ctx->pc = 0x69e3b8u;

    // 0x69e3b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69e3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69e3bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69e3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e3c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69e3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69e3c4: 0xc1c2510  jal         func_709440
    ctx->pc = 0x69E3C4u;
    SET_GPR_U32(ctx, 31, 0x69E3CCu);
    ctx->pc = 0x69E3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E3C4u;
    // 0x69e3c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x69E3C4u, 0x69E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E3CCu;
label_69e3cc:
    // 0x69e3cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x69e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e3d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69e3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x69E3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E3D4u;
        // 0x69e3d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E3DCu;
    // 0x69e3dc: 0x0  nop
    ctx->pc = 0x69e3dcu;
    // NOP
}
