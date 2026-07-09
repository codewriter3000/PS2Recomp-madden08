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

// Function: FUN_00375b00
// Address: 0x375b00 - 0x375cec
void FUN_00375b00_0x375b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00375b00_0x375b00");
#endif

    switch (ctx->pc) {
        case 0x375b00u: goto label_375b00;
        case 0x375b04u: goto label_375b04;
        case 0x375b08u: goto label_375b08;
        case 0x375b0cu: goto label_375b0c;
        case 0x375b10u: goto label_375b10;
        case 0x375b14u: goto label_375b14;
        case 0x375b18u: goto label_375b18;
        case 0x375b1cu: goto label_375b1c;
        case 0x375b20u: goto label_375b20;
        case 0x375b24u: goto label_375b24;
        case 0x375b28u: goto label_375b28;
        case 0x375b2cu: goto label_375b2c;
        case 0x375b30u: goto label_375b30;
        case 0x375b34u: goto label_375b34;
        case 0x375b38u: goto label_375b38;
        case 0x375b3cu: goto label_375b3c;
        case 0x375b40u: goto label_375b40;
        case 0x375b44u: goto label_375b44;
        case 0x375b48u: goto label_375b48;
        case 0x375b4cu: goto label_375b4c;
        case 0x375b50u: goto label_375b50;
        case 0x375b54u: goto label_375b54;
        case 0x375b58u: goto label_375b58;
        case 0x375b5cu: goto label_375b5c;
        case 0x375b60u: goto label_375b60;
        case 0x375b64u: goto label_375b64;
        case 0x375b68u: goto label_375b68;
        case 0x375b6cu: goto label_375b6c;
        case 0x375b70u: goto label_375b70;
        case 0x375b74u: goto label_375b74;
        case 0x375b78u: goto label_375b78;
        case 0x375b7cu: goto label_375b7c;
        case 0x375b80u: goto label_375b80;
        case 0x375b84u: goto label_375b84;
        case 0x375b88u: goto label_375b88;
        case 0x375b8cu: goto label_375b8c;
        case 0x375b90u: goto label_375b90;
        case 0x375b94u: goto label_375b94;
        case 0x375b98u: goto label_375b98;
        case 0x375b9cu: goto label_375b9c;
        case 0x375ba0u: goto label_375ba0;
        case 0x375ba4u: goto label_375ba4;
        case 0x375ba8u: goto label_375ba8;
        case 0x375bacu: goto label_375bac;
        case 0x375bb0u: goto label_375bb0;
        case 0x375bb4u: goto label_375bb4;
        case 0x375bb8u: goto label_375bb8;
        case 0x375bbcu: goto label_375bbc;
        case 0x375bc0u: goto label_375bc0;
        case 0x375bc4u: goto label_375bc4;
        case 0x375bc8u: goto label_375bc8;
        case 0x375bccu: goto label_375bcc;
        case 0x375bd0u: goto label_375bd0;
        case 0x375bd4u: goto label_375bd4;
        case 0x375bd8u: goto label_375bd8;
        case 0x375bdcu: goto label_375bdc;
        case 0x375be0u: goto label_375be0;
        case 0x375be4u: goto label_375be4;
        case 0x375be8u: goto label_375be8;
        case 0x375becu: goto label_375bec;
        case 0x375bf0u: goto label_375bf0;
        case 0x375bf4u: goto label_375bf4;
        case 0x375bf8u: goto label_375bf8;
        case 0x375bfcu: goto label_375bfc;
        case 0x375c00u: goto label_375c00;
        case 0x375c04u: goto label_375c04;
        case 0x375c08u: goto label_375c08;
        case 0x375c0cu: goto label_375c0c;
        case 0x375c10u: goto label_375c10;
        case 0x375c14u: goto label_375c14;
        case 0x375c18u: goto label_375c18;
        case 0x375c1cu: goto label_375c1c;
        case 0x375c20u: goto label_375c20;
        case 0x375c24u: goto label_375c24;
        case 0x375c28u: goto label_375c28;
        case 0x375c2cu: goto label_375c2c;
        case 0x375c30u: goto label_375c30;
        case 0x375c34u: goto label_375c34;
        case 0x375c38u: goto label_375c38;
        case 0x375c3cu: goto label_375c3c;
        case 0x375c40u: goto label_375c40;
        case 0x375c44u: goto label_375c44;
        case 0x375c48u: goto label_375c48;
        case 0x375c4cu: goto label_375c4c;
        case 0x375c50u: goto label_375c50;
        case 0x375c54u: goto label_375c54;
        case 0x375c58u: goto label_375c58;
        case 0x375c5cu: goto label_375c5c;
        case 0x375c60u: goto label_375c60;
        case 0x375c64u: goto label_375c64;
        case 0x375c68u: goto label_375c68;
        case 0x375c6cu: goto label_375c6c;
        case 0x375c70u: goto label_375c70;
        case 0x375c74u: goto label_375c74;
        case 0x375c78u: goto label_375c78;
        case 0x375c7cu: goto label_375c7c;
        case 0x375c80u: goto label_375c80;
        case 0x375c84u: goto label_375c84;
        case 0x375c88u: goto label_375c88;
        case 0x375c8cu: goto label_375c8c;
        case 0x375c90u: goto label_375c90;
        case 0x375c94u: goto label_375c94;
        case 0x375c98u: goto label_375c98;
        case 0x375c9cu: goto label_375c9c;
        case 0x375ca0u: goto label_375ca0;
        case 0x375ca4u: goto label_375ca4;
        case 0x375ca8u: goto label_375ca8;
        case 0x375cacu: goto label_375cac;
        case 0x375cb0u: goto label_375cb0;
        case 0x375cb4u: goto label_375cb4;
        case 0x375cb8u: goto label_375cb8;
        case 0x375cbcu: goto label_375cbc;
        case 0x375cc0u: goto label_375cc0;
        case 0x375cc4u: goto label_375cc4;
        case 0x375cc8u: goto label_375cc8;
        case 0x375cccu: goto label_375ccc;
        case 0x375cd0u: goto label_375cd0;
        case 0x375cd4u: goto label_375cd4;
        case 0x375cd8u: goto label_375cd8;
        case 0x375cdcu: goto label_375cdc;
        case 0x375ce0u: goto label_375ce0;
        case 0x375ce4u: goto label_375ce4;
        case 0x375ce8u: goto label_375ce8;
        default: break;
    }

    ctx->pc = 0x375b00u;

label_375b00:
    // 0x375b00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x375b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_375b04:
    // 0x375b04: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x375b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_375b08:
    // 0x375b08: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x375b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_375b0c:
    // 0x375b0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x375b0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375b10:
    // 0x375b10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x375b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_375b14:
    // 0x375b14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x375b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_375b18:
    // 0x375b18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x375b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_375b1c:
    // 0x375b1c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x375b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_375b20:
    // 0x375b20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x375b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_375b24:
    // 0x375b24: 0xc117170  jal         func_45C5C0
label_375b28:
    if (ctx->pc == 0x375B28u) {
        ctx->pc = 0x375B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B24u;
        // 0x375b28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B2Cu;
        goto label_375b2c;
    }
    ctx->pc = 0x375B24u;
    SET_GPR_U32(ctx, 31, 0x375B2Cu);
    ctx->pc = 0x375B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375B24u;
    // 0x375b28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375B24u, 0x375B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375B2Cu;
label_375b2c:
    // 0x375b2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375b30:
    // 0x375b30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x375b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375b34:
    // 0x375b34: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x375b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_375b38:
    // 0x375b38: 0xc11600c  jal         func_458030
label_375b3c:
    if (ctx->pc == 0x375B3Cu) {
        ctx->pc = 0x375B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B38u;
        // 0x375b3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B40u;
        goto label_375b40;
    }
    ctx->pc = 0x375B38u;
    SET_GPR_U32(ctx, 31, 0x375B40u);
    ctx->pc = 0x375B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375B38u;
    // 0x375b3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x375B38u, 0x375B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375B40u;
label_375b40:
    // 0x375b40: 0x8eb4004c  lw          $s4, 0x4C($s5)
    ctx->pc = 0x375b40u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_375b44:
    // 0x375b44: 0x1280003a  beqz        $s4, . + 4 + (0x3A << 2)
label_375b48:
    if (ctx->pc == 0x375B48u) {
        ctx->pc = 0x375B4Cu;
        goto label_375b4c;
    }
    ctx->pc = 0x375B44u;
    {
        const bool branch_taken_0x375b44 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x375b44) {
            ctx->pc = 0x375C30u;
            goto label_375c30;
        }
    }
    ctx->pc = 0x375B4Cu;
label_375b4c:
    // 0x375b4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x375b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_375b50:
    // 0x375b50: 0xc116efa  jal         func_45BBE8
label_375b54:
    if (ctx->pc == 0x375B54u) {
        ctx->pc = 0x375B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B50u;
        // 0x375b54: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B58u;
        goto label_375b58;
    }
    ctx->pc = 0x375B50u;
    SET_GPR_U32(ctx, 31, 0x375B58u);
    ctx->pc = 0x375B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375B50u;
    // 0x375b54: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375B50u, 0x375B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375B58u;
label_375b58:
    // 0x375b58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x375b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375b5c:
    // 0x375b5c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375b60:
    // 0x375b60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375b64:
    // 0x375b64: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375b68:
    // 0x375b68: 0x40f809  jalr        $v0
label_375b6c:
    if (ctx->pc == 0x375B6Cu) {
        ctx->pc = 0x375B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B68u;
        // 0x375b6c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B70u;
        goto label_375b70;
    }
    ctx->pc = 0x375B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375B70u);
        ctx->pc = 0x375B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B68u;
        // 0x375b6c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375B68u, 0x375B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375B70u;
label_375b70:
    // 0x375b70: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375b74:
    // 0x375b74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x375b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375b78:
    // 0x375b78: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_375b7c:
    // 0x375b7c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x375b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375b80:
    // 0x375b80: 0x40f809  jalr        $v0
label_375b84:
    if (ctx->pc == 0x375B84u) {
        ctx->pc = 0x375B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B80u;
        // 0x375b84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B88u;
        goto label_375b88;
    }
    ctx->pc = 0x375B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375B88u);
        ctx->pc = 0x375B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B80u;
        // 0x375b84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375B80u, 0x375B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375B88u;
label_375b88:
    // 0x375b88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375b88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375b8c:
    // 0x375b8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x375b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375b90:
    // 0x375b90: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_375b94:
    if (ctx->pc == 0x375B94u) {
        ctx->pc = 0x375B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B90u;
        // 0x375b94: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B98u;
        goto label_375b98;
    }
    ctx->pc = 0x375B90u;
    {
        const bool branch_taken_0x375b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B90u;
        // 0x375b94: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375b90) {
            ctx->pc = 0x375BB8u;
            goto label_375bb8;
        }
    }
    ctx->pc = 0x375B98u;
label_375b98:
    // 0x375b98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_375b9c:
    if (ctx->pc == 0x375B9Cu) {
        ctx->pc = 0x375B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B98u;
        // 0x375b9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BA0u;
        goto label_375ba0;
    }
    ctx->pc = 0x375B98u;
    {
        const bool branch_taken_0x375b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B98u;
        // 0x375b9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375b98) {
            ctx->pc = 0x375BB0u;
            goto label_375bb0;
        }
    }
    ctx->pc = 0x375BA0u;
label_375ba0:
    // 0x375ba0: 0x50600017  beql        $v1, $zero, . + 4 + (0x17 << 2)
label_375ba4:
    if (ctx->pc == 0x375BA4u) {
        ctx->pc = 0x375BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BA0u;
        // 0x375ba4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BA8u;
        goto label_375ba8;
    }
    ctx->pc = 0x375BA0u;
    {
        const bool branch_taken_0x375ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375ba0) {
            ctx->pc = 0x375BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375BA0u;
            // 0x375ba4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375C00u;
            goto label_375c00;
        }
    }
    ctx->pc = 0x375BA8u;
label_375ba8:
    // 0x375ba8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_375bac:
    if (ctx->pc == 0x375BACu) {
        ctx->pc = 0x375BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BA8u;
        // 0x375bac: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BB0u;
        goto label_375bb0;
    }
    ctx->pc = 0x375BA8u;
    {
        const bool branch_taken_0x375ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BA8u;
        // 0x375bac: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375ba8) {
            ctx->pc = 0x375C24u;
            goto label_375c24;
        }
    }
    ctx->pc = 0x375BB0u;
label_375bb0:
    // 0x375bb0: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
label_375bb4:
    if (ctx->pc == 0x375BB4u) {
        ctx->pc = 0x375BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BB0u;
        // 0x375bb4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BB8u;
        goto label_375bb8;
    }
    ctx->pc = 0x375BB0u;
    {
        const bool branch_taken_0x375bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x375bb0) {
            ctx->pc = 0x375BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375BB0u;
            // 0x375bb4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375C24u;
            goto label_375c24;
        }
    }
    ctx->pc = 0x375BB8u;
label_375bb8:
    // 0x375bb8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375bbc:
    // 0x375bbc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x375bbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_375bc0:
    // 0x375bc0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x375bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_375bc4:
    // 0x375bc4: 0x40f809  jalr        $v0
label_375bc8:
    if (ctx->pc == 0x375BC8u) {
        ctx->pc = 0x375BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BC4u;
        // 0x375bc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BCCu;
        goto label_375bcc;
    }
    ctx->pc = 0x375BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375BCCu);
        ctx->pc = 0x375BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BC4u;
        // 0x375bc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375BC4u, 0x375BCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375BCCu;
label_375bcc:
    // 0x375bcc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375bd0:
    // 0x375bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375bd4:
    // 0x375bd4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x375bd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_375bd8:
    // 0x375bd8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x375bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_375bdc:
    // 0x375bdc: 0x40f809  jalr        $v0
label_375be0:
    if (ctx->pc == 0x375BE0u) {
        ctx->pc = 0x375BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BDCu;
        // 0x375be0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BE4u;
        goto label_375be4;
    }
    ctx->pc = 0x375BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375BE4u);
        ctx->pc = 0x375BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BDCu;
        // 0x375be0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375BDCu, 0x375BE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375BE4u;
label_375be4:
    // 0x375be4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x375be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375be8:
    // 0x375be8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x375be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375bec:
    // 0x375bec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x375becu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375bf0:
    // 0x375bf0: 0xc1161a0  jal         func_458680
label_375bf4:
    if (ctx->pc == 0x375BF4u) {
        ctx->pc = 0x375BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BF0u;
        // 0x375bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BF8u;
        goto label_375bf8;
    }
    ctx->pc = 0x375BF0u;
    SET_GPR_U32(ctx, 31, 0x375BF8u);
    ctx->pc = 0x375BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375BF0u;
    // 0x375bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x375BF0u, 0x375BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375BF8u;
label_375bf8:
    // 0x375bf8: 0x1000000a  b           . + 4 + (0xA << 2)
label_375bfc:
    if (ctx->pc == 0x375BFCu) {
        ctx->pc = 0x375BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BF8u;
        // 0x375bfc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C00u;
        goto label_375c00;
    }
    ctx->pc = 0x375BF8u;
    {
        const bool branch_taken_0x375bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BF8u;
        // 0x375bfc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375bf8) {
            ctx->pc = 0x375C24u;
            goto label_375c24;
        }
    }
    ctx->pc = 0x375C00u;
label_375c00:
    // 0x375c00: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x375c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_375c04:
    // 0x375c04: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x375c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_375c08:
    // 0x375c08: 0x40f809  jalr        $v0
label_375c0c:
    if (ctx->pc == 0x375C0Cu) {
        ctx->pc = 0x375C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C08u;
        // 0x375c0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C10u;
        goto label_375c10;
    }
    ctx->pc = 0x375C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375C10u);
        ctx->pc = 0x375C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C08u;
        // 0x375c0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375C08u, 0x375C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375C10u;
label_375c10:
    // 0x375c10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x375c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375c14:
    // 0x375c14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375c18:
    // 0x375c18: 0xc116110  jal         func_458440
label_375c1c:
    if (ctx->pc == 0x375C1Cu) {
        ctx->pc = 0x375C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C18u;
        // 0x375c1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C20u;
        goto label_375c20;
    }
    ctx->pc = 0x375C18u;
    SET_GPR_U32(ctx, 31, 0x375C20u);
    ctx->pc = 0x375C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C18u;
    // 0x375c1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x375C18u, 0x375C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C20u;
label_375c20:
    // 0x375c20: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x375c20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_375c24:
    // 0x375c24: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x375c24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_375c28:
    // 0x375c28: 0x5440ffc9  bnel        $v0, $zero, . + 4 + (-0x37 << 2)
label_375c2c:
    if (ctx->pc == 0x375C2Cu) {
        ctx->pc = 0x375C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C28u;
        // 0x375c2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C30u;
        goto label_375c30;
    }
    ctx->pc = 0x375C28u;
    {
        const bool branch_taken_0x375c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375c28) {
            ctx->pc = 0x375C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375C28u;
            // 0x375c2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375b50;
        }
    }
    ctx->pc = 0x375C30u;
label_375c30:
    // 0x375c30: 0xc117a02  jal         func_45E808
label_375c34:
    if (ctx->pc == 0x375C34u) {
        ctx->pc = 0x375C38u;
        goto label_375c38;
    }
    ctx->pc = 0x375C30u;
    SET_GPR_U32(ctx, 31, 0x375C38u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x375C30u, 0x375C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C38u;
label_375c38:
    // 0x375c38: 0xc117170  jal         func_45C5C0
label_375c3c:
    if (ctx->pc == 0x375C3Cu) {
        ctx->pc = 0x375C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C38u;
        // 0x375c3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C40u;
        goto label_375c40;
    }
    ctx->pc = 0x375C38u;
    SET_GPR_U32(ctx, 31, 0x375C40u);
    ctx->pc = 0x375C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C38u;
    // 0x375c3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375C38u, 0x375C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C40u;
label_375c40:
    // 0x375c40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x375c40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375c44:
    // 0x375c44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x375c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375c48:
    // 0x375c48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375c4c:
    // 0x375c4c: 0xc115ce6  jal         func_457398
label_375c50:
    if (ctx->pc == 0x375C50u) {
        ctx->pc = 0x375C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C4Cu;
        // 0x375c50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C54u;
        goto label_375c54;
    }
    ctx->pc = 0x375C4Cu;
    SET_GPR_U32(ctx, 31, 0x375C54u);
    ctx->pc = 0x375C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C4Cu;
    // 0x375c50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x375C4Cu, 0x375C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C54u;
label_375c54:
    // 0x375c54: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x375c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_375c58:
    // 0x375c58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x375c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375c5c:
    // 0x375c5c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x375c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_375c60:
    // 0x375c60: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x375c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_375c64:
    // 0x375c64: 0x40f809  jalr        $v0
label_375c68:
    if (ctx->pc == 0x375C68u) {
        ctx->pc = 0x375C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C64u;
        // 0x375c68: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C6Cu;
        goto label_375c6c;
    }
    ctx->pc = 0x375C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375C6Cu);
        ctx->pc = 0x375C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C64u;
        // 0x375c68: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375C64u, 0x375C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375C6Cu;
label_375c6c:
    // 0x375c6c: 0xc1eb99e  jal         func_7AE678
label_375c70:
    if (ctx->pc == 0x375C70u) {
        ctx->pc = 0x375C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C6Cu;
        // 0x375c70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C74u;
        goto label_375c74;
    }
    ctx->pc = 0x375C6Cu;
    SET_GPR_U32(ctx, 31, 0x375C74u);
    ctx->pc = 0x375C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C6Cu;
    // 0x375c70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x375C6Cu, 0x375C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C74u;
label_375c74:
    // 0x375c74: 0xc117170  jal         func_45C5C0
label_375c78:
    if (ctx->pc == 0x375C78u) {
        ctx->pc = 0x375C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C74u;
        // 0x375c78: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C7Cu;
        goto label_375c7c;
    }
    ctx->pc = 0x375C74u;
    SET_GPR_U32(ctx, 31, 0x375C7Cu);
    ctx->pc = 0x375C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C74u;
    // 0x375c78: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375C74u, 0x375C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C7Cu;
label_375c7c:
    // 0x375c7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375c80:
    // 0x375c80: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x375c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375c84:
    // 0x375c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x375c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375c88:
    // 0x375c88: 0xc11600c  jal         func_458030
label_375c8c:
    if (ctx->pc == 0x375C8Cu) {
        ctx->pc = 0x375C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C88u;
        // 0x375c8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C90u;
        goto label_375c90;
    }
    ctx->pc = 0x375C88u;
    SET_GPR_U32(ctx, 31, 0x375C90u);
    ctx->pc = 0x375C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C88u;
    // 0x375c8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x375C88u, 0x375C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C90u;
label_375c90:
    // 0x375c90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x375c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375c94:
    // 0x375c94: 0xc117a4c  jal         func_45E930
label_375c98:
    if (ctx->pc == 0x375C98u) {
        ctx->pc = 0x375C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C94u;
        // 0x375c98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C9Cu;
        goto label_375c9c;
    }
    ctx->pc = 0x375C94u;
    SET_GPR_U32(ctx, 31, 0x375C9Cu);
    ctx->pc = 0x375C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C94u;
    // 0x375c98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x375C94u, 0x375C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C9Cu;
label_375c9c:
    // 0x375c9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375ca0:
    // 0x375ca0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x375ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375ca4:
    // 0x375ca4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x375ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375ca8:
    // 0x375ca8: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x375ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_375cac:
    // 0x375cac: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x375cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_375cb0:
    // 0x375cb0: 0x60f809  jalr        $v1
label_375cb4:
    if (ctx->pc == 0x375CB4u) {
        ctx->pc = 0x375CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CB0u;
        // 0x375cb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375CB8u;
        goto label_375cb8;
    }
    ctx->pc = 0x375CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375CB8u);
        ctx->pc = 0x375CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CB0u;
        // 0x375cb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375CB0u, 0x375CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375CB8u;
label_375cb8:
    // 0x375cb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x375cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375cbc:
    // 0x375cbc: 0xc11608c  jal         func_458230
label_375cc0:
    if (ctx->pc == 0x375CC0u) {
        ctx->pc = 0x375CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CBCu;
        // 0x375cc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375CC4u;
        goto label_375cc4;
    }
    ctx->pc = 0x375CBCu;
    SET_GPR_U32(ctx, 31, 0x375CC4u);
    ctx->pc = 0x375CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375CBCu;
    // 0x375cc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x375CBCu, 0x375CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375CC4u;
label_375cc4:
    // 0x375cc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x375cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375cc8:
    // 0x375cc8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x375cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_375ccc:
    // 0x375ccc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x375cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_375cd0:
    // 0x375cd0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x375cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_375cd4:
    // 0x375cd4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x375cd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375cd8:
    // 0x375cd8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x375cd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375cdc:
    // 0x375cdc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x375cdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375ce0:
    // 0x375ce0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x375ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_375ce4:
    // 0x375ce4: 0x3e00008  jr          $ra
label_375ce8:
    if (ctx->pc == 0x375CE8u) {
        ctx->pc = 0x375CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CE4u;
        // 0x375ce8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375CECu;
        goto label_fallthrough_0x375ce4;
    }
    ctx->pc = 0x375CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CE4u;
        // 0x375ce8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x375ce4:
    ctx->pc = 0x375CECu;
}
