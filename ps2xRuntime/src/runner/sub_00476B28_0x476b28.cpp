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

// Function: sub_00476B28
// Address: 0x476b28 - 0x476b78
void sub_00476B28_0x476b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00476B28_0x476b28");
#endif

    switch (ctx->pc) {
        case 0x476b48u: goto label_476b48;
        case 0x476b60u: goto label_476b60;
        default: break;
    }

    ctx->pc = 0x476b28u;

    // 0x476b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x476b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x476b2c: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x476b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476b34: 0x9043002b  lbu         $v1, 0x2B($v0)
    ctx->pc = 0x476b34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x476b38: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x476B38u;
    {
        const bool branch_taken_0x476b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x476B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476B38u;
        // 0x476b3c: 0x8f828308  lw          $v0, -0x7CF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476b38) {
            ctx->pc = 0x476B4Cu;
            goto label_476b4c;
        }
    }
    ctx->pc = 0x476B40u;
    // 0x476b40: 0xc11da86  jal         func_476A18
    ctx->pc = 0x476B40u;
    SET_GPR_U32(ctx, 31, 0x476B48u);
    ctx->pc = 0x476A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476A18u, 0x476B40u, 0x476B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476B48u;
label_476b48:
    // 0x476b48: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x476b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
label_476b4c:
    // 0x476b4c: 0x9043002b  lbu         $v1, 0x2B($v0)
    ctx->pc = 0x476b4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x476b50: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x476B50u;
    {
        const bool branch_taken_0x476b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x476B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476B50u;
        // 0x476b54: 0x8f828308  lw          $v0, -0x7CF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476b50) {
            ctx->pc = 0x476B64u;
            goto label_476b64;
        }
    }
    ctx->pc = 0x476B58u;
    // 0x476b58: 0xc11da46  jal         func_476918
    ctx->pc = 0x476B58u;
    SET_GPR_U32(ctx, 31, 0x476B60u);
    ctx->pc = 0x476918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476918u, 0x476B58u, 0x476B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476B60u;
label_476b60:
    // 0x476b60: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x476b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
label_476b64:
    // 0x476b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476b68: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x476b68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x476b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x476B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476B6Cu;
        // 0x476b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476B74u;
    // 0x476b74: 0x0  nop
    ctx->pc = 0x476b74u;
    // NOP
}
