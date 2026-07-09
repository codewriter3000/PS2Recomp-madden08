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

// Function: FUN_006fbed8
// Address: 0x6fbed8 - 0x6fbefc
void FUN_006fbed8_0x6fbed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fbed8_0x6fbed8");
#endif

    switch (ctx->pc) {
        case 0x6fbeecu: goto label_6fbeec;
        default: break;
    }

    ctx->pc = 0x6fbed8u;

    // 0x6fbed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbedc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fbedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fbee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbee4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FBEE4u;
    SET_GPR_U32(ctx, 31, 0x6FBEECu);
    ctx->pc = 0x6FBEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBEE4u;
    // 0x6fbee8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FBEE4u, 0x6FBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBEECu;
label_6fbeec:
    // 0x6fbeec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fbef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fbef4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBEF4u;
        // 0x6fbef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBEFCu;
}
