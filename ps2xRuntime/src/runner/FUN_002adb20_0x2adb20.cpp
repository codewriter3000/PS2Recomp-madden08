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

// Function: FUN_002adb20
// Address: 0x2adb20 - 0x2adb60
void FUN_002adb20_0x2adb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002adb20_0x2adb20");
#endif

    switch (ctx->pc) {
        case 0x2adb30u: goto label_2adb30;
        case 0x2adb38u: goto label_2adb38;
        case 0x2adb50u: goto label_2adb50;
        default: break;
    }

    ctx->pc = 0x2adb20u;

    // 0x2adb20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2adb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2adb24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2adb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2adb28: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2ADB28u;
    SET_GPR_U32(ctx, 31, 0x2ADB30u);
    ctx->pc = 0x2ADB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADB28u;
    // 0x2adb2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2ADB28u, 0x2ADB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADB30u;
label_2adb30:
    // 0x2adb30: 0xc0aae08  jal         func_2AB820
    ctx->pc = 0x2ADB30u;
    SET_GPR_U32(ctx, 31, 0x2ADB38u);
    ctx->pc = 0x2ADB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADB30u;
    // 0x2adb34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB820u, 0x2ADB30u, 0x2ADB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADB38u;
label_2adb38:
    // 0x2adb38: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2adb38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2adb3c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2adb3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adb40: 0x24a50518  addiu       $a1, $a1, 0x518
    ctx->pc = 0x2adb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1304));
    // 0x2adb44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2adb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adb48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADB48u;
    SET_GPR_U32(ctx, 31, 0x2ADB50u);
    ctx->pc = 0x2ADB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADB48u;
    // 0x2adb4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADB48u, 0x2ADB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADB50u;
label_2adb50:
    // 0x2adb50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2adb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2adb54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2adb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2adb58: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADB58u;
        // 0x2adb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADB60u;
}
