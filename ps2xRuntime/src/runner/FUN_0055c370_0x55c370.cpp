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

// Function: FUN_0055c370
// Address: 0x55c370 - 0x55c3bc
void FUN_0055c370_0x55c370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c370_0x55c370");
#endif

    switch (ctx->pc) {
        case 0x55c384u: goto label_55c384;
        case 0x55c38cu: goto label_55c38c;
        case 0x55c394u: goto label_55c394;
        case 0x55c3a8u: goto label_55c3a8;
        case 0x55c3b0u: goto label_55c3b0;
        default: break;
    }

    ctx->pc = 0x55c370u;

    // 0x55c370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c374: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x55c374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x55c378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c37c: 0xc186cf6  jal         func_61B3D8
    ctx->pc = 0x55C37Cu;
    SET_GPR_U32(ctx, 31, 0x55C384u);
    ctx->pc = 0x55C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C37Cu;
    // 0x55c380: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x55C37Cu, 0x55C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C384u;
label_55c384:
    // 0x55c384: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x55C384u;
    SET_GPR_U32(ctx, 31, 0x55C38Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x55C384u, 0x55C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C38Cu;
label_55c38c:
    // 0x55c38c: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x55C38Cu;
    SET_GPR_U32(ctx, 31, 0x55C394u);
    ctx->pc = 0x55C390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C38Cu;
    // 0x55c390: 0x8f848ff8  lw          $a0, -0x7008($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x55C38Cu, 0x55C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C394u;
label_55c394:
    // 0x55c394: 0x8f828ff8  lw          $v0, -0x7008($gp)
    ctx->pc = 0x55c394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c398: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55c398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55c39c: 0x2484c300  addiu       $a0, $a0, -0x3D00
    ctx->pc = 0x55c39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951680));
    // 0x55c3a0: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x55C3A0u;
    SET_GPR_U32(ctx, 31, 0x55C3A8u);
    ctx->pc = 0x55C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C3A0u;
    // 0x55c3a4: 0xac400104  sw          $zero, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x55C3A0u, 0x55C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C3A8u;
label_55c3a8:
    // 0x55c3a8: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x55C3A8u;
    SET_GPR_U32(ctx, 31, 0x55C3B0u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x55C3A8u, 0x55C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C3B0u;
label_55c3b0:
    // 0x55c3b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55c3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x55C3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C3B4u;
        // 0x55c3b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C3BCu;
}
