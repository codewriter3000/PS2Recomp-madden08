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

// Function: FUN_00259b28
// Address: 0x259b28 - 0x259b78
void FUN_00259b28_0x259b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00259b28_0x259b28");
#endif

    switch (ctx->pc) {
        case 0x259b48u: goto label_259b48;
        case 0x259b54u: goto label_259b54;
        case 0x259b60u: goto label_259b60;
        case 0x259b68u: goto label_259b68;
        default: break;
    }

    ctx->pc = 0x259b28u;

    // 0x259b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259b2c: 0x8f84e794  lw          $a0, -0x186C($gp)
    ctx->pc = 0x259b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259b34: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x259b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x259b38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259B38u;
    {
        const bool branch_taken_0x259b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B38u;
        // 0x259b3c: 0x8f82e794  lw          $v0, -0x186C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259b38) {
            ctx->pc = 0x259B4Cu;
            goto label_259b4c;
        }
    }
    ctx->pc = 0x259B40u;
    // 0x259b40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x259B40u;
    SET_GPR_U32(ctx, 31, 0x259B48u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x259B40u, 0x259B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B48u;
label_259b48:
    // 0x259b48: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
label_259b4c:
    // 0x259b4c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x259B4Cu;
    SET_GPR_U32(ctx, 31, 0x259B54u);
    ctx->pc = 0x259B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B4Cu;
    // 0x259b50: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x259B4Cu, 0x259B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B54u;
label_259b54:
    // 0x259b54: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259b58: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x259B58u;
    SET_GPR_U32(ctx, 31, 0x259B60u);
    ctx->pc = 0x259B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B58u;
    // 0x259b5c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x259B58u, 0x259B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B60u;
label_259b60:
    // 0x259b60: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x259B60u;
    SET_GPR_U32(ctx, 31, 0x259B68u);
    ctx->pc = 0x259B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B60u;
    // 0x259b64: 0x8f84e794  lw          $a0, -0x186C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x259B60u, 0x259B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B68u;
label_259b68:
    // 0x259b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259b6c: 0xaf80e794  sw          $zero, -0x186C($gp)
    ctx->pc = 0x259b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961044), GPR_U32(ctx, 0));
    // 0x259b70: 0x3e00008  jr          $ra
    ctx->pc = 0x259B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B70u;
        // 0x259b74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259B78u;
}
