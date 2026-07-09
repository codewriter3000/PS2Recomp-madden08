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

// Function: FUN_00710a30
// Address: 0x710a30 - 0x710a80
void FUN_00710a30_0x710a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00710a30_0x710a30");
#endif

    switch (ctx->pc) {
        case 0x710a40u: goto label_710a40;
        case 0x710a48u: goto label_710a48;
        case 0x710a50u: goto label_710a50;
        case 0x710a58u: goto label_710a58;
        case 0x710a60u: goto label_710a60;
        case 0x710a68u: goto label_710a68;
        case 0x710a70u: goto label_710a70;
        default: break;
    }

    ctx->pc = 0x710a30u;

    // 0x710a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x710a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x710a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x710a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x710a38: 0xc19ffd8  jal         func_67FF60
    ctx->pc = 0x710A38u;
    SET_GPR_U32(ctx, 31, 0x710A40u);
    ctx->pc = 0x67FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FF60u, 0x710A38u, 0x710A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A40u;
label_710a40:
    // 0x710a40: 0xc1c62b6  jal         func_718AD8
    ctx->pc = 0x710A40u;
    SET_GPR_U32(ctx, 31, 0x710A48u);
    ctx->pc = 0x718AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718AD8u, 0x710A40u, 0x710A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A48u;
label_710a48:
    // 0x710a48: 0xc1d3300  jal         func_74CC00
    ctx->pc = 0x710A48u;
    SET_GPR_U32(ctx, 31, 0x710A50u);
    ctx->pc = 0x74CC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC00u, 0x710A48u, 0x710A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A50u;
label_710a50:
    // 0x710a50: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x710A50u;
    SET_GPR_U32(ctx, 31, 0x710A58u);
    ctx->pc = 0x710A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710A50u;
    // 0x710a54: 0x8f845468  lw          $a0, 0x5468($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x710A50u, 0x710A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A58u;
label_710a58:
    // 0x710a58: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x710A58u;
    SET_GPR_U32(ctx, 31, 0x710A60u);
    ctx->pc = 0x710A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710A58u;
    // 0x710a5c: 0x8f84546c  lw          $a0, 0x546C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x710A58u, 0x710A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A60u;
label_710a60:
    // 0x710a60: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x710A60u;
    SET_GPR_U32(ctx, 31, 0x710A68u);
    ctx->pc = 0x710A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710A60u;
    // 0x710a64: 0x8f845470  lw          $a0, 0x5470($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x710A60u, 0x710A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A68u;
label_710a68:
    // 0x710a68: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x710A68u;
    SET_GPR_U32(ctx, 31, 0x710A70u);
    ctx->pc = 0x710A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710A68u;
    // 0x710a6c: 0x8f84cbd8  lw          $a0, -0x3428($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x710A68u, 0x710A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A70u;
label_710a70:
    // 0x710a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710a74: 0xa380cbd7  sb          $zero, -0x3429($gp)
    ctx->pc = 0x710a74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953943), (uint8_t)GPR_U32(ctx, 0));
    // 0x710a78: 0x3e00008  jr          $ra
    ctx->pc = 0x710A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710A78u;
        // 0x710a7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710A80u;
}
