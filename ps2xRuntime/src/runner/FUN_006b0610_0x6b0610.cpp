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

// Function: FUN_006b0610
// Address: 0x6b0610 - 0x6b0650
void FUN_006b0610_0x6b0610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b0610_0x6b0610");
#endif

    switch (ctx->pc) {
        case 0x6b0624u: goto label_6b0624;
        case 0x6b062cu: goto label_6b062c;
        case 0x6b0644u: goto label_6b0644;
        default: break;
    }

    ctx->pc = 0x6b0610u;

    // 0x6b0610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b0610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b0614: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b061c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6B061Cu;
    SET_GPR_U32(ctx, 31, 0x6B0624u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6B061Cu, 0x6B0624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0624u;
label_6b0624:
    // 0x6b0624: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B0624u;
    SET_GPR_U32(ctx, 31, 0x6B062Cu);
    ctx->pc = 0x6B0628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0624u;
    // 0x6b0628: 0xaf80b880  sw          $zero, -0x4780($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948992), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B0624u, 0x6B062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B062Cu;
label_6b062c:
    // 0x6b062c: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x6b062cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x6b0630: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6b0630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6b0634: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b0634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b0638: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b0638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b063c: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B063Cu;
    SET_GPR_U32(ctx, 31, 0x6B0644u);
    ctx->pc = 0x6B0640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B063Cu;
    // 0x6b0640: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B063Cu, 0x6B0644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0644u;
label_6b0644:
    // 0x6b0644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0648: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0648u;
        // 0x6b064c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B0650u;
}
