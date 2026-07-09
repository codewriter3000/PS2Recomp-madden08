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

// Function: FUN_006e8e28
// Address: 0x6e8e28 - 0x6e8ea0
void FUN_006e8e28_0x6e8e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e8e28_0x6e8e28");
#endif

    switch (ctx->pc) {
        case 0x6e8e3cu: goto label_6e8e3c;
        case 0x6e8e44u: goto label_6e8e44;
        case 0x6e8e54u: goto label_6e8e54;
        case 0x6e8e5cu: goto label_6e8e5c;
        case 0x6e8e64u: goto label_6e8e64;
        case 0x6e8e70u: goto label_6e8e70;
        case 0x6e8e7cu: goto label_6e8e7c;
        case 0x6e8e88u: goto label_6e8e88;
        case 0x6e8e94u: goto label_6e8e94;
        default: break;
    }

    ctx->pc = 0x6e8e28u;

    // 0x6e8e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e8e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e8e2c: 0x8f84c658  lw          $a0, -0x39A8($gp)
    ctx->pc = 0x6e8e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952536)));
    // 0x6e8e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e8e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8e34: 0xc1f9074  jal         func_7E41D0
    ctx->pc = 0x6E8E34u;
    SET_GPR_U32(ctx, 31, 0x6E8E3Cu);
    ctx->pc = 0x7E41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E41D0u, 0x6E8E34u, 0x6E8E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E3Cu;
label_6e8e3c:
    // 0x6e8e3c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6E8E3Cu;
    SET_GPR_U32(ctx, 31, 0x6E8E44u);
    ctx->pc = 0x6E8E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E3Cu;
    // 0x6e8e40: 0x8f84c658  lw          $a0, -0x39A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6E8E3Cu, 0x6E8E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E44u;
label_6e8e44:
    // 0x6e8e44: 0x8f85c614  lw          $a1, -0x39EC($gp)
    ctx->pc = 0x6e8e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952468)));
    // 0x6e8e48: 0x8f84c610  lw          $a0, -0x39F0($gp)
    ctx->pc = 0x6e8e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952464)));
    // 0x6e8e4c: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x6E8E4Cu;
    SET_GPR_U32(ctx, 31, 0x6E8E54u);
    ctx->pc = 0x6E8E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E4Cu;
    // 0x6e8e50: 0xaf80c658  sw          $zero, -0x39A8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952536), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x6E8E4Cu, 0x6E8E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E54u;
label_6e8e54:
    // 0x6e8e54: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x6E8E54u;
    SET_GPR_U32(ctx, 31, 0x6E8E5Cu);
    ctx->pc = 0x6E8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E54u;
    // 0x6e8e58: 0x8f84c614  lw          $a0, -0x39EC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952468)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x6E8E54u, 0x6E8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E5Cu;
label_6e8e5c:
    // 0x6e8e5c: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x6E8E5Cu;
    SET_GPR_U32(ctx, 31, 0x6E8E64u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x6E8E5Cu, 0x6E8E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E64u;
label_6e8e64:
    // 0x6e8e64: 0x8f84c610  lw          $a0, -0x39F0($gp)
    ctx->pc = 0x6e8e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952464)));
    // 0x6e8e68: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x6E8E68u;
    SET_GPR_U32(ctx, 31, 0x6E8E70u);
    ctx->pc = 0x6E8E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E68u;
    // 0x6e8e6c: 0xaf80c614  sw          $zero, -0x39EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952468), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x6E8E68u, 0x6E8E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E70u;
label_6e8e70:
    // 0x6e8e70: 0x8f84c60c  lw          $a0, -0x39F4($gp)
    ctx->pc = 0x6e8e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952460)));
    // 0x6e8e74: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x6E8E74u;
    SET_GPR_U32(ctx, 31, 0x6E8E7Cu);
    ctx->pc = 0x6E8E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E74u;
    // 0x6e8e78: 0xaf80c610  sw          $zero, -0x39F0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952464), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x6E8E74u, 0x6E8E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E7Cu;
label_6e8e7c:
    // 0x6e8e7c: 0x8f84c608  lw          $a0, -0x39F8($gp)
    ctx->pc = 0x6e8e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952456)));
    // 0x6e8e80: 0xc1fd1de  jal         func_7F4778
    ctx->pc = 0x6E8E80u;
    SET_GPR_U32(ctx, 31, 0x6E8E88u);
    ctx->pc = 0x6E8E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E80u;
    // 0x6e8e84: 0xaf80c60c  sw          $zero, -0x39F4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952460), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4778u, 0x6E8E80u, 0x6E8E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E88u;
label_6e8e88:
    // 0x6e8e88: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6e8e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6e8e8c: 0xc11b2a8  jal         func_46CAA0
    ctx->pc = 0x6E8E8Cu;
    SET_GPR_U32(ctx, 31, 0x6E8E94u);
    ctx->pc = 0x6E8E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E8Cu;
    // 0x6e8e90: 0xaf80c608  sw          $zero, -0x39F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952456), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CAA0u, 0x6E8E8Cu, 0x6E8E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E94u;
label_6e8e94:
    // 0x6e8e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e8e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e8e98: 0x3e00008  jr          $ra
    ctx->pc = 0x6E8E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8E98u;
        // 0x6e8e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E8E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8EA0u;
}
