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

// Function: FUN_003a3fb0
// Address: 0x3a3fb0 - 0x3a3fd8
void FUN_003a3fb0_0x3a3fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3fb0_0x3a3fb0");
#endif

    switch (ctx->pc) {
        case 0x3a3fc4u: goto label_3a3fc4;
        case 0x3a3fccu: goto label_3a3fcc;
        default: break;
    }

    ctx->pc = 0x3a3fb0u;

    // 0x3a3fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3fb4: 0x8f824080  lw          $v0, 0x4080($gp)
    ctx->pc = 0x3a3fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
    // 0x3a3fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a3fbc: 0xc0e4e0e  jal         func_393838
    ctx->pc = 0x3A3FBCu;
    SET_GPR_U32(ctx, 31, 0x3A3FC4u);
    ctx->pc = 0x3A3FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3FBCu;
    // 0x3a3fc0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393838u, 0x3A3FBCu, 0x3A3FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3FC4u;
label_3a3fc4:
    // 0x3a3fc4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A3FC4u;
    SET_GPR_U32(ctx, 31, 0x3A3FCCu);
    ctx->pc = 0x3A3FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3FC4u;
    // 0x3a3fc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3FC4u, 0x3A3FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3FCCu;
label_3a3fcc:
    // 0x3a3fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FD0u;
        // 0x3a3fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3FD8u;
}
