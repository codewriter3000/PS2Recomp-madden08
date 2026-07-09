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

// Function: FUN_00670b38
// Address: 0x670b38 - 0x670cd8
void FUN_00670b38_0x670b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00670b38_0x670b38");
#endif

    switch (ctx->pc) {
        case 0x670b50u: goto label_670b50;
        case 0x670b58u: goto label_670b58;
        case 0x670b6cu: goto label_670b6c;
        case 0x670b8cu: goto label_670b8c;
        case 0x670ba4u: goto label_670ba4;
        case 0x670bb8u: goto label_670bb8;
        case 0x670bccu: goto label_670bcc;
        case 0x670be8u: goto label_670be8;
        case 0x670bfcu: goto label_670bfc;
        case 0x670c10u: goto label_670c10;
        case 0x670c38u: goto label_670c38;
        case 0x670c5cu: goto label_670c5c;
        case 0x670c70u: goto label_670c70;
        case 0x670c84u: goto label_670c84;
        case 0x670ca0u: goto label_670ca0;
        case 0x670cc0u: goto label_670cc0;
        default: break;
    }

    ctx->pc = 0x670b38u;

    // 0x670b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x670b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x670b3c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x670b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x670b40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x670b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x670b44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x670b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x670b48: 0xc19b658  jal         func_66D960
    ctx->pc = 0x670B48u;
    SET_GPR_U32(ctx, 31, 0x670B50u);
    ctx->pc = 0x670B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670B48u;
    // 0x670b4c: 0x2484a5b8  addiu       $a0, $a0, -0x5A48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x670B48u, 0x670B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670B50u;
label_670b50:
    // 0x670b50: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x670B50u;
    SET_GPR_U32(ctx, 31, 0x670B58u);
    ctx->pc = 0x670B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670B50u;
    // 0x670b54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x670B50u, 0x670B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670B58u;
label_670b58:
    // 0x670b58: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670b60: 0x24a56578  addiu       $a1, $a1, 0x6578
    ctx->pc = 0x670b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25976));
    // 0x670b64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670B64u;
    SET_GPR_U32(ctx, 31, 0x670B6Cu);
    ctx->pc = 0x670B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670B64u;
    // 0x670b68: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670B64u, 0x670B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670B6Cu;
label_670b6c:
    // 0x670b6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670b70: 0x16000055  bnez        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x670B70u;
    {
        const bool branch_taken_0x670b70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670B70u;
        // 0x670b74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670b70) {
            ctx->pc = 0x670CC8u;
            goto label_670cc8;
        }
    }
    ctx->pc = 0x670B78u;
    // 0x670b78: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x670b78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670b7c: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x670B7Cu;
    {
        const bool branch_taken_0x670b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670b7c) {
            ctx->pc = 0x670CA4u;
            goto label_670ca4;
        }
    }
    ctx->pc = 0x670B84u;
    // 0x670b84: 0xc069fc0  jal         func_1A7F00
    ctx->pc = 0x670B84u;
    SET_GPR_U32(ctx, 31, 0x670B8Cu);
    ctx->pc = 0x1A7F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7F00u, 0x670B84u, 0x670B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670B8Cu;
label_670b8c:
    // 0x670b8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670b90: 0x56000021  bnel        $s0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x670B90u;
    {
        const bool branch_taken_0x670b90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x670b90) {
            ctx->pc = 0x670B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670B90u;
            // 0x670b94: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x670C18u;
            goto label_670c18;
        }
    }
    ctx->pc = 0x670B98u;
    // 0x670b98: 0x3c04073f  lui         $a0, 0x73F
    ctx->pc = 0x670b98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1855 << 16));
    // 0x670b9c: 0xc06a044  jal         func_1A8110
    ctx->pc = 0x670B9Cu;
    SET_GPR_U32(ctx, 31, 0x670BA4u);
    ctx->pc = 0x670BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670B9Cu;
    // 0x670ba0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8110u, 0x670B9Cu, 0x670BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670BA4u;
label_670ba4:
    // 0x670ba4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670ba8: 0x5600001b  bnel        $s0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x670BA8u;
    {
        const bool branch_taken_0x670ba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x670ba8) {
            ctx->pc = 0x670BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670BA8u;
            // 0x670bac: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x670C18u;
            goto label_670c18;
        }
    }
    ctx->pc = 0x670BB0u;
    // 0x670bb0: 0xc194906  jal         func_652418
    ctx->pc = 0x670BB0u;
    SET_GPR_U32(ctx, 31, 0x670BB8u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x670BB0u, 0x670BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670BB8u;
label_670bb8:
    // 0x670bb8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670BB8u;
    {
        const bool branch_taken_0x670bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670BB8u;
        // 0x670bbc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670bb8) {
            ctx->pc = 0x670BD0u;
            goto label_670bd0;
        }
    }
    ctx->pc = 0x670BC0u;
    // 0x670bc0: 0x3c040720  lui         $a0, 0x720
    ctx->pc = 0x670bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1824 << 16));
    // 0x670bc4: 0xc19b5de  jal         func_66D778
    ctx->pc = 0x670BC4u;
    SET_GPR_U32(ctx, 31, 0x670BCCu);
    ctx->pc = 0x670BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670BC4u;
    // 0x670bc8: 0x34840070  ori         $a0, $a0, 0x70 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)112);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D778u, 0x670BC4u, 0x670BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670BCCu;
label_670bcc:
    // 0x670bcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_670bd0:
    // 0x670bd0: 0x56000011  bnel        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x670BD0u;
    {
        const bool branch_taken_0x670bd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x670bd0) {
            ctx->pc = 0x670BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670BD0u;
            // 0x670bd4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x670C18u;
            goto label_670c18;
        }
    }
    ctx->pc = 0x670BD8u;
    // 0x670bd8: 0x3c0407ff  lui         $a0, 0x7FF
    ctx->pc = 0x670bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
    // 0x670bdc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x670bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x670be0: 0xc19bf88  jal         func_66FE20
    ctx->pc = 0x670BE0u;
    SET_GPR_U32(ctx, 31, 0x670BE8u);
    ctx->pc = 0x670BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670BE0u;
    // 0x670be4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FE20u, 0x670BE0u, 0x670BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670BE8u;
label_670be8:
    // 0x670be8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670bec: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x670BECu;
    {
        const bool branch_taken_0x670bec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x670bec) {
            ctx->pc = 0x670BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670BECu;
            // 0x670bf0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x670C18u;
            goto label_670c18;
        }
    }
    ctx->pc = 0x670BF4u;
    // 0x670bf4: 0xc067db8  jal         func_19F6E0
    ctx->pc = 0x670BF4u;
    SET_GPR_U32(ctx, 31, 0x670BFCu);
    ctx->pc = 0x19F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F6E0u, 0x670BF4u, 0x670BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670BFCu;
label_670bfc:
    // 0x670bfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c00: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x670C00u;
    {
        const bool branch_taken_0x670c00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x670c00) {
            ctx->pc = 0x670C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670C00u;
            // 0x670c04: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x670C18u;
            goto label_670c18;
        }
    }
    ctx->pc = 0x670C08u;
    // 0x670c08: 0xc194600  jal         func_651800
    ctx->pc = 0x670C08u;
    SET_GPR_U32(ctx, 31, 0x670C10u);
    ctx->pc = 0x670C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670C08u;
    // 0x670c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x670C08u, 0x670C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670C10u;
label_670c10:
    // 0x670c10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c14: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x670c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_670c18:
    // 0x670c18: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x670C18u;
    {
        const bool branch_taken_0x670c18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670C18u;
        // 0x670c1c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670c18) {
            ctx->pc = 0x670CC4u;
            goto label_670cc4;
        }
    }
    ctx->pc = 0x670C20u;
    // 0x670c20: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c28: 0x24a565a0  addiu       $a1, $a1, 0x65A0
    ctx->pc = 0x670c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26016));
    // 0x670c2c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x670c2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x670c30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670C30u;
    SET_GPR_U32(ctx, 31, 0x670C38u);
    ctx->pc = 0x670C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670C30u;
    // 0x670c34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670C30u, 0x670C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670C38u;
label_670c38:
    // 0x670c38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c3c: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x670C3Cu;
    {
        const bool branch_taken_0x670c3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670C3Cu;
        // 0x670c40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670c3c) {
            ctx->pc = 0x670CC8u;
            goto label_670cc8;
        }
    }
    ctx->pc = 0x670C44u;
    // 0x670c44: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670c48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c4c: 0x24a565d8  addiu       $a1, $a1, 0x65D8
    ctx->pc = 0x670c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26072));
    // 0x670c50: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x670c50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x670c54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670C54u;
    SET_GPR_U32(ctx, 31, 0x670C5Cu);
    ctx->pc = 0x670C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670C54u;
    // 0x670c58: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670C54u, 0x670C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670C5Cu;
label_670c5c:
    // 0x670c5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c60: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x670C60u;
    {
        const bool branch_taken_0x670c60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670C60u;
        // 0x670c64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670c60) {
            ctx->pc = 0x670CC8u;
            goto label_670cc8;
        }
    }
    ctx->pc = 0x670C68u;
    // 0x670c68: 0xc19354a  jal         func_64D528
    ctx->pc = 0x670C68u;
    SET_GPR_U32(ctx, 31, 0x670C70u);
    ctx->pc = 0x670C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670C68u;
    // 0x670c6c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D528u, 0x670C68u, 0x670C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670C70u;
label_670c70:
    // 0x670c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c74: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x670C74u;
    {
        const bool branch_taken_0x670c74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670C74u;
        // 0x670c78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670c74) {
            ctx->pc = 0x670CC8u;
            goto label_670cc8;
        }
    }
    ctx->pc = 0x670C7Cu;
    // 0x670c7c: 0xc193554  jal         func_64D550
    ctx->pc = 0x670C7Cu;
    SET_GPR_U32(ctx, 31, 0x670C84u);
    ctx->pc = 0x670C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670C7Cu;
    // 0x670c80: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D550u, 0x670C7Cu, 0x670C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670C84u;
label_670c84:
    // 0x670c84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c88: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x670C88u;
    {
        const bool branch_taken_0x670c88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670C88u;
        // 0x670c8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670c88) {
            ctx->pc = 0x670CC8u;
            goto label_670cc8;
        }
    }
    ctx->pc = 0x670C90u;
    // 0x670c90: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x670c90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670c94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x670c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670c98: 0xc1938ec  jal         func_64E3B0
    ctx->pc = 0x670C98u;
    SET_GPR_U32(ctx, 31, 0x670CA0u);
    ctx->pc = 0x670C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670C98u;
    // 0x670c9c: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E3B0u, 0x670C98u, 0x670CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670CA0u;
label_670ca0:
    // 0x670ca0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_670ca4:
    // 0x670ca4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x670CA4u;
    {
        const bool branch_taken_0x670ca4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670CA4u;
        // 0x670ca8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670ca4) {
            ctx->pc = 0x670CC8u;
            goto label_670cc8;
        }
    }
    ctx->pc = 0x670CACu;
    // 0x670cac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670cb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670cb4: 0x24a56500  addiu       $a1, $a1, 0x6500
    ctx->pc = 0x670cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25856));
    // 0x670cb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670CB8u;
    SET_GPR_U32(ctx, 31, 0x670CC0u);
    ctx->pc = 0x670CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670CB8u;
    // 0x670cbc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670CB8u, 0x670CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670CC0u;
label_670cc0:
    // 0x670cc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_670cc4:
    // 0x670cc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x670cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_670cc8:
    // 0x670cc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x670cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670ccc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x670cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x670cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x670CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670CD0u;
        // 0x670cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670CD8u;
}
