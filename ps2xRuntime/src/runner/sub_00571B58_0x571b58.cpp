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

// Function: sub_00571B58
// Address: 0x571b58 - 0x571b88
void sub_00571B58_0x571b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571B58_0x571b58");
#endif

    switch (ctx->pc) {
        case 0x571b68u: goto label_571b68;
        default: break;
    }

    ctx->pc = 0x571b58u;

    // 0x571b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x571b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x571b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571b60: 0xc140dd8  jal         func_503760
    ctx->pc = 0x571B60u;
    SET_GPR_U32(ctx, 31, 0x571B68u);
    ctx->pc = 0x503760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503760u, 0x571B60u, 0x571B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571B68u;
label_571b68:
    // 0x571b68: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x571B68u;
    {
        const bool branch_taken_0x571b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571B68u;
        // 0x571b6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571b68) {
            ctx->pc = 0x571B7Cu;
            goto label_571b7c;
        }
    }
    ctx->pc = 0x571B70u;
    // 0x571b70: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x571b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x571b78: 0xa0620297  sb          $v0, 0x297($v1)
    ctx->pc = 0x571b78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 663), (uint8_t)GPR_U32(ctx, 2));
label_571b7c:
    // 0x571b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x571B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571B7Cu;
        // 0x571b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571B84u;
    // 0x571b84: 0x0  nop
    ctx->pc = 0x571b84u;
    // NOP
}
