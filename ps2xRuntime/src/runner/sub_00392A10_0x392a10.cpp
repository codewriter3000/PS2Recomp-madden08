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

// Function: sub_00392A10
// Address: 0x392a10 - 0x392b38
void sub_00392A10_0x392a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392A10_0x392a10");
#endif

    switch (ctx->pc) {
        case 0x392a10u: goto label_392a10;
        case 0x392a14u: goto label_392a14;
        case 0x392a18u: goto label_392a18;
        case 0x392a1cu: goto label_392a1c;
        case 0x392a20u: goto label_392a20;
        case 0x392a24u: goto label_392a24;
        case 0x392a28u: goto label_392a28;
        case 0x392a2cu: goto label_392a2c;
        case 0x392a30u: goto label_392a30;
        case 0x392a34u: goto label_392a34;
        case 0x392a38u: goto label_392a38;
        case 0x392a3cu: goto label_392a3c;
        case 0x392a40u: goto label_392a40;
        case 0x392a44u: goto label_392a44;
        case 0x392a48u: goto label_392a48;
        case 0x392a4cu: goto label_392a4c;
        case 0x392a50u: goto label_392a50;
        case 0x392a54u: goto label_392a54;
        case 0x392a58u: goto label_392a58;
        case 0x392a5cu: goto label_392a5c;
        case 0x392a60u: goto label_392a60;
        case 0x392a64u: goto label_392a64;
        case 0x392a68u: goto label_392a68;
        case 0x392a6cu: goto label_392a6c;
        case 0x392a70u: goto label_392a70;
        case 0x392a74u: goto label_392a74;
        case 0x392a78u: goto label_392a78;
        case 0x392a7cu: goto label_392a7c;
        case 0x392a80u: goto label_392a80;
        case 0x392a84u: goto label_392a84;
        case 0x392a88u: goto label_392a88;
        case 0x392a8cu: goto label_392a8c;
        case 0x392a90u: goto label_392a90;
        case 0x392a94u: goto label_392a94;
        case 0x392a98u: goto label_392a98;
        case 0x392a9cu: goto label_392a9c;
        case 0x392aa0u: goto label_392aa0;
        case 0x392aa4u: goto label_392aa4;
        case 0x392aa8u: goto label_392aa8;
        case 0x392aacu: goto label_392aac;
        case 0x392ab0u: goto label_392ab0;
        case 0x392ab4u: goto label_392ab4;
        case 0x392ab8u: goto label_392ab8;
        case 0x392abcu: goto label_392abc;
        case 0x392ac0u: goto label_392ac0;
        case 0x392ac4u: goto label_392ac4;
        case 0x392ac8u: goto label_392ac8;
        case 0x392accu: goto label_392acc;
        case 0x392ad0u: goto label_392ad0;
        case 0x392ad4u: goto label_392ad4;
        case 0x392ad8u: goto label_392ad8;
        case 0x392adcu: goto label_392adc;
        case 0x392ae0u: goto label_392ae0;
        case 0x392ae4u: goto label_392ae4;
        case 0x392ae8u: goto label_392ae8;
        case 0x392aecu: goto label_392aec;
        case 0x392af0u: goto label_392af0;
        case 0x392af4u: goto label_392af4;
        case 0x392af8u: goto label_392af8;
        case 0x392afcu: goto label_392afc;
        case 0x392b00u: goto label_392b00;
        case 0x392b04u: goto label_392b04;
        case 0x392b08u: goto label_392b08;
        case 0x392b0cu: goto label_392b0c;
        case 0x392b10u: goto label_392b10;
        case 0x392b14u: goto label_392b14;
        case 0x392b18u: goto label_392b18;
        case 0x392b1cu: goto label_392b1c;
        case 0x392b20u: goto label_392b20;
        case 0x392b24u: goto label_392b24;
        case 0x392b28u: goto label_392b28;
        case 0x392b2cu: goto label_392b2c;
        case 0x392b30u: goto label_392b30;
        case 0x392b34u: goto label_392b34;
        default: break;
    }

    ctx->pc = 0x392a10u;

label_392a10:
    // 0x392a10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x392a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_392a14:
    // 0x392a14: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x392a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_392a18:
    // 0x392a18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x392a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_392a1c:
    // 0x392a1c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x392a1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_392a20:
    // 0x392a20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x392a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_392a24:
    // 0x392a24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x392a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_392a28:
    // 0x392a28: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x392a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_392a2c:
    // 0x392a2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x392a2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_392a30:
    // 0x392a30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x392a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_392a34:
    // 0x392a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392a38:
    // 0x392a38: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x392a38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_392a3c:
    // 0x392a3c: 0xc0e4764  jal         func_391D90
label_392a40:
    if (ctx->pc == 0x392A40u) {
        ctx->pc = 0x392A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392A3Cu;
        // 0x392a40: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392A44u;
        goto label_392a44;
    }
    ctx->pc = 0x392A3Cu;
    SET_GPR_U32(ctx, 31, 0x392A44u);
    ctx->pc = 0x392A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392A3Cu;
    // 0x392a40: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392A3Cu, 0x392A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392A44u;
label_392a44:
    // 0x392a44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x392a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392a48:
    // 0x392a48: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392a4c:
    // 0x392a4c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x392a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392a50:
    // 0x392a50: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_392a54:
    if (ctx->pc == 0x392A54u) {
        ctx->pc = 0x392A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392A50u;
        // 0x392a54: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392A58u;
        goto label_392a58;
    }
    ctx->pc = 0x392A50u;
    {
        const bool branch_taken_0x392a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392A50u;
        // 0x392a54: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392a50) {
            ctx->pc = 0x392B14u;
            goto label_392b14;
        }
    }
    ctx->pc = 0x392A58u;
label_392a58:
    // 0x392a58: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x392a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392a5c:
    // 0x392a5c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x392a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392a60:
    // 0x392a60: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x392a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_392a64:
    // 0x392a64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x392a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_392a68:
    // 0x392a68: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x392a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_392a6c:
    // 0x392a6c: 0x10a40017  beq         $a1, $a0, . + 4 + (0x17 << 2)
label_392a70:
    if (ctx->pc == 0x392A70u) {
        ctx->pc = 0x392A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392A6Cu;
        // 0x392a70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392A74u;
        goto label_392a74;
    }
    ctx->pc = 0x392A6Cu;
    {
        const bool branch_taken_0x392a6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x392A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392A6Cu;
        // 0x392a70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392a6c) {
            ctx->pc = 0x392ACCu;
            goto label_392acc;
        }
    }
    ctx->pc = 0x392A74u;
label_392a74:
    // 0x392a74: 0x54a20028  bnel        $a1, $v0, . + 4 + (0x28 << 2)
label_392a78:
    if (ctx->pc == 0x392A78u) {
        ctx->pc = 0x392A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392A74u;
        // 0x392a78: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392A7Cu;
        goto label_392a7c;
    }
    ctx->pc = 0x392A74u;
    {
        const bool branch_taken_0x392a74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x392a74) {
            ctx->pc = 0x392A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392A74u;
            // 0x392a78: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392B18u;
            goto label_392b18;
        }
    }
    ctx->pc = 0x392A7Cu;
label_392a7c:
    // 0x392a7c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x392a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_392a80:
    // 0x392a80: 0x8e110038  lw          $s1, 0x38($s0)
    ctx->pc = 0x392a80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_392a84:
    // 0x392a84: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x392a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_392a88:
    // 0x392a88: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x392a88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_392a8c:
    // 0x392a8c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x392a8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_392a90:
    // 0x392a90: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x392a90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_392a94:
    // 0x392a94: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x392a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_392a98:
    // 0x392a98: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x392a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_392a9c:
    // 0x392a9c: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x392a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_392aa0:
    // 0x392aa0: 0x40f809  jalr        $v0
label_392aa4:
    if (ctx->pc == 0x392AA4u) {
        ctx->pc = 0x392AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392AA0u;
        // 0x392aa4: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392AA8u;
        goto label_392aa8;
    }
    ctx->pc = 0x392AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392AA8u);
        ctx->pc = 0x392AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392AA0u;
        // 0x392aa4: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392AA0u, 0x392AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392AA8u;
label_392aa8:
    // 0x392aa8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x392aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_392aac:
    // 0x392aac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x392aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_392ab0:
    // 0x392ab0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x392ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_392ab4:
    // 0x392ab4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x392ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392ab8:
    // 0x392ab8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x392ab8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_392abc:
    // 0x392abc: 0x60f809  jalr        $v1
label_392ac0:
    if (ctx->pc == 0x392AC0u) {
        ctx->pc = 0x392AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392ABCu;
        // 0x392ac0: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392AC4u;
        goto label_392ac4;
    }
    ctx->pc = 0x392ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x392AC4u);
        ctx->pc = 0x392AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392ABCu;
        // 0x392ac0: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392ABCu, 0x392AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392AC4u;
label_392ac4:
    // 0x392ac4: 0x10000014  b           . + 4 + (0x14 << 2)
label_392ac8:
    if (ctx->pc == 0x392AC8u) {
        ctx->pc = 0x392AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392AC4u;
        // 0x392ac8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392ACCu;
        goto label_392acc;
    }
    ctx->pc = 0x392AC4u;
    {
        const bool branch_taken_0x392ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392AC4u;
        // 0x392ac8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392ac4) {
            ctx->pc = 0x392B18u;
            goto label_392b18;
        }
    }
    ctx->pc = 0x392ACCu;
label_392acc:
    // 0x392acc: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x392accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_392ad0:
    // 0x392ad0: 0x8e110038  lw          $s1, 0x38($s0)
    ctx->pc = 0x392ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_392ad4:
    // 0x392ad4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x392ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_392ad8:
    // 0x392ad8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x392ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_392adc:
    // 0x392adc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x392adcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_392ae0:
    // 0x392ae0: 0x86050040  lh          $a1, 0x40($s0)
    ctx->pc = 0x392ae0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_392ae4:
    // 0x392ae4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x392ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_392ae8:
    // 0x392ae8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x392ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_392aec:
    // 0x392aec: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x392aecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_392af0:
    // 0x392af0: 0x40f809  jalr        $v0
label_392af4:
    if (ctx->pc == 0x392AF4u) {
        ctx->pc = 0x392AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392AF0u;
        // 0x392af4: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392AF8u;
        goto label_392af8;
    }
    ctx->pc = 0x392AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392AF8u);
        ctx->pc = 0x392AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392AF0u;
        // 0x392af4: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392AF0u, 0x392AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392AF8u;
label_392af8:
    // 0x392af8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x392af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_392afc:
    // 0x392afc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x392afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_392b00:
    // 0x392b00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x392b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_392b04:
    // 0x392b04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x392b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392b08:
    // 0x392b08: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x392b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_392b0c:
    // 0x392b0c: 0x60f809  jalr        $v1
label_392b10:
    if (ctx->pc == 0x392B10u) {
        ctx->pc = 0x392B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B0Cu;
        // 0x392b10: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392B14u;
        goto label_392b14;
    }
    ctx->pc = 0x392B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x392B14u);
        ctx->pc = 0x392B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B0Cu;
        // 0x392b10: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392B0Cu, 0x392B14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392B14u;
label_392b14:
    // 0x392b14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x392b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_392b18:
    // 0x392b18: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x392b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_392b1c:
    // 0x392b1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x392b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_392b20:
    // 0x392b20: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x392b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392b24:
    // 0x392b24: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x392b24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392b28:
    // 0x392b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392b2c:
    // 0x392b2c: 0x3e00008  jr          $ra
label_392b30:
    if (ctx->pc == 0x392B30u) {
        ctx->pc = 0x392B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B2Cu;
        // 0x392b30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392B34u;
        goto label_392b34;
    }
    ctx->pc = 0x392B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392B2Cu;
        // 0x392b30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392B34u;
label_392b34:
    // 0x392b34: 0x0  nop
    ctx->pc = 0x392b34u;
    // NOP
}
