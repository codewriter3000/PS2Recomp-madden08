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

// Function: FUN_0035bb70
// Address: 0x35bb70 - 0x35bd14
void FUN_0035bb70_0x35bb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035bb70_0x35bb70");
#endif

    switch (ctx->pc) {
        case 0x35bb70u: goto label_35bb70;
        case 0x35bb74u: goto label_35bb74;
        case 0x35bb78u: goto label_35bb78;
        case 0x35bb7cu: goto label_35bb7c;
        case 0x35bb80u: goto label_35bb80;
        case 0x35bb84u: goto label_35bb84;
        case 0x35bb88u: goto label_35bb88;
        case 0x35bb8cu: goto label_35bb8c;
        case 0x35bb90u: goto label_35bb90;
        case 0x35bb94u: goto label_35bb94;
        case 0x35bb98u: goto label_35bb98;
        case 0x35bb9cu: goto label_35bb9c;
        case 0x35bba0u: goto label_35bba0;
        case 0x35bba4u: goto label_35bba4;
        case 0x35bba8u: goto label_35bba8;
        case 0x35bbacu: goto label_35bbac;
        case 0x35bbb0u: goto label_35bbb0;
        case 0x35bbb4u: goto label_35bbb4;
        case 0x35bbb8u: goto label_35bbb8;
        case 0x35bbbcu: goto label_35bbbc;
        case 0x35bbc0u: goto label_35bbc0;
        case 0x35bbc4u: goto label_35bbc4;
        case 0x35bbc8u: goto label_35bbc8;
        case 0x35bbccu: goto label_35bbcc;
        case 0x35bbd0u: goto label_35bbd0;
        case 0x35bbd4u: goto label_35bbd4;
        case 0x35bbd8u: goto label_35bbd8;
        case 0x35bbdcu: goto label_35bbdc;
        case 0x35bbe0u: goto label_35bbe0;
        case 0x35bbe4u: goto label_35bbe4;
        case 0x35bbe8u: goto label_35bbe8;
        case 0x35bbecu: goto label_35bbec;
        case 0x35bbf0u: goto label_35bbf0;
        case 0x35bbf4u: goto label_35bbf4;
        case 0x35bbf8u: goto label_35bbf8;
        case 0x35bbfcu: goto label_35bbfc;
        case 0x35bc00u: goto label_35bc00;
        case 0x35bc04u: goto label_35bc04;
        case 0x35bc08u: goto label_35bc08;
        case 0x35bc0cu: goto label_35bc0c;
        case 0x35bc10u: goto label_35bc10;
        case 0x35bc14u: goto label_35bc14;
        case 0x35bc18u: goto label_35bc18;
        case 0x35bc1cu: goto label_35bc1c;
        case 0x35bc20u: goto label_35bc20;
        case 0x35bc24u: goto label_35bc24;
        case 0x35bc28u: goto label_35bc28;
        case 0x35bc2cu: goto label_35bc2c;
        case 0x35bc30u: goto label_35bc30;
        case 0x35bc34u: goto label_35bc34;
        case 0x35bc38u: goto label_35bc38;
        case 0x35bc3cu: goto label_35bc3c;
        case 0x35bc40u: goto label_35bc40;
        case 0x35bc44u: goto label_35bc44;
        case 0x35bc48u: goto label_35bc48;
        case 0x35bc4cu: goto label_35bc4c;
        case 0x35bc50u: goto label_35bc50;
        case 0x35bc54u: goto label_35bc54;
        case 0x35bc58u: goto label_35bc58;
        case 0x35bc5cu: goto label_35bc5c;
        case 0x35bc60u: goto label_35bc60;
        case 0x35bc64u: goto label_35bc64;
        case 0x35bc68u: goto label_35bc68;
        case 0x35bc6cu: goto label_35bc6c;
        case 0x35bc70u: goto label_35bc70;
        case 0x35bc74u: goto label_35bc74;
        case 0x35bc78u: goto label_35bc78;
        case 0x35bc7cu: goto label_35bc7c;
        case 0x35bc80u: goto label_35bc80;
        case 0x35bc84u: goto label_35bc84;
        case 0x35bc88u: goto label_35bc88;
        case 0x35bc8cu: goto label_35bc8c;
        case 0x35bc90u: goto label_35bc90;
        case 0x35bc94u: goto label_35bc94;
        case 0x35bc98u: goto label_35bc98;
        case 0x35bc9cu: goto label_35bc9c;
        case 0x35bca0u: goto label_35bca0;
        case 0x35bca4u: goto label_35bca4;
        case 0x35bca8u: goto label_35bca8;
        case 0x35bcacu: goto label_35bcac;
        case 0x35bcb0u: goto label_35bcb0;
        case 0x35bcb4u: goto label_35bcb4;
        case 0x35bcb8u: goto label_35bcb8;
        case 0x35bcbcu: goto label_35bcbc;
        case 0x35bcc0u: goto label_35bcc0;
        case 0x35bcc4u: goto label_35bcc4;
        case 0x35bcc8u: goto label_35bcc8;
        case 0x35bcccu: goto label_35bccc;
        case 0x35bcd0u: goto label_35bcd0;
        case 0x35bcd4u: goto label_35bcd4;
        case 0x35bcd8u: goto label_35bcd8;
        case 0x35bcdcu: goto label_35bcdc;
        case 0x35bce0u: goto label_35bce0;
        case 0x35bce4u: goto label_35bce4;
        case 0x35bce8u: goto label_35bce8;
        case 0x35bcecu: goto label_35bcec;
        case 0x35bcf0u: goto label_35bcf0;
        case 0x35bcf4u: goto label_35bcf4;
        case 0x35bcf8u: goto label_35bcf8;
        case 0x35bcfcu: goto label_35bcfc;
        case 0x35bd00u: goto label_35bd00;
        case 0x35bd04u: goto label_35bd04;
        case 0x35bd08u: goto label_35bd08;
        case 0x35bd0cu: goto label_35bd0c;
        case 0x35bd10u: goto label_35bd10;
        default: break;
    }

    ctx->pc = 0x35bb70u;

label_35bb70:
    // 0x35bb70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x35bb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_35bb74:
    // 0x35bb74: 0x28c2ff94  slti        $v0, $a2, -0x6C
    ctx->pc = 0x35bb74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967188) ? 1 : 0);
label_35bb78:
    // 0x35bb78: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x35bb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_35bb7c:
    // 0x35bb7c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x35bb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_35bb80:
    // 0x35bb80: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x35bb80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35bb84:
    // 0x35bb84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35bb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_35bb88:
    // 0x35bb88: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x35bb88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35bb8c:
    // 0x35bb8c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x35bb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_35bb90:
    // 0x35bb90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x35bb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_35bb94:
    // 0x35bb94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x35bb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_35bb98:
    // 0x35bb98: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
label_35bb9c:
    if (ctx->pc == 0x35BB9Cu) {
        ctx->pc = 0x35BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB98u;
        // 0x35bb9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBA0u;
        goto label_35bba0;
    }
    ctx->pc = 0x35BB98u;
    {
        const bool branch_taken_0x35bb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB98u;
        // 0x35bb9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bb98) {
            ctx->pc = 0x35BCCCu;
            goto label_35bccc;
        }
    }
    ctx->pc = 0x35BBA0u;
label_35bba0:
    // 0x35bba0: 0x28c2ff96  slti        $v0, $a2, -0x6A
    ctx->pc = 0x35bba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967190) ? 1 : 0);
label_35bba4:
    // 0x35bba4: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
label_35bba8:
    if (ctx->pc == 0x35BBA8u) {
        ctx->pc = 0x35BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBA4u;
        // 0x35bba8: 0x8e87000c  lw          $a3, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBACu;
        goto label_35bbac;
    }
    ctx->pc = 0x35BBA4u;
    {
        const bool branch_taken_0x35bba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bba4) {
            ctx->pc = 0x35BBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BBA4u;
            // 0x35bba8: 0x8e87000c  lw          $a3, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BCA8u;
            goto label_35bca8;
        }
    }
    ctx->pc = 0x35BBACu;
label_35bbac:
    // 0x35bbac: 0x54c00048  bnel        $a2, $zero, . + 4 + (0x48 << 2)
label_35bbb0:
    if (ctx->pc == 0x35BBB0u) {
        ctx->pc = 0x35BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBACu;
        // 0x35bbb0: 0x8e87000c  lw          $a3, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBB4u;
        goto label_35bbb4;
    }
    ctx->pc = 0x35BBACu;
    {
        const bool branch_taken_0x35bbac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bbac) {
            ctx->pc = 0x35BBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BBACu;
            // 0x35bbb0: 0x8e87000c  lw          $a3, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BCD0u;
            goto label_35bcd0;
        }
    }
    ctx->pc = 0x35BBB4u;
label_35bbb4:
    // 0x35bbb4: 0xc117a02  jal         func_45E808
label_35bbb8:
    if (ctx->pc == 0x35BBB8u) {
        ctx->pc = 0x35BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBB4u;
        // 0x35bbb8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBBCu;
        goto label_35bbbc;
    }
    ctx->pc = 0x35BBB4u;
    SET_GPR_U32(ctx, 31, 0x35BBBCu);
    ctx->pc = 0x35BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBB4u;
    // 0x35bbb8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35BBB4u, 0x35BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBBCu;
label_35bbbc:
    // 0x35bbbc: 0xc117170  jal         func_45C5C0
label_35bbc0:
    if (ctx->pc == 0x35BBC0u) {
        ctx->pc = 0x35BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBBCu;
        // 0x35bbc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBC4u;
        goto label_35bbc4;
    }
    ctx->pc = 0x35BBBCu;
    SET_GPR_U32(ctx, 31, 0x35BBC4u);
    ctx->pc = 0x35BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBBCu;
    // 0x35bbc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35BBBCu, 0x35BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBC4u;
label_35bbc4:
    // 0x35bbc4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35bbc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bbc8:
    // 0x35bbc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35bbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bbcc:
    // 0x35bbcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35bbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bbd0:
    // 0x35bbd0: 0xc115ce6  jal         func_457398
label_35bbd4:
    if (ctx->pc == 0x35BBD4u) {
        ctx->pc = 0x35BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBD0u;
        // 0x35bbd4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBD8u;
        goto label_35bbd8;
    }
    ctx->pc = 0x35BBD0u;
    SET_GPR_U32(ctx, 31, 0x35BBD8u);
    ctx->pc = 0x35BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBD0u;
    // 0x35bbd4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35BBD0u, 0x35BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBD8u;
label_35bbd8:
    // 0x35bbd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35bbd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bbdc:
    // 0x35bbdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bbe0:
    // 0x35bbe0: 0xc115cd0  jal         func_457340
label_35bbe4:
    if (ctx->pc == 0x35BBE4u) {
        ctx->pc = 0x35BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBE0u;
        // 0x35bbe4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBE8u;
        goto label_35bbe8;
    }
    ctx->pc = 0x35BBE0u;
    SET_GPR_U32(ctx, 31, 0x35BBE8u);
    ctx->pc = 0x35BBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBE0u;
    // 0x35bbe4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35BBE0u, 0x35BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBE8u;
label_35bbe8:
    // 0x35bbe8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x35bbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_35bbec:
    // 0x35bbec: 0x246359d8  addiu       $v1, $v1, 0x59D8
    ctx->pc = 0x35bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23000));
label_35bbf0:
    // 0x35bbf0: 0xc117170  jal         func_45C5C0
label_35bbf4:
    if (ctx->pc == 0x35BBF4u) {
        ctx->pc = 0x35BBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBF0u;
        // 0x35bbf4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBF8u;
        goto label_35bbf8;
    }
    ctx->pc = 0x35BBF0u;
    SET_GPR_U32(ctx, 31, 0x35BBF8u);
    ctx->pc = 0x35BBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBF0u;
    // 0x35bbf4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35BBF0u, 0x35BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBF8u;
label_35bbf8:
    // 0x35bbf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35bbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35bbfc:
    // 0x35bbfc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35bbfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bc00:
    // 0x35bc00: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x35bc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_35bc04:
    // 0x35bc04: 0xc116ece  jal         func_45BB38
label_35bc08:
    if (ctx->pc == 0x35BC08u) {
        ctx->pc = 0x35BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC04u;
        // 0x35bc08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC0Cu;
        goto label_35bc0c;
    }
    ctx->pc = 0x35BC04u;
    SET_GPR_U32(ctx, 31, 0x35BC0Cu);
    ctx->pc = 0x35BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BC04u;
    // 0x35bc08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x35BC04u, 0x35BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BC0Cu;
label_35bc0c:
    // 0x35bc0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35bc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35bc10:
    // 0x35bc10: 0xc117a4c  jal         func_45E930
label_35bc14:
    if (ctx->pc == 0x35BC14u) {
        ctx->pc = 0x35BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC10u;
        // 0x35bc14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC18u;
        goto label_35bc18;
    }
    ctx->pc = 0x35BC10u;
    SET_GPR_U32(ctx, 31, 0x35BC18u);
    ctx->pc = 0x35BC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BC10u;
    // 0x35bc14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35BC10u, 0x35BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BC18u;
label_35bc18:
    // 0x35bc18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35bc18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bc1c:
    // 0x35bc1c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x35bc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35bc20:
    // 0x35bc20: 0xc0fa56e  jal         func_3E95B8
label_35bc24:
    if (ctx->pc == 0x35BC24u) {
        ctx->pc = 0x35BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC20u;
        // 0x35bc24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC28u;
        goto label_35bc28;
    }
    ctx->pc = 0x35BC20u;
    SET_GPR_U32(ctx, 31, 0x35BC28u);
    ctx->pc = 0x35BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BC20u;
    // 0x35bc24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E95B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E95B8u, 0x35BC20u, 0x35BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BC28u;
label_35bc28:
    // 0x35bc28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35bc28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bc2c:
    // 0x35bc2c: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_35bc30:
    if (ctx->pc == 0x35BC30u) {
        ctx->pc = 0x35BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC2Cu;
        // 0x35bc30: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC34u;
        goto label_35bc34;
    }
    ctx->pc = 0x35BC2Cu;
    {
        const bool branch_taken_0x35bc2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC2Cu;
        // 0x35bc30: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bc2c) {
            ctx->pc = 0x35BC70u;
            goto label_35bc70;
        }
    }
    ctx->pc = 0x35BC34u;
label_35bc34:
    // 0x35bc34: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x35bc34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_35bc38:
    // 0x35bc38: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_35bc3c:
    if (ctx->pc == 0x35BC3Cu) {
        ctx->pc = 0x35BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC38u;
        // 0x35bc3c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC40u;
        goto label_35bc40;
    }
    ctx->pc = 0x35BC38u;
    {
        const bool branch_taken_0x35bc38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35bc38) {
            ctx->pc = 0x35BC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BC38u;
            // 0x35bc3c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BC74u;
            goto label_35bc74;
        }
    }
    ctx->pc = 0x35BC40u;
label_35bc40:
    // 0x35bc40: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bc44:
    // 0x35bc44: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35bc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35bc48:
    // 0x35bc48: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x35bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_35bc4c:
    // 0x35bc4c: 0x8c670028  lw          $a3, 0x28($v1)
    ctx->pc = 0x35bc4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_35bc50:
    // 0x35bc50: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x35bc50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_35bc54:
    // 0x35bc54: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x35bc54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_35bc58:
    // 0x35bc58: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x35bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_35bc5c:
    // 0x35bc5c: 0x40f809  jalr        $v0
label_35bc60:
    if (ctx->pc == 0x35BC60u) {
        ctx->pc = 0x35BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC5Cu;
        // 0x35bc60: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC64u;
        goto label_35bc64;
    }
    ctx->pc = 0x35BC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BC64u);
        ctx->pc = 0x35BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC5Cu;
        // 0x35bc60: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BC5Cu, 0x35BC64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BC64u;
label_35bc64:
    // 0x35bc64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35bc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bc68:
    // 0x35bc68: 0xc116f22  jal         func_45BC88
label_35bc6c:
    if (ctx->pc == 0x35BC6Cu) {
        ctx->pc = 0x35BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC68u;
        // 0x35bc6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC70u;
        goto label_35bc70;
    }
    ctx->pc = 0x35BC68u;
    SET_GPR_U32(ctx, 31, 0x35BC70u);
    ctx->pc = 0x35BC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BC68u;
    // 0x35bc6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35BC68u, 0x35BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BC70u;
label_35bc70:
    // 0x35bc70: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x35bc70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_35bc74:
    // 0x35bc74: 0x2a620014  slti        $v0, $s3, 0x14
    ctx->pc = 0x35bc74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)20) ? 1 : 0);
label_35bc78:
    // 0x35bc78: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_35bc7c:
    if (ctx->pc == 0x35BC7Cu) {
        ctx->pc = 0x35BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC78u;
        // 0x35bc7c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC80u;
        goto label_35bc80;
    }
    ctx->pc = 0x35BC78u;
    {
        const bool branch_taken_0x35bc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC78u;
        // 0x35bc7c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bc78) {
            ctx->pc = 0x35BC20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35bc20;
        }
    }
    ctx->pc = 0x35BC80u;
label_35bc80:
    // 0x35bc80: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x35bc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_35bc84:
    // 0x35bc84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35bc88:
    if (ctx->pc == 0x35BC88u) {
        ctx->pc = 0x35BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC84u;
        // 0x35bc88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC8Cu;
        goto label_35bc8c;
    }
    ctx->pc = 0x35BC84u;
    {
        const bool branch_taken_0x35bc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC84u;
        // 0x35bc88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bc84) {
            ctx->pc = 0x35BC98u;
            goto label_35bc98;
        }
    }
    ctx->pc = 0x35BC8Cu;
label_35bc8c:
    // 0x35bc8c: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x35bc8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_35bc90:
    // 0x35bc90: 0x10000007  b           . + 4 + (0x7 << 2)
label_35bc94:
    if (ctx->pc == 0x35BC94u) {
        ctx->pc = 0x35BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC90u;
        // 0x35bc94: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC98u;
        goto label_35bc98;
    }
    ctx->pc = 0x35BC90u;
    {
        const bool branch_taken_0x35bc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC90u;
        // 0x35bc94: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bc90) {
            ctx->pc = 0x35BCB0u;
            goto label_35bcb0;
        }
    }
    ctx->pc = 0x35BC98u;
label_35bc98:
    // 0x35bc98: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x35bc98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_35bc9c:
    // 0x35bc9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35bc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bca0:
    // 0x35bca0: 0x10000003  b           . + 4 + (0x3 << 2)
label_35bca4:
    if (ctx->pc == 0x35BCA4u) {
        ctx->pc = 0x35BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCA0u;
        // 0x35bca4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BCA8u;
        goto label_35bca8;
    }
    ctx->pc = 0x35BCA0u;
    {
        const bool branch_taken_0x35bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCA0u;
        // 0x35bca4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bca0) {
            ctx->pc = 0x35BCB0u;
            goto label_35bcb0;
        }
    }
    ctx->pc = 0x35BCA8u;
label_35bca8:
    // 0x35bca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35bca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bcac:
    // 0x35bcac: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x35bcacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35bcb0:
    // 0x35bcb0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35bcb4:
    // 0x35bcb4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35bcb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35bcb8:
    // 0x35bcb8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35bcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35bcbc:
    // 0x35bcbc: 0x60f809  jalr        $v1
label_35bcc0:
    if (ctx->pc == 0x35BCC0u) {
        ctx->pc = 0x35BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCBCu;
        // 0x35bcc0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BCC4u;
        goto label_35bcc4;
    }
    ctx->pc = 0x35BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35BCC4u);
        ctx->pc = 0x35BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCBCu;
        // 0x35bcc0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BCBCu, 0x35BCC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BCC4u;
label_35bcc4:
    // 0x35bcc4: 0x1000000a  b           . + 4 + (0xA << 2)
label_35bcc8:
    if (ctx->pc == 0x35BCC8u) {
        ctx->pc = 0x35BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCC4u;
        // 0x35bcc8: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BCCCu;
        goto label_35bccc;
    }
    ctx->pc = 0x35BCC4u;
    {
        const bool branch_taken_0x35bcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCC4u;
        // 0x35bcc8: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bcc4) {
            ctx->pc = 0x35BCF0u;
            goto label_35bcf0;
        }
    }
    ctx->pc = 0x35BCCCu;
label_35bccc:
    // 0x35bccc: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x35bcccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_35bcd0:
    // 0x35bcd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35bcd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bcd4:
    // 0x35bcd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35bcd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bcd8:
    // 0x35bcd8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35bcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35bcdc:
    // 0x35bcdc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35bcdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35bce0:
    // 0x35bce0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35bce4:
    // 0x35bce4: 0x60f809  jalr        $v1
label_35bce8:
    if (ctx->pc == 0x35BCE8u) {
        ctx->pc = 0x35BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCE4u;
        // 0x35bce8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BCECu;
        goto label_35bcec;
    }
    ctx->pc = 0x35BCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35BCECu);
        ctx->pc = 0x35BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCE4u;
        // 0x35bce8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BCE4u, 0x35BCECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BCECu;
label_35bcec:
    // 0x35bcec: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x35bcecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
label_35bcf0:
    // 0x35bcf0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x35bcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35bcf4:
    // 0x35bcf4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x35bcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35bcf8:
    // 0x35bcf8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x35bcf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35bcfc:
    // 0x35bcfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35bcfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35bd00:
    // 0x35bd00: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x35bd00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35bd04:
    // 0x35bd04: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x35bd04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bd08:
    // 0x35bd08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bd0c:
    // 0x35bd0c: 0x3e00008  jr          $ra
label_35bd10:
    if (ctx->pc == 0x35BD10u) {
        ctx->pc = 0x35BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD0Cu;
        // 0x35bd10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD14u;
        goto label_fallthrough_0x35bd0c;
    }
    ctx->pc = 0x35BD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD0Cu;
        // 0x35bd10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35bd0c:
    ctx->pc = 0x35BD14u;
}
