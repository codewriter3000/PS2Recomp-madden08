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

// Function: FUN_00418b58
// Address: 0x418b58 - 0x418bac
void FUN_00418b58_0x418b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418b58_0x418b58");
#endif

    switch (ctx->pc) {
        case 0x418b58u: goto label_418b58;
        case 0x418b5cu: goto label_418b5c;
        case 0x418b60u: goto label_418b60;
        case 0x418b64u: goto label_418b64;
        case 0x418b68u: goto label_418b68;
        case 0x418b6cu: goto label_418b6c;
        case 0x418b70u: goto label_418b70;
        case 0x418b74u: goto label_418b74;
        case 0x418b78u: goto label_418b78;
        case 0x418b7cu: goto label_418b7c;
        case 0x418b80u: goto label_418b80;
        case 0x418b84u: goto label_418b84;
        case 0x418b88u: goto label_418b88;
        case 0x418b8cu: goto label_418b8c;
        case 0x418b90u: goto label_418b90;
        case 0x418b94u: goto label_418b94;
        case 0x418b98u: goto label_418b98;
        case 0x418b9cu: goto label_418b9c;
        case 0x418ba0u: goto label_418ba0;
        case 0x418ba4u: goto label_418ba4;
        case 0x418ba8u: goto label_418ba8;
        default: break;
    }

    ctx->pc = 0x418b58u;

label_418b58:
    // 0x418b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x418b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_418b5c:
    // 0x418b5c: 0x8f850afc  lw          $a1, 0xAFC($gp)
    ctx->pc = 0x418b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2812)));
label_418b60:
    // 0x418b60: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_418b64:
    if (ctx->pc == 0x418B64u) {
        ctx->pc = 0x418B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B60u;
        // 0x418b64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418B68u;
        goto label_418b68;
    }
    ctx->pc = 0x418B60u;
    {
        const bool branch_taken_0x418b60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B60u;
        // 0x418b64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418b60) {
            ctx->pc = 0x418B8Cu;
            goto label_418b8c;
        }
    }
    ctx->pc = 0x418B68u;
label_418b68:
    // 0x418b68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x418b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_418b6c:
    // 0x418b6c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x418b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418b70:
    // 0x418b70: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x418b70u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_418b74:
    // 0x418b74: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x418b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_418b78:
    // 0x418b78: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x418b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_418b7c:
    // 0x418b7c: 0x40f809  jalr        $v0
label_418b80:
    if (ctx->pc == 0x418B80u) {
        ctx->pc = 0x418B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B7Cu;
        // 0x418b80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418B84u;
        goto label_418b84;
    }
    ctx->pc = 0x418B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418B84u);
        ctx->pc = 0x418B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B7Cu;
        // 0x418b80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418B7Cu, 0x418B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418B84u;
label_418b84:
    // 0x418b84: 0x10000007  b           . + 4 + (0x7 << 2)
label_418b88:
    if (ctx->pc == 0x418B88u) {
        ctx->pc = 0x418B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B84u;
        // 0x418b88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418B8Cu;
        goto label_418b8c;
    }
    ctx->pc = 0x418B84u;
    {
        const bool branch_taken_0x418b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B84u;
        // 0x418b88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418b84) {
            ctx->pc = 0x418BA4u;
            goto label_418ba4;
        }
    }
    ctx->pc = 0x418B8Cu;
label_418b8c:
    // 0x418b8c: 0x8f820af0  lw          $v0, 0xAF0($gp)
    ctx->pc = 0x418b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2800)));
label_418b90:
    // 0x418b90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418b94:
    if (ctx->pc == 0x418B94u) {
        ctx->pc = 0x418B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B90u;
        // 0x418b94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418B98u;
        goto label_418b98;
    }
    ctx->pc = 0x418B90u;
    {
        const bool branch_taken_0x418b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B90u;
        // 0x418b94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418b90) {
            ctx->pc = 0x418BA4u;
            goto label_418ba4;
        }
    }
    ctx->pc = 0x418B98u;
label_418b98:
    // 0x418b98: 0x40f809  jalr        $v0
label_418b9c:
    if (ctx->pc == 0x418B9Cu) {
        ctx->pc = 0x418BA0u;
        goto label_418ba0;
    }
    ctx->pc = 0x418B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418BA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418B98u, 0x418BA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418BA0u;
label_418ba0:
    // 0x418ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418ba4:
    // 0x418ba4: 0x3e00008  jr          $ra
label_418ba8:
    if (ctx->pc == 0x418BA8u) {
        ctx->pc = 0x418BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BA4u;
        // 0x418ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BACu;
        goto label_fallthrough_0x418ba4;
    }
    ctx->pc = 0x418BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BA4u;
        // 0x418ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418ba4:
    ctx->pc = 0x418BACu;
}
