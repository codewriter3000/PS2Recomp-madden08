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

// Function: FUN_0029bc48
// Address: 0x29bc48 - 0x29bd50
void FUN_0029bc48_0x29bc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029bc48_0x29bc48");
#endif

    switch (ctx->pc) {
        case 0x29bc48u: goto label_29bc48;
        case 0x29bc4cu: goto label_29bc4c;
        case 0x29bc50u: goto label_29bc50;
        case 0x29bc54u: goto label_29bc54;
        case 0x29bc58u: goto label_29bc58;
        case 0x29bc5cu: goto label_29bc5c;
        case 0x29bc60u: goto label_29bc60;
        case 0x29bc64u: goto label_29bc64;
        case 0x29bc68u: goto label_29bc68;
        case 0x29bc6cu: goto label_29bc6c;
        case 0x29bc70u: goto label_29bc70;
        case 0x29bc74u: goto label_29bc74;
        case 0x29bc78u: goto label_29bc78;
        case 0x29bc7cu: goto label_29bc7c;
        case 0x29bc80u: goto label_29bc80;
        case 0x29bc84u: goto label_29bc84;
        case 0x29bc88u: goto label_29bc88;
        case 0x29bc8cu: goto label_29bc8c;
        case 0x29bc90u: goto label_29bc90;
        case 0x29bc94u: goto label_29bc94;
        case 0x29bc98u: goto label_29bc98;
        case 0x29bc9cu: goto label_29bc9c;
        case 0x29bca0u: goto label_29bca0;
        case 0x29bca4u: goto label_29bca4;
        case 0x29bca8u: goto label_29bca8;
        case 0x29bcacu: goto label_29bcac;
        case 0x29bcb0u: goto label_29bcb0;
        case 0x29bcb4u: goto label_29bcb4;
        case 0x29bcb8u: goto label_29bcb8;
        case 0x29bcbcu: goto label_29bcbc;
        case 0x29bcc0u: goto label_29bcc0;
        case 0x29bcc4u: goto label_29bcc4;
        case 0x29bcc8u: goto label_29bcc8;
        case 0x29bcccu: goto label_29bccc;
        case 0x29bcd0u: goto label_29bcd0;
        case 0x29bcd4u: goto label_29bcd4;
        case 0x29bcd8u: goto label_29bcd8;
        case 0x29bcdcu: goto label_29bcdc;
        case 0x29bce0u: goto label_29bce0;
        case 0x29bce4u: goto label_29bce4;
        case 0x29bce8u: goto label_29bce8;
        case 0x29bcecu: goto label_29bcec;
        case 0x29bcf0u: goto label_29bcf0;
        case 0x29bcf4u: goto label_29bcf4;
        case 0x29bcf8u: goto label_29bcf8;
        case 0x29bcfcu: goto label_29bcfc;
        case 0x29bd00u: goto label_29bd00;
        case 0x29bd04u: goto label_29bd04;
        case 0x29bd08u: goto label_29bd08;
        case 0x29bd0cu: goto label_29bd0c;
        case 0x29bd10u: goto label_29bd10;
        case 0x29bd14u: goto label_29bd14;
        case 0x29bd18u: goto label_29bd18;
        case 0x29bd1cu: goto label_29bd1c;
        case 0x29bd20u: goto label_29bd20;
        case 0x29bd24u: goto label_29bd24;
        case 0x29bd28u: goto label_29bd28;
        case 0x29bd2cu: goto label_29bd2c;
        case 0x29bd30u: goto label_29bd30;
        case 0x29bd34u: goto label_29bd34;
        case 0x29bd38u: goto label_29bd38;
        case 0x29bd3cu: goto label_29bd3c;
        case 0x29bd40u: goto label_29bd40;
        case 0x29bd44u: goto label_29bd44;
        case 0x29bd48u: goto label_29bd48;
        case 0x29bd4cu: goto label_29bd4c;
        default: break;
    }

    ctx->pc = 0x29bc48u;

label_29bc48:
    // 0x29bc48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29bc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_29bc4c:
    // 0x29bc4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x29bc4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_29bc50:
    // 0x29bc50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29bc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_29bc54:
    // 0x29bc54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29bc58:
    // 0x29bc58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29bc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_29bc5c:
    // 0x29bc5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29bc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_29bc60:
    // 0x29bc60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x29bc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_29bc64:
    // 0x29bc64: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x29bc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_29bc68:
    // 0x29bc68: 0x14820015  bne         $a0, $v0, . + 4 + (0x15 << 2)
label_29bc6c:
    if (ctx->pc == 0x29BC6Cu) {
        ctx->pc = 0x29BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC68u;
        // 0x29bc6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BC70u;
        goto label_29bc70;
    }
    ctx->pc = 0x29BC68u;
    {
        const bool branch_taken_0x29bc68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x29BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC68u;
        // 0x29bc6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bc68) {
            ctx->pc = 0x29BCC0u;
            goto label_29bcc0;
        }
    }
    ctx->pc = 0x29BC70u;
label_29bc70:
    // 0x29bc70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29bc74:
    // 0x29bc74: 0x8c422f10  lw          $v0, 0x2F10($v0)
    ctx->pc = 0x29bc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12048)));
label_29bc78:
    // 0x29bc78: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_29bc7c:
    if (ctx->pc == 0x29BC7Cu) {
        ctx->pc = 0x29BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC78u;
        // 0x29bc7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BC80u;
        goto label_29bc80;
    }
    ctx->pc = 0x29BC78u;
    {
        const bool branch_taken_0x29bc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC78u;
        // 0x29bc7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bc78) {
            ctx->pc = 0x29BD30u;
            goto label_29bd30;
        }
    }
    ctx->pc = 0x29BC80u;
label_29bc80:
    // 0x29bc80: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x29bc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_29bc84:
    // 0x29bc84: 0x24511fd8  addiu       $s1, $v0, 0x1FD8
    ctx->pc = 0x29bc84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8152));
label_29bc88:
    // 0x29bc88: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x29bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_29bc8c:
    // 0x29bc8c: 0x0  nop
    ctx->pc = 0x29bc8cu;
    // NOP
label_29bc90:
    // 0x29bc90: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x29bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_29bc94:
    // 0x29bc94: 0xc070cd0  jal         func_1C3340
label_29bc98:
    if (ctx->pc == 0x29BC98u) {
        ctx->pc = 0x29BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC94u;
        // 0x29bc98: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BC9Cu;
        goto label_29bc9c;
    }
    ctx->pc = 0x29BC94u;
    SET_GPR_U32(ctx, 31, 0x29BC9Cu);
    ctx->pc = 0x29BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BC94u;
    // 0x29bc98: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x29BC94u, 0x29BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BC9Cu;
label_29bc9c:
    // 0x29bc9c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x29bc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_29bca0:
    // 0x29bca0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29bca4:
    // 0x29bca4: 0x8c422f10  lw          $v0, 0x2F10($v0)
    ctx->pc = 0x29bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12048)));
label_29bca8:
    // 0x29bca8: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x29bca8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_29bcac:
    // 0x29bcac: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x29bcacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_29bcb0:
    // 0x29bcb0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_29bcb4:
    if (ctx->pc == 0x29BCB4u) {
        ctx->pc = 0x29BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BCB0u;
        // 0x29bcb4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BCB8u;
        goto label_29bcb8;
    }
    ctx->pc = 0x29BCB0u;
    {
        const bool branch_taken_0x29bcb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BCB0u;
        // 0x29bcb4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bcb0) {
            ctx->pc = 0x29BC90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bc90;
        }
    }
    ctx->pc = 0x29BCB8u;
label_29bcb8:
    // 0x29bcb8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_29bcbc:
    if (ctx->pc == 0x29BCBCu) {
        ctx->pc = 0x29BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BCB8u;
        // 0x29bcbc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BCC0u;
        goto label_29bcc0;
    }
    ctx->pc = 0x29BCB8u;
    {
        const bool branch_taken_0x29bcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BCB8u;
        // 0x29bcbc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bcb8) {
            ctx->pc = 0x29BD34u;
            goto label_29bd34;
        }
    }
    ctx->pc = 0x29BCC0u;
label_29bcc0:
    // 0x29bcc0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29bcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29bcc4:
    // 0x29bcc4: 0x8c422f10  lw          $v0, 0x2F10($v0)
    ctx->pc = 0x29bcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12048)));
label_29bcc8:
    // 0x29bcc8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_29bccc:
    if (ctx->pc == 0x29BCCCu) {
        ctx->pc = 0x29BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BCC8u;
        // 0x29bccc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BCD0u;
        goto label_29bcd0;
    }
    ctx->pc = 0x29BCC8u;
    {
        const bool branch_taken_0x29bcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BCC8u;
        // 0x29bccc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bcc8) {
            ctx->pc = 0x29BD30u;
            goto label_29bd30;
        }
    }
    ctx->pc = 0x29BCD0u;
label_29bcd0:
    // 0x29bcd0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x29bcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_29bcd4:
    // 0x29bcd4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x29bcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_29bcd8:
    // 0x29bcd8: 0x24541fd8  addiu       $s4, $v0, 0x1FD8
    ctx->pc = 0x29bcd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 8152));
label_29bcdc:
    // 0x29bcdc: 0x247323d8  addiu       $s3, $v1, 0x23D8
    ctx->pc = 0x29bcdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 9176));
label_29bce0:
    // 0x29bce0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x29bce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_29bce4:
    // 0x29bce4: 0x0  nop
    ctx->pc = 0x29bce4u;
    // NOP
label_29bce8:
    // 0x29bce8: 0x539021  addu        $s2, $v0, $s3
    ctx->pc = 0x29bce8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_29bcec:
    // 0x29bcec: 0x548821  addu        $s1, $v0, $s4
    ctx->pc = 0x29bcecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_29bcf0:
    // 0x29bcf0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x29bcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_29bcf4:
    // 0x29bcf4: 0xc0a6ef6  jal         func_29BBD8
label_29bcf8:
    if (ctx->pc == 0x29BCF8u) {
        ctx->pc = 0x29BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BCF4u;
        // 0x29bcf8: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BCFCu;
        goto label_29bcfc;
    }
    ctx->pc = 0x29BCF4u;
    SET_GPR_U32(ctx, 31, 0x29BCFCu);
    ctx->pc = 0x29BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BCF4u;
    // 0x29bcf8: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29BBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BBD8u, 0x29BCF4u, 0x29BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BCFCu;
label_29bcfc:
    // 0x29bcfc: 0x8f82fd24  lw          $v0, -0x2DC($gp)
    ctx->pc = 0x29bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966564)));
label_29bd00:
    // 0x29bd00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_29bd04:
    if (ctx->pc == 0x29BD04u) {
        ctx->pc = 0x29BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD00u;
        // 0x29bd04: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BD08u;
        goto label_29bd08;
    }
    ctx->pc = 0x29BD00u;
    {
        const bool branch_taken_0x29bd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD00u;
        // 0x29bd04: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bd00) {
            ctx->pc = 0x29BD18u;
            goto label_29bd18;
        }
    }
    ctx->pc = 0x29BD08u;
label_29bd08:
    // 0x29bd08: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x29bd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_29bd0c:
    // 0x29bd0c: 0x40f809  jalr        $v0
label_29bd10:
    if (ctx->pc == 0x29BD10u) {
        ctx->pc = 0x29BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD0Cu;
        // 0x29bd10: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BD14u;
        goto label_29bd14;
    }
    ctx->pc = 0x29BD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x29BD14u);
        ctx->pc = 0x29BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD0Cu;
        // 0x29bd10: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BD0Cu, 0x29BD14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29BD14u;
label_29bd14:
    // 0x29bd14: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x29bd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_29bd18:
    // 0x29bd18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29bd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29bd1c:
    // 0x29bd1c: 0x8c422f10  lw          $v0, 0x2F10($v0)
    ctx->pc = 0x29bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12048)));
label_29bd20:
    // 0x29bd20: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x29bd20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_29bd24:
    // 0x29bd24: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x29bd24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_29bd28:
    // 0x29bd28: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_29bd2c:
    if (ctx->pc == 0x29BD2Cu) {
        ctx->pc = 0x29BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD28u;
        // 0x29bd2c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BD30u;
        goto label_29bd30;
    }
    ctx->pc = 0x29BD28u;
    {
        const bool branch_taken_0x29bd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD28u;
        // 0x29bd2c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bd28) {
            ctx->pc = 0x29BCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bce8;
        }
    }
    ctx->pc = 0x29BD30u;
label_29bd30:
    // 0x29bd30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29bd30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_29bd34:
    // 0x29bd34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29bd34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_29bd38:
    // 0x29bd38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29bd38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_29bd3c:
    // 0x29bd3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x29bd3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_29bd40:
    // 0x29bd40: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x29bd40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_29bd44:
    // 0x29bd44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29bd44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29bd48:
    // 0x29bd48: 0x3e00008  jr          $ra
label_29bd4c:
    if (ctx->pc == 0x29BD4Cu) {
        ctx->pc = 0x29BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD48u;
        // 0x29bd4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BD50u;
        goto label_fallthrough_0x29bd48;
    }
    ctx->pc = 0x29BD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD48u;
        // 0x29bd4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x29bd48:
    ctx->pc = 0x29BD50u;
}
