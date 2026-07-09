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

// Function: FUN_0057f5d0
// Address: 0x57f5d0 - 0x57f5f0
void FUN_0057f5d0_0x57f5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057f5d0_0x57f5d0");
#endif

    switch (ctx->pc) {
        case 0x57f5e4u: goto label_57f5e4;
        default: break;
    }

    ctx->pc = 0x57f5d0u;

    // 0x57f5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57f5d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57f5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57f5d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f5dc: 0xc15fd6c  jal         func_57F5B0
    ctx->pc = 0x57F5DCu;
    SET_GPR_U32(ctx, 31, 0x57F5E4u);
    ctx->pc = 0x57F5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F5DCu;
    // 0x57f5e0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F5B0u, 0x57F5DCu, 0x57F5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F5E4u;
label_57f5e4:
    // 0x57f5e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x57F5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F5E8u;
        // 0x57f5ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F5F0u;
}
