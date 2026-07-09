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

// Function: FUN_00389bf0
// Address: 0x389bf0 - 0x389c30
void FUN_00389bf0_0x389bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389bf0_0x389bf0");
#endif

    switch (ctx->pc) {
        case 0x389bf0u: goto label_389bf0;
        case 0x389bf4u: goto label_389bf4;
        case 0x389bf8u: goto label_389bf8;
        case 0x389bfcu: goto label_389bfc;
        case 0x389c00u: goto label_389c00;
        case 0x389c04u: goto label_389c04;
        case 0x389c08u: goto label_389c08;
        case 0x389c0cu: goto label_389c0c;
        case 0x389c10u: goto label_389c10;
        case 0x389c14u: goto label_389c14;
        case 0x389c18u: goto label_389c18;
        case 0x389c1cu: goto label_389c1c;
        case 0x389c20u: goto label_389c20;
        case 0x389c24u: goto label_389c24;
        case 0x389c28u: goto label_389c28;
        case 0x389c2cu: goto label_389c2c;
        default: break;
    }

    ctx->pc = 0x389bf0u;

label_389bf0:
    // 0x389bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x389bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_389bf4:
    // 0x389bf4: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x389bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_389bf8:
    // 0x389bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389bfc:
    // 0x389bfc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389c00:
    // 0x389c00: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x389c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_389c04:
    // 0x389c04: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x389c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_389c08:
    // 0x389c08: 0x40f809  jalr        $v0
label_389c0c:
    if (ctx->pc == 0x389C0Cu) {
        ctx->pc = 0x389C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C08u;
        // 0x389c0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389C10u;
        goto label_389c10;
    }
    ctx->pc = 0x389C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389C10u);
        ctx->pc = 0x389C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C08u;
        // 0x389c0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389C08u, 0x389C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389C10u;
label_389c10:
    // 0x389c10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389c14:
    // 0x389c14: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x389c14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_389c18:
    // 0x389c18: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x389c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_389c1c:
    // 0x389c1c: 0xa0f809  jalr        $a1
label_389c20:
    if (ctx->pc == 0x389C20u) {
        ctx->pc = 0x389C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C1Cu;
        // 0x389c20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389C24u;
        goto label_389c24;
    }
    ctx->pc = 0x389C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389C24u);
        ctx->pc = 0x389C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C1Cu;
        // 0x389c20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389C1Cu, 0x389C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389C24u;
label_389c24:
    // 0x389c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389c28:
    // 0x389c28: 0x3e00008  jr          $ra
label_389c2c:
    if (ctx->pc == 0x389C2Cu) {
        ctx->pc = 0x389C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C28u;
        // 0x389c2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389C30u;
        goto label_fallthrough_0x389c28;
    }
    ctx->pc = 0x389C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C28u;
        // 0x389c2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389c28:
    ctx->pc = 0x389C30u;
}
