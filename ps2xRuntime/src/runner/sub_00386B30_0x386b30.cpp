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

// Function: sub_00386B30
// Address: 0x386b30 - 0x386bf8
void sub_00386B30_0x386b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00386B30_0x386b30");
#endif

    switch (ctx->pc) {
        case 0x386b30u: goto label_386b30;
        case 0x386b34u: goto label_386b34;
        case 0x386b38u: goto label_386b38;
        case 0x386b3cu: goto label_386b3c;
        case 0x386b40u: goto label_386b40;
        case 0x386b44u: goto label_386b44;
        case 0x386b48u: goto label_386b48;
        case 0x386b4cu: goto label_386b4c;
        case 0x386b50u: goto label_386b50;
        case 0x386b54u: goto label_386b54;
        case 0x386b58u: goto label_386b58;
        case 0x386b5cu: goto label_386b5c;
        case 0x386b60u: goto label_386b60;
        case 0x386b64u: goto label_386b64;
        case 0x386b68u: goto label_386b68;
        case 0x386b6cu: goto label_386b6c;
        case 0x386b70u: goto label_386b70;
        case 0x386b74u: goto label_386b74;
        case 0x386b78u: goto label_386b78;
        case 0x386b7cu: goto label_386b7c;
        case 0x386b80u: goto label_386b80;
        case 0x386b84u: goto label_386b84;
        case 0x386b88u: goto label_386b88;
        case 0x386b8cu: goto label_386b8c;
        case 0x386b90u: goto label_386b90;
        case 0x386b94u: goto label_386b94;
        case 0x386b98u: goto label_386b98;
        case 0x386b9cu: goto label_386b9c;
        case 0x386ba0u: goto label_386ba0;
        case 0x386ba4u: goto label_386ba4;
        case 0x386ba8u: goto label_386ba8;
        case 0x386bacu: goto label_386bac;
        case 0x386bb0u: goto label_386bb0;
        case 0x386bb4u: goto label_386bb4;
        case 0x386bb8u: goto label_386bb8;
        case 0x386bbcu: goto label_386bbc;
        case 0x386bc0u: goto label_386bc0;
        case 0x386bc4u: goto label_386bc4;
        case 0x386bc8u: goto label_386bc8;
        case 0x386bccu: goto label_386bcc;
        case 0x386bd0u: goto label_386bd0;
        case 0x386bd4u: goto label_386bd4;
        case 0x386bd8u: goto label_386bd8;
        case 0x386bdcu: goto label_386bdc;
        case 0x386be0u: goto label_386be0;
        case 0x386be4u: goto label_386be4;
        case 0x386be8u: goto label_386be8;
        case 0x386becu: goto label_386bec;
        case 0x386bf0u: goto label_386bf0;
        case 0x386bf4u: goto label_386bf4;
        default: break;
    }

    ctx->pc = 0x386b30u;

label_386b30:
    // 0x386b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x386b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_386b34:
    // 0x386b34: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x386b34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_386b38:
    // 0x386b38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x386b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_386b3c:
    // 0x386b3c: 0x24c60818  addiu       $a2, $a2, 0x818
    ctx->pc = 0x386b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2072));
label_386b40:
    // 0x386b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386b44:
    // 0x386b44: 0xc0e3caa  jal         func_38F2A8
label_386b48:
    if (ctx->pc == 0x386B48u) {
        ctx->pc = 0x386B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386B44u;
        // 0x386b48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386B4Cu;
        goto label_386b4c;
    }
    ctx->pc = 0x386B44u;
    SET_GPR_U32(ctx, 31, 0x386B4Cu);
    ctx->pc = 0x386B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386B44u;
    // 0x386b48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x386B44u, 0x386B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386B4Cu;
label_386b4c:
    // 0x386b4c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x386b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_386b50:
    // 0x386b50: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x386b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_386b54:
    // 0x386b54: 0x2463e388  addiu       $v1, $v1, -0x1C78
    ctx->pc = 0x386b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960008));
label_386b58:
    // 0x386b58: 0x2442e3b8  addiu       $v0, $v0, -0x1C48
    ctx->pc = 0x386b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960056));
label_386b5c:
    // 0x386b5c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x386b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_386b60:
    // 0x386b60: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x386b60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_386b64:
    // 0x386b64: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x386b64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_386b68:
    // 0x386b68: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x386b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_386b6c:
    // 0x386b6c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x386b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_386b70:
    // 0x386b70: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x386b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_386b74:
    // 0x386b74: 0x40f809  jalr        $v0
label_386b78:
    if (ctx->pc == 0x386B78u) {
        ctx->pc = 0x386B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386B74u;
        // 0x386b78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386B7Cu;
        goto label_386b7c;
    }
    ctx->pc = 0x386B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386B7Cu);
        ctx->pc = 0x386B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386B74u;
        // 0x386b78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386B74u, 0x386B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386B7Cu;
label_386b7c:
    // 0x386b7c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x386b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_386b80:
    // 0x386b80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x386b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_386b84:
    // 0x386b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386b88:
    // 0x386b88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x386b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386b8c:
    // 0x386b8c: 0x3e00008  jr          $ra
label_386b90:
    if (ctx->pc == 0x386B90u) {
        ctx->pc = 0x386B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386B8Cu;
        // 0x386b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386B94u;
        goto label_386b94;
    }
    ctx->pc = 0x386B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386B8Cu;
        // 0x386b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386B94u;
label_386b94:
    // 0x386b94: 0x0  nop
    ctx->pc = 0x386b94u;
    // NOP
label_386b98:
    // 0x386b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x386b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_386b9c:
    // 0x386b9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x386b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_386ba0:
    // 0x386ba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x386ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_386ba4:
    // 0x386ba4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x386ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_386ba8:
    // 0x386ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x386ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_386bac:
    // 0x386bac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x386bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_386bb0:
    // 0x386bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386bb4:
    // 0x386bb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x386bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_386bb8:
    // 0x386bb8: 0x2442e388  addiu       $v0, $v0, -0x1C78
    ctx->pc = 0x386bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960008));
label_386bbc:
    // 0x386bbc: 0x2463e3b8  addiu       $v1, $v1, -0x1C48
    ctx->pc = 0x386bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960056));
label_386bc0:
    // 0x386bc0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x386bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_386bc4:
    // 0x386bc4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x386bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_386bc8:
    // 0x386bc8: 0xc0e3ccc  jal         func_38F330
label_386bcc:
    if (ctx->pc == 0x386BCCu) {
        ctx->pc = 0x386BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386BC8u;
        // 0x386bcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386BD0u;
        goto label_386bd0;
    }
    ctx->pc = 0x386BC8u;
    SET_GPR_U32(ctx, 31, 0x386BD0u);
    ctx->pc = 0x386BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386BC8u;
    // 0x386bcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x386BC8u, 0x386BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386BD0u;
label_386bd0:
    // 0x386bd0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x386bd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_386bd4:
    // 0x386bd4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_386bd8:
    if (ctx->pc == 0x386BD8u) {
        ctx->pc = 0x386BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386BD4u;
        // 0x386bd8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386BDCu;
        goto label_386bdc;
    }
    ctx->pc = 0x386BD4u;
    {
        const bool branch_taken_0x386bd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x386BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386BD4u;
        // 0x386bd8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386bd4) {
            ctx->pc = 0x386BE8u;
            goto label_386be8;
        }
    }
    ctx->pc = 0x386BDCu;
label_386bdc:
    // 0x386bdc: 0xc115cfa  jal         func_4573E8
label_386be0:
    if (ctx->pc == 0x386BE0u) {
        ctx->pc = 0x386BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386BDCu;
        // 0x386be0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386BE4u;
        goto label_386be4;
    }
    ctx->pc = 0x386BDCu;
    SET_GPR_U32(ctx, 31, 0x386BE4u);
    ctx->pc = 0x386BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386BDCu;
    // 0x386be0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x386BDCu, 0x386BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386BE4u;
label_386be4:
    // 0x386be4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386be8:
    // 0x386be8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x386be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386bec:
    // 0x386bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386bf0:
    // 0x386bf0: 0x3e00008  jr          $ra
label_386bf4:
    if (ctx->pc == 0x386BF4u) {
        ctx->pc = 0x386BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386BF0u;
        // 0x386bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386BF8u;
        goto label_fallthrough_0x386bf0;
    }
    ctx->pc = 0x386BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386BF0u;
        // 0x386bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386bf0:
    ctx->pc = 0x386BF8u;
}
