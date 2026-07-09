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

// Function: FUN_00355b28
// Address: 0x355b28 - 0x355c1c
void FUN_00355b28_0x355b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355b28_0x355b28");
#endif

    switch (ctx->pc) {
        case 0x355b28u: goto label_355b28;
        case 0x355b2cu: goto label_355b2c;
        case 0x355b30u: goto label_355b30;
        case 0x355b34u: goto label_355b34;
        case 0x355b38u: goto label_355b38;
        case 0x355b3cu: goto label_355b3c;
        case 0x355b40u: goto label_355b40;
        case 0x355b44u: goto label_355b44;
        case 0x355b48u: goto label_355b48;
        case 0x355b4cu: goto label_355b4c;
        case 0x355b50u: goto label_355b50;
        case 0x355b54u: goto label_355b54;
        case 0x355b58u: goto label_355b58;
        case 0x355b5cu: goto label_355b5c;
        case 0x355b60u: goto label_355b60;
        case 0x355b64u: goto label_355b64;
        case 0x355b68u: goto label_355b68;
        case 0x355b6cu: goto label_355b6c;
        case 0x355b70u: goto label_355b70;
        case 0x355b74u: goto label_355b74;
        case 0x355b78u: goto label_355b78;
        case 0x355b7cu: goto label_355b7c;
        case 0x355b80u: goto label_355b80;
        case 0x355b84u: goto label_355b84;
        case 0x355b88u: goto label_355b88;
        case 0x355b8cu: goto label_355b8c;
        case 0x355b90u: goto label_355b90;
        case 0x355b94u: goto label_355b94;
        case 0x355b98u: goto label_355b98;
        case 0x355b9cu: goto label_355b9c;
        case 0x355ba0u: goto label_355ba0;
        case 0x355ba4u: goto label_355ba4;
        case 0x355ba8u: goto label_355ba8;
        case 0x355bacu: goto label_355bac;
        case 0x355bb0u: goto label_355bb0;
        case 0x355bb4u: goto label_355bb4;
        case 0x355bb8u: goto label_355bb8;
        case 0x355bbcu: goto label_355bbc;
        case 0x355bc0u: goto label_355bc0;
        case 0x355bc4u: goto label_355bc4;
        case 0x355bc8u: goto label_355bc8;
        case 0x355bccu: goto label_355bcc;
        case 0x355bd0u: goto label_355bd0;
        case 0x355bd4u: goto label_355bd4;
        case 0x355bd8u: goto label_355bd8;
        case 0x355bdcu: goto label_355bdc;
        case 0x355be0u: goto label_355be0;
        case 0x355be4u: goto label_355be4;
        case 0x355be8u: goto label_355be8;
        case 0x355becu: goto label_355bec;
        case 0x355bf0u: goto label_355bf0;
        case 0x355bf4u: goto label_355bf4;
        case 0x355bf8u: goto label_355bf8;
        case 0x355bfcu: goto label_355bfc;
        case 0x355c00u: goto label_355c00;
        case 0x355c04u: goto label_355c04;
        case 0x355c08u: goto label_355c08;
        case 0x355c0cu: goto label_355c0c;
        case 0x355c10u: goto label_355c10;
        case 0x355c14u: goto label_355c14;
        case 0x355c18u: goto label_355c18;
        default: break;
    }

    ctx->pc = 0x355b28u;

label_355b28:
    // 0x355b28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x355b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_355b2c:
    // 0x355b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x355b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355b30:
    // 0x355b30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x355b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_355b34:
    // 0x355b34: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x355b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_355b38:
    // 0x355b38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x355b38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355b3c:
    // 0x355b3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x355b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_355b40:
    // 0x355b40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x355b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_355b44:
    // 0x355b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355b48:
    // 0x355b48: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x355b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_355b4c:
    // 0x355b4c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_355b50:
    if (ctx->pc == 0x355B50u) {
        ctx->pc = 0x355B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B4Cu;
        // 0x355b50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B54u;
        goto label_355b54;
    }
    ctx->pc = 0x355B4Cu;
    {
        const bool branch_taken_0x355b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B4Cu;
        // 0x355b50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355b4c) {
            ctx->pc = 0x355B80u;
            goto label_355b80;
        }
    }
    ctx->pc = 0x355B54u;
label_355b54:
    // 0x355b54: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x355b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_355b58:
    // 0x355b58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_355b5c:
    if (ctx->pc == 0x355B5Cu) {
        ctx->pc = 0x355B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B58u;
        // 0x355b5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B60u;
        goto label_355b60;
    }
    ctx->pc = 0x355B58u;
    {
        const bool branch_taken_0x355b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b58) {
            ctx->pc = 0x355B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355B58u;
            // 0x355b5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355B70u;
            goto label_355b70;
        }
    }
    ctx->pc = 0x355B60u;
label_355b60:
    // 0x355b60: 0x50600022  beql        $v1, $zero, . + 4 + (0x22 << 2)
label_355b64:
    if (ctx->pc == 0x355B64u) {
        ctx->pc = 0x355B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B60u;
        // 0x355b64: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B68u;
        goto label_355b68;
    }
    ctx->pc = 0x355B60u;
    {
        const bool branch_taken_0x355b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b60) {
            ctx->pc = 0x355B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355B60u;
            // 0x355b64: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355B68u;
label_355b68:
    // 0x355b68: 0x10000020  b           . + 4 + (0x20 << 2)
label_355b6c:
    if (ctx->pc == 0x355B6Cu) {
        ctx->pc = 0x355B70u;
        goto label_355b70;
    }
    ctx->pc = 0x355B68u;
    {
        const bool branch_taken_0x355b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b68) {
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355B70u;
label_355b70:
    // 0x355b70: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
label_355b74:
    if (ctx->pc == 0x355B74u) {
        ctx->pc = 0x355B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B70u;
        // 0x355b74: 0x8e430028  lw          $v1, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B78u;
        goto label_355b78;
    }
    ctx->pc = 0x355B70u;
    {
        const bool branch_taken_0x355b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x355b70) {
            ctx->pc = 0x355B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355B70u;
            // 0x355b74: 0x8e430028  lw          $v1, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355BA4u;
            goto label_355ba4;
        }
    }
    ctx->pc = 0x355B78u;
label_355b78:
    // 0x355b78: 0x1000001c  b           . + 4 + (0x1C << 2)
label_355b7c:
    if (ctx->pc == 0x355B7Cu) {
        ctx->pc = 0x355B80u;
        goto label_355b80;
    }
    ctx->pc = 0x355B78u;
    {
        const bool branch_taken_0x355b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b78) {
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355B80u;
label_355b80:
    // 0x355b80: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x355b80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_355b84:
    // 0x355b84: 0x8e45002c  lw          $a1, 0x2C($s2)
    ctx->pc = 0x355b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_355b88:
    // 0x355b88: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355b8c:
    // 0x355b8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355b90:
    // 0x355b90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355b94:
    // 0x355b94: 0x60f809  jalr        $v1
label_355b98:
    if (ctx->pc == 0x355B98u) {
        ctx->pc = 0x355B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B94u;
        // 0x355b98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B9Cu;
        goto label_355b9c;
    }
    ctx->pc = 0x355B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355B9Cu);
        ctx->pc = 0x355B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B94u;
        // 0x355b98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355B94u, 0x355B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355B9Cu;
label_355b9c:
    // 0x355b9c: 0x10000013  b           . + 4 + (0x13 << 2)
label_355ba0:
    if (ctx->pc == 0x355BA0u) {
        ctx->pc = 0x355BA4u;
        goto label_355ba4;
    }
    ctx->pc = 0x355B9Cu;
    {
        const bool branch_taken_0x355b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b9c) {
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355BA4u;
label_355ba4:
    // 0x355ba4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x355ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_355ba8:
    // 0x355ba8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_355bac:
    if (ctx->pc == 0x355BACu) {
        ctx->pc = 0x355BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BA8u;
        // 0x355bac: 0x2646000c  addiu       $a2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BB0u;
        goto label_355bb0;
    }
    ctx->pc = 0x355BA8u;
    {
        const bool branch_taken_0x355ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BA8u;
        // 0x355bac: 0x2646000c  addiu       $a2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355ba8) {
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355BB0u;
label_355bb0:
    // 0x355bb0: 0x8e510020  lw          $s1, 0x20($s2)
    ctx->pc = 0x355bb0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_355bb4:
    // 0x355bb4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x355bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_355bb8:
    // 0x355bb8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x355bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_355bbc:
    // 0x355bbc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x355bbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_355bc0:
    // 0x355bc0: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x355bc0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_355bc4:
    // 0x355bc4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x355bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_355bc8:
    // 0x355bc8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x355bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_355bcc:
    // 0x355bcc: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x355bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_355bd0:
    // 0x355bd0: 0x40f809  jalr        $v0
label_355bd4:
    if (ctx->pc == 0x355BD4u) {
        ctx->pc = 0x355BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BD0u;
        // 0x355bd4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BD8u;
        goto label_355bd8;
    }
    ctx->pc = 0x355BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x355BD8u);
        ctx->pc = 0x355BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BD0u;
        // 0x355bd4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355BD0u, 0x355BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355BD8u;
label_355bd8:
    // 0x355bd8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x355bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_355bdc:
    // 0x355bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x355bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_355be0:
    // 0x355be0: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x355be0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_355be4:
    // 0x355be4: 0x60f809  jalr        $v1
label_355be8:
    if (ctx->pc == 0x355BE8u) {
        ctx->pc = 0x355BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BE4u;
        // 0x355be8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BECu;
        goto label_355bec;
    }
    ctx->pc = 0x355BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355BECu);
        ctx->pc = 0x355BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BE4u;
        // 0x355be8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355BE4u, 0x355BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355BECu;
label_355bec:
    // 0x355bec: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
label_355bf0:
    if (ctx->pc == 0x355BF0u) {
        ctx->pc = 0x355BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BECu;
        // 0x355bf0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BF4u;
        goto label_355bf4;
    }
    ctx->pc = 0x355BECu;
    {
        const bool branch_taken_0x355bec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x355BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BECu;
        // 0x355bf0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355bec) {
            ctx->pc = 0x355C00u;
            goto label_355c00;
        }
    }
    ctx->pc = 0x355BF4u;
label_355bf4:
    // 0x355bf4: 0xc115d3c  jal         func_4574F0
label_355bf8:
    if (ctx->pc == 0x355BF8u) {
        ctx->pc = 0x355BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BF4u;
        // 0x355bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BFCu;
        goto label_355bfc;
    }
    ctx->pc = 0x355BF4u;
    SET_GPR_U32(ctx, 31, 0x355BFCu);
    ctx->pc = 0x355BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355BF4u;
    // 0x355bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x355BF4u, 0x355BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355BFCu;
label_355bfc:
    // 0x355bfc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x355bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_355c00:
    // 0x355c00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x355c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_355c04:
    // 0x355c04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x355c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355c08:
    // 0x355c08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x355c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355c0c:
    // 0x355c0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x355c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355c10:
    // 0x355c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355c14:
    // 0x355c14: 0x3e00008  jr          $ra
label_355c18:
    if (ctx->pc == 0x355C18u) {
        ctx->pc = 0x355C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C14u;
        // 0x355c18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C1Cu;
        goto label_fallthrough_0x355c14;
    }
    ctx->pc = 0x355C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C14u;
        // 0x355c18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355c14:
    ctx->pc = 0x355C1Cu;
}
