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

// Function: FUN_004c0d40
// Address: 0x4c0d40 - 0x4c0d60
void FUN_004c0d40_0x4c0d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0d40_0x4c0d40");
#endif

    switch (ctx->pc) {
        case 0x4c0d54u: goto label_4c0d54;
        default: break;
    }

    ctx->pc = 0x4c0d40u;

    // 0x4c0d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c0d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c0d44: 0x27858c28  addiu       $a1, $gp, -0x73D8
    ctx->pc = 0x4c0d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937640));
    // 0x4c0d48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0d4c: 0xc12e09a  jal         func_4B8268
    ctx->pc = 0x4C0D4Cu;
    SET_GPR_U32(ctx, 31, 0x4C0D54u);
    ctx->pc = 0x4B8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8268u, 0x4C0D4Cu, 0x4C0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0D54u;
label_4c0d54:
    // 0x4c0d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0d58: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0D58u;
        // 0x4c0d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0D60u;
}
