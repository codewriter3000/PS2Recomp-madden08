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

// Function: FUN_002b0b90
// Address: 0x2b0b90 - 0x2b0bd0
void FUN_002b0b90_0x2b0b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b0b90_0x2b0b90");
#endif

    switch (ctx->pc) {
        case 0x2b0bb8u: goto label_2b0bb8;
        case 0x2b0bc4u: goto label_2b0bc4;
        default: break;
    }

    ctx->pc = 0x2b0b90u;

    // 0x2b0b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b0b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b0b94: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b0b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b0b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b0b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b0b9c: 0x248462a0  addiu       $a0, $a0, 0x62A0
    ctx->pc = 0x2b0b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25248));
    // 0x2b0ba0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b0ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0ba4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x2b0ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b0ba8: 0xaf800210  sw          $zero, 0x210($gp)
    ctx->pc = 0x2b0ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 528), GPR_U32(ctx, 0));
    // 0x2b0bac: 0xaf800214  sw          $zero, 0x214($gp)
    ctx->pc = 0x2b0bacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 532), GPR_U32(ctx, 0));
    // 0x2b0bb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2B0BB0u;
    SET_GPR_U32(ctx, 31, 0x2B0BB8u);
    ctx->pc = 0x2B0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0BB0u;
    // 0x2b0bb4: 0xaf800218  sw          $zero, 0x218($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2B0BB0u, 0x2B0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0BB8u;
label_2b0bb8:
    // 0x2b0bb8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b0bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b0bbc: 0xc0ac314  jal         func_2B0C50
    ctx->pc = 0x2B0BBCu;
    SET_GPR_U32(ctx, 31, 0x2B0BC4u);
    ctx->pc = 0x2B0BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0BBCu;
    // 0x2b0bc0: 0x24846278  addiu       $a0, $a0, 0x6278 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0C50u, 0x2B0BBCu, 0x2B0BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0BC4u;
label_2b0bc4:
    // 0x2b0bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b0bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0BC8u;
        // 0x2b0bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0BD0u;
}
