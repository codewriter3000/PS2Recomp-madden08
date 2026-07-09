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

// Function: FUN_003adb08
// Address: 0x3adb08 - 0x3adb30
void FUN_003adb08_0x3adb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003adb08_0x3adb08");
#endif

    switch (ctx->pc) {
        case 0x3adb24u: goto label_3adb24;
        default: break;
    }

    ctx->pc = 0x3adb08u;

    // 0x3adb08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3adb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3adb0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3adb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3adb10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3adb10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3adb14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3adb18: 0x24a575e8  addiu       $a1, $a1, 0x75E8
    ctx->pc = 0x3adb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30184));
    // 0x3adb1c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3ADB1Cu;
    SET_GPR_U32(ctx, 31, 0x3ADB24u);
    ctx->pc = 0x3ADB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADB1Cu;
    // 0x3adb20: 0x24c61ad0  addiu       $a2, $a2, 0x1AD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3ADB1Cu, 0x3ADB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADB24u;
label_3adb24:
    // 0x3adb24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3adb24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3adb28: 0x3e00008  jr          $ra
    ctx->pc = 0x3ADB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADB28u;
        // 0x3adb2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADB30u;
}
