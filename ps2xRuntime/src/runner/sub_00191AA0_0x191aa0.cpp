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

// Function: sub_00191AA0
// Address: 0x191aa0 - 0x191ae8
void sub_00191AA0_0x191aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191AA0_0x191aa0");
#endif

    switch (ctx->pc) {
        case 0x191ac0u: goto label_191ac0;
        case 0x191ad4u: goto label_191ad4;
        default: break;
    }

    ctx->pc = 0x191aa0u;

    // 0x191aa0: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191aa4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191aa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191aa8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191ab0: 0x24a54f10  addiu       $a1, $a1, 0x4F10
    ctx->pc = 0x191ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20240));
    // 0x191ab4: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x191ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191ab8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191AB8u;
    SET_GPR_U32(ctx, 31, 0x191AC0u);
    ctx->pc = 0x191ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191AB8u;
    // 0x191abc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191AB8u, 0x191AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191AC0u;
label_191ac0:
    // 0x191ac0: 0x8f83d6c8  lw          $v1, -0x2938($gp)
    ctx->pc = 0x191ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191ac4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x191ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191ac8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x191ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x191acc: 0xc087d62  jal         func_21F588
    ctx->pc = 0x191ACCu;
    SET_GPR_U32(ctx, 31, 0x191AD4u);
    ctx->pc = 0x191AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191ACCu;
    // 0x191ad0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F588u, 0x191ACCu, 0x191AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191AD4u;
label_191ad4:
    // 0x191ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191ad8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191ad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191adc: 0x3e00008  jr          $ra
    ctx->pc = 0x191ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191ADCu;
        // 0x191ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191AE4u;
    // 0x191ae4: 0x0  nop
    ctx->pc = 0x191ae4u;
    // NOP
}
