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

// Function: FUN_002aee48
// Address: 0x2aee48 - 0x2aee78
void FUN_002aee48_0x2aee48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aee48_0x2aee48");
#endif

    switch (ctx->pc) {
        case 0x2aee68u: goto label_2aee68;
        default: break;
    }

    ctx->pc = 0x2aee48u;

    // 0x2aee48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aee48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aee4c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2aee4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee50: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aee50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aee54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aee54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aee58: 0x24a5fa68  addiu       $a1, $a1, -0x598
    ctx->pc = 0x2aee58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965864));
    // 0x2aee5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aee5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AEE60u;
    SET_GPR_U32(ctx, 31, 0x2AEE68u);
    ctx->pc = 0x2AEE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEE60u;
    // 0x2aee64: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AEE60u, 0x2AEE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEE68u;
label_2aee68:
    // 0x2aee68: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2aee68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aee6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aee6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aee70: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEE70u;
        // 0x2aee74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEE78u;
}
