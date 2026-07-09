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

// Function: sub_002A88B0
// Address: 0x2a88b0 - 0x2a8900
void sub_002A88B0_0x2a88b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A88B0_0x2a88b0");
#endif

    switch (ctx->pc) {
        case 0x2a88c4u: goto label_2a88c4;
        case 0x2a88d0u: goto label_2a88d0;
        default: break;
    }

    ctx->pc = 0x2a88b0u;

    // 0x2a88b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a88b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a88b4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2a88b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2a88b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a88b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a88bc: 0xc0aa218  jal         func_2A8860
    ctx->pc = 0x2A88BCu;
    SET_GPR_U32(ctx, 31, 0x2A88C4u);
    ctx->pc = 0x2A88C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A88BCu;
    // 0x2a88c0: 0x248460a0  addiu       $a0, $a0, 0x60A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8860u, 0x2A88BCu, 0x2A88C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A88C4u;
label_2a88c4:
    // 0x2a88c4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2a88c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2a88c8: 0xc0aa218  jal         func_2A8860
    ctx->pc = 0x2A88C8u;
    SET_GPR_U32(ctx, 31, 0x2A88D0u);
    ctx->pc = 0x2A88CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A88C8u;
    // 0x2a88cc: 0x248460b0  addiu       $a0, $a0, 0x60B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8860u, 0x2A88C8u, 0x2A88D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A88D0u;
label_2a88d0:
    // 0x2a88d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a88d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a88d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a88d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a88d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a88d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a88dc: 0xaf80ffcc  sw          $zero, -0x34($gp)
    ctx->pc = 0x2a88dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967244), GPR_U32(ctx, 0));
    // 0x2a88e0: 0xaf80ffd0  sw          $zero, -0x30($gp)
    ctx->pc = 0x2a88e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967248), GPR_U32(ctx, 0));
    // 0x2a88e4: 0xaf82ffc8  sw          $v0, -0x38($gp)
    ctx->pc = 0x2a88e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967240), GPR_U32(ctx, 2));
    // 0x2a88e8: 0xaf80ffd8  sw          $zero, -0x28($gp)
    ctx->pc = 0x2a88e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967256), GPR_U32(ctx, 0));
    // 0x2a88ec: 0xa380ffdc  sb          $zero, -0x24($gp)
    ctx->pc = 0x2a88ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294967260), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a88f0: 0xaf80ffd4  sw          $zero, -0x2C($gp)
    ctx->pc = 0x2a88f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967252), GPR_U32(ctx, 0));
    // 0x2a88f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A88F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A88F4u;
        // 0x2a88f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A88F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A88FCu;
    // 0x2a88fc: 0x0  nop
    ctx->pc = 0x2a88fcu;
    // NOP
}
