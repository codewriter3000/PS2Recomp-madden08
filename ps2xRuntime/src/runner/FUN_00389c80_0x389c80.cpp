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

// Function: FUN_00389c80
// Address: 0x389c80 - 0x389cc0
void FUN_00389c80_0x389c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389c80_0x389c80");
#endif

    switch (ctx->pc) {
        case 0x389c80u: goto label_389c80;
        case 0x389c84u: goto label_389c84;
        case 0x389c88u: goto label_389c88;
        case 0x389c8cu: goto label_389c8c;
        case 0x389c90u: goto label_389c90;
        case 0x389c94u: goto label_389c94;
        case 0x389c98u: goto label_389c98;
        case 0x389c9cu: goto label_389c9c;
        case 0x389ca0u: goto label_389ca0;
        case 0x389ca4u: goto label_389ca4;
        case 0x389ca8u: goto label_389ca8;
        case 0x389cacu: goto label_389cac;
        case 0x389cb0u: goto label_389cb0;
        case 0x389cb4u: goto label_389cb4;
        case 0x389cb8u: goto label_389cb8;
        case 0x389cbcu: goto label_389cbc;
        default: break;
    }

    ctx->pc = 0x389c80u;

label_389c80:
    // 0x389c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x389c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_389c84:
    // 0x389c84: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x389c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_389c88:
    // 0x389c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389c8c:
    // 0x389c8c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389c90:
    // 0x389c90: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x389c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_389c94:
    // 0x389c94: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x389c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_389c98:
    // 0x389c98: 0x40f809  jalr        $v0
label_389c9c:
    if (ctx->pc == 0x389C9Cu) {
        ctx->pc = 0x389C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C98u;
        // 0x389c9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389CA0u;
        goto label_389ca0;
    }
    ctx->pc = 0x389C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389CA0u);
        ctx->pc = 0x389C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C98u;
        // 0x389c9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389C98u, 0x389CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389CA0u;
label_389ca0:
    // 0x389ca0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389ca4:
    // 0x389ca4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x389ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_389ca8:
    // 0x389ca8: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x389ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_389cac:
    // 0x389cac: 0xa0f809  jalr        $a1
label_389cb0:
    if (ctx->pc == 0x389CB0u) {
        ctx->pc = 0x389CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389CACu;
        // 0x389cb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389CB4u;
        goto label_389cb4;
    }
    ctx->pc = 0x389CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389CB4u);
        ctx->pc = 0x389CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389CACu;
        // 0x389cb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389CACu, 0x389CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389CB4u;
label_389cb4:
    // 0x389cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389cb8:
    // 0x389cb8: 0x3e00008  jr          $ra
label_389cbc:
    if (ctx->pc == 0x389CBCu) {
        ctx->pc = 0x389CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389CB8u;
        // 0x389cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389CC0u;
        goto label_fallthrough_0x389cb8;
    }
    ctx->pc = 0x389CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389CB8u;
        // 0x389cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389cb8:
    ctx->pc = 0x389CC0u;
}
