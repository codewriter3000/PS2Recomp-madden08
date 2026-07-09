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

// Function: sub_00418B38
// Address: 0x418b38 - 0x418c78
void sub_00418B38_0x418b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00418B38_0x418b38");
#endif

    switch (ctx->pc) {
        case 0x418b38u: goto label_418b38;
        case 0x418b3cu: goto label_418b3c;
        case 0x418b40u: goto label_418b40;
        case 0x418b44u: goto label_418b44;
        case 0x418b48u: goto label_418b48;
        case 0x418b4cu: goto label_418b4c;
        case 0x418b50u: goto label_418b50;
        case 0x418b54u: goto label_418b54;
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
        case 0x418bacu: goto label_418bac;
        case 0x418bb0u: goto label_418bb0;
        case 0x418bb4u: goto label_418bb4;
        case 0x418bb8u: goto label_418bb8;
        case 0x418bbcu: goto label_418bbc;
        case 0x418bc0u: goto label_418bc0;
        case 0x418bc4u: goto label_418bc4;
        case 0x418bc8u: goto label_418bc8;
        case 0x418bccu: goto label_418bcc;
        case 0x418bd0u: goto label_418bd0;
        case 0x418bd4u: goto label_418bd4;
        case 0x418bd8u: goto label_418bd8;
        case 0x418bdcu: goto label_418bdc;
        case 0x418be0u: goto label_418be0;
        case 0x418be4u: goto label_418be4;
        case 0x418be8u: goto label_418be8;
        case 0x418becu: goto label_418bec;
        case 0x418bf0u: goto label_418bf0;
        case 0x418bf4u: goto label_418bf4;
        case 0x418bf8u: goto label_418bf8;
        case 0x418bfcu: goto label_418bfc;
        case 0x418c00u: goto label_418c00;
        case 0x418c04u: goto label_418c04;
        case 0x418c08u: goto label_418c08;
        case 0x418c0cu: goto label_418c0c;
        case 0x418c10u: goto label_418c10;
        case 0x418c14u: goto label_418c14;
        case 0x418c18u: goto label_418c18;
        case 0x418c1cu: goto label_418c1c;
        case 0x418c20u: goto label_418c20;
        case 0x418c24u: goto label_418c24;
        case 0x418c28u: goto label_418c28;
        case 0x418c2cu: goto label_418c2c;
        case 0x418c30u: goto label_418c30;
        case 0x418c34u: goto label_418c34;
        case 0x418c38u: goto label_418c38;
        case 0x418c3cu: goto label_418c3c;
        case 0x418c40u: goto label_418c40;
        case 0x418c44u: goto label_418c44;
        case 0x418c48u: goto label_418c48;
        case 0x418c4cu: goto label_418c4c;
        case 0x418c50u: goto label_418c50;
        case 0x418c54u: goto label_418c54;
        case 0x418c58u: goto label_418c58;
        case 0x418c5cu: goto label_418c5c;
        case 0x418c60u: goto label_418c60;
        case 0x418c64u: goto label_418c64;
        case 0x418c68u: goto label_418c68;
        case 0x418c6cu: goto label_418c6c;
        case 0x418c70u: goto label_418c70;
        case 0x418c74u: goto label_418c74;
        default: break;
    }

    ctx->pc = 0x418b38u;

label_418b38:
    // 0x418b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x418b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_418b3c:
    // 0x418b3c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x418b3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_418b40:
    // 0x418b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418b44:
    // 0x418b44: 0xc157072  jal         func_55C1C8
label_418b48:
    if (ctx->pc == 0x418B48u) {
        ctx->pc = 0x418B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B44u;
        // 0x418b48: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418B4Cu;
        goto label_418b4c;
    }
    ctx->pc = 0x418B44u;
    SET_GPR_U32(ctx, 31, 0x418B4Cu);
    ctx->pc = 0x418B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418B44u;
    // 0x418b48: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x418B44u, 0x418B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418B4Cu;
label_418b4c:
    // 0x418b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418b50:
    // 0x418b50: 0x3e00008  jr          $ra
label_418b54:
    if (ctx->pc == 0x418B54u) {
        ctx->pc = 0x418B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B50u;
        // 0x418b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418B58u;
        goto label_418b58;
    }
    ctx->pc = 0x418B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B50u;
        // 0x418b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418B58u;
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
        goto label_418bac;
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
    ctx->pc = 0x418BACu;
label_418bac:
    // 0x418bac: 0x0  nop
    ctx->pc = 0x418bacu;
    // NOP
label_418bb0:
    // 0x418bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418bb4:
    // 0x418bb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x418bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_418bb8:
    // 0x418bb8: 0x8f900afc  lw          $s0, 0xAFC($gp)
    ctx->pc = 0x418bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2812)));
label_418bbc:
    // 0x418bbc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_418bc0:
    if (ctx->pc == 0x418BC0u) {
        ctx->pc = 0x418BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BBCu;
        // 0x418bc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BC4u;
        goto label_418bc4;
    }
    ctx->pc = 0x418BBCu;
    {
        const bool branch_taken_0x418bbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x418BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BBCu;
        // 0x418bc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418bbc) {
            ctx->pc = 0x418BE0u;
            goto label_418be0;
        }
    }
    ctx->pc = 0x418BC4u;
label_418bc4:
    // 0x418bc4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x418bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_418bc8:
    // 0x418bc8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x418bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_418bcc:
    // 0x418bcc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x418bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_418bd0:
    // 0x418bd0: 0x60f809  jalr        $v1
label_418bd4:
    if (ctx->pc == 0x418BD4u) {
        ctx->pc = 0x418BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BD0u;
        // 0x418bd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BD8u;
        goto label_418bd8;
    }
    ctx->pc = 0x418BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418BD8u);
        ctx->pc = 0x418BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BD0u;
        // 0x418bd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418BD0u, 0x418BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418BD8u;
label_418bd8:
    // 0x418bd8: 0x10000006  b           . + 4 + (0x6 << 2)
label_418bdc:
    if (ctx->pc == 0x418BDCu) {
        ctx->pc = 0x418BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BD8u;
        // 0x418bdc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BE0u;
        goto label_418be0;
    }
    ctx->pc = 0x418BD8u;
    {
        const bool branch_taken_0x418bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BD8u;
        // 0x418bdc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418bd8) {
            ctx->pc = 0x418BF4u;
            goto label_418bf4;
        }
    }
    ctx->pc = 0x418BE0u;
label_418be0:
    // 0x418be0: 0x8f820af4  lw          $v0, 0xAF4($gp)
    ctx->pc = 0x418be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2804)));
label_418be4:
    // 0x418be4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418be8:
    if (ctx->pc == 0x418BE8u) {
        ctx->pc = 0x418BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BE4u;
        // 0x418be8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BECu;
        goto label_418bec;
    }
    ctx->pc = 0x418BE4u;
    {
        const bool branch_taken_0x418be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BE4u;
        // 0x418be8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418be4) {
            ctx->pc = 0x418BF8u;
            goto label_418bf8;
        }
    }
    ctx->pc = 0x418BECu;
label_418bec:
    // 0x418bec: 0x40f809  jalr        $v0
label_418bf0:
    if (ctx->pc == 0x418BF0u) {
        ctx->pc = 0x418BF4u;
        goto label_418bf4;
    }
    ctx->pc = 0x418BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418BF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418BECu, 0x418BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418BF4u;
label_418bf4:
    // 0x418bf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x418bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_418bf8:
    // 0x418bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418bfc:
    // 0x418bfc: 0x3e00008  jr          $ra
label_418c00:
    if (ctx->pc == 0x418C00u) {
        ctx->pc = 0x418C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BFCu;
        // 0x418c00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C04u;
        goto label_418c04;
    }
    ctx->pc = 0x418BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BFCu;
        // 0x418c00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418C04u;
label_418c04:
    // 0x418c04: 0x0  nop
    ctx->pc = 0x418c04u;
    // NOP
label_418c08:
    // 0x418c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418c0c:
    // 0x418c0c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x418c0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_418c10:
    // 0x418c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418c14:
    // 0x418c14: 0xc105bf6  jal         func_416FD8
label_418c18:
    if (ctx->pc == 0x418C18u) {
        ctx->pc = 0x418C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C14u;
        // 0x418c18: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C1Cu;
        goto label_418c1c;
    }
    ctx->pc = 0x418C14u;
    SET_GPR_U32(ctx, 31, 0x418C1Cu);
    ctx->pc = 0x418C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418C14u;
    // 0x418c18: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FD8u, 0x418C14u, 0x418C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418C1Cu;
label_418c1c:
    // 0x418c1c: 0xc10f4e0  jal         func_43D380
label_418c20:
    if (ctx->pc == 0x418C20u) {
        ctx->pc = 0x418C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C1Cu;
        // 0x418c20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C24u;
        goto label_418c24;
    }
    ctx->pc = 0x418C1Cu;
    SET_GPR_U32(ctx, 31, 0x418C24u);
    ctx->pc = 0x418C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418C1Cu;
    // 0x418c20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D380u, 0x418C1Cu, 0x418C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418C24u;
label_418c24:
    // 0x418c24: 0xc162cc6  jal         func_58B318
label_418c28:
    if (ctx->pc == 0x418C28u) {
        ctx->pc = 0x418C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C24u;
        // 0x418c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C2Cu;
        goto label_418c2c;
    }
    ctx->pc = 0x418C24u;
    SET_GPR_U32(ctx, 31, 0x418C2Cu);
    ctx->pc = 0x418C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418C24u;
    // 0x418c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x418C24u, 0x418C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418C2Cu;
label_418c2c:
    // 0x418c2c: 0x8f850afc  lw          $a1, 0xAFC($gp)
    ctx->pc = 0x418c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2812)));
label_418c30:
    // 0x418c30: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_418c34:
    if (ctx->pc == 0x418C34u) {
        ctx->pc = 0x418C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C30u;
        // 0x418c34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C38u;
        goto label_418c38;
    }
    ctx->pc = 0x418C30u;
    {
        const bool branch_taken_0x418c30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C30u;
        // 0x418c34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418c30) {
            ctx->pc = 0x418C54u;
            goto label_418c54;
        }
    }
    ctx->pc = 0x418C38u;
label_418c38:
    // 0x418c38: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x418c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418c3c:
    // 0x418c3c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x418c3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_418c40:
    // 0x418c40: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x418c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_418c44:
    // 0x418c44: 0x60f809  jalr        $v1
label_418c48:
    if (ctx->pc == 0x418C48u) {
        ctx->pc = 0x418C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C44u;
        // 0x418c48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C4Cu;
        goto label_418c4c;
    }
    ctx->pc = 0x418C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418C4Cu);
        ctx->pc = 0x418C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C44u;
        // 0x418c48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418C44u, 0x418C4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418C4Cu;
label_418c4c:
    // 0x418c4c: 0x10000007  b           . + 4 + (0x7 << 2)
label_418c50:
    if (ctx->pc == 0x418C50u) {
        ctx->pc = 0x418C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C4Cu;
        // 0x418c50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C54u;
        goto label_418c54;
    }
    ctx->pc = 0x418C4Cu;
    {
        const bool branch_taken_0x418c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C4Cu;
        // 0x418c50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418c4c) {
            ctx->pc = 0x418C6Cu;
            goto label_418c6c;
        }
    }
    ctx->pc = 0x418C54u;
label_418c54:
    // 0x418c54: 0x8f820af8  lw          $v0, 0xAF8($gp)
    ctx->pc = 0x418c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2808)));
label_418c58:
    // 0x418c58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418c5c:
    if (ctx->pc == 0x418C5Cu) {
        ctx->pc = 0x418C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C58u;
        // 0x418c5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C60u;
        goto label_418c60;
    }
    ctx->pc = 0x418C58u;
    {
        const bool branch_taken_0x418c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C58u;
        // 0x418c5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418c58) {
            ctx->pc = 0x418C6Cu;
            goto label_418c6c;
        }
    }
    ctx->pc = 0x418C60u;
label_418c60:
    // 0x418c60: 0x40f809  jalr        $v0
label_418c64:
    if (ctx->pc == 0x418C64u) {
        ctx->pc = 0x418C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C60u;
        // 0x418c64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C68u;
        goto label_418c68;
    }
    ctx->pc = 0x418C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418C68u);
        ctx->pc = 0x418C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C60u;
        // 0x418c64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418C60u, 0x418C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418C68u;
label_418c68:
    // 0x418c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418c6c:
    // 0x418c6c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x418c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418c70:
    // 0x418c70: 0x3e00008  jr          $ra
label_418c74:
    if (ctx->pc == 0x418C74u) {
        ctx->pc = 0x418C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C70u;
        // 0x418c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C78u;
        goto label_fallthrough_0x418c70;
    }
    ctx->pc = 0x418C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C70u;
        // 0x418c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418c70:
    ctx->pc = 0x418C78u;
}
