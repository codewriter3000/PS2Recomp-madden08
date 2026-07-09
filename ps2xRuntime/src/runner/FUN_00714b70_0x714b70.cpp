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

// Function: FUN_00714b70
// Address: 0x714b70 - 0x714cf8
void FUN_00714b70_0x714b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00714b70_0x714b70");
#endif

    switch (ctx->pc) {
        case 0x714b70u: goto label_714b70;
        case 0x714b74u: goto label_714b74;
        case 0x714b78u: goto label_714b78;
        case 0x714b7cu: goto label_714b7c;
        case 0x714b80u: goto label_714b80;
        case 0x714b84u: goto label_714b84;
        case 0x714b88u: goto label_714b88;
        case 0x714b8cu: goto label_714b8c;
        case 0x714b90u: goto label_714b90;
        case 0x714b94u: goto label_714b94;
        case 0x714b98u: goto label_714b98;
        case 0x714b9cu: goto label_714b9c;
        case 0x714ba0u: goto label_714ba0;
        case 0x714ba4u: goto label_714ba4;
        case 0x714ba8u: goto label_714ba8;
        case 0x714bacu: goto label_714bac;
        case 0x714bb0u: goto label_714bb0;
        case 0x714bb4u: goto label_714bb4;
        case 0x714bb8u: goto label_714bb8;
        case 0x714bbcu: goto label_714bbc;
        case 0x714bc0u: goto label_714bc0;
        case 0x714bc4u: goto label_714bc4;
        case 0x714bc8u: goto label_714bc8;
        case 0x714bccu: goto label_714bcc;
        case 0x714bd0u: goto label_714bd0;
        case 0x714bd4u: goto label_714bd4;
        case 0x714bd8u: goto label_714bd8;
        case 0x714bdcu: goto label_714bdc;
        case 0x714be0u: goto label_714be0;
        case 0x714be4u: goto label_714be4;
        case 0x714be8u: goto label_714be8;
        case 0x714becu: goto label_714bec;
        case 0x714bf0u: goto label_714bf0;
        case 0x714bf4u: goto label_714bf4;
        case 0x714bf8u: goto label_714bf8;
        case 0x714bfcu: goto label_714bfc;
        case 0x714c00u: goto label_714c00;
        case 0x714c04u: goto label_714c04;
        case 0x714c08u: goto label_714c08;
        case 0x714c0cu: goto label_714c0c;
        case 0x714c10u: goto label_714c10;
        case 0x714c14u: goto label_714c14;
        case 0x714c18u: goto label_714c18;
        case 0x714c1cu: goto label_714c1c;
        case 0x714c20u: goto label_714c20;
        case 0x714c24u: goto label_714c24;
        case 0x714c28u: goto label_714c28;
        case 0x714c2cu: goto label_714c2c;
        case 0x714c30u: goto label_714c30;
        case 0x714c34u: goto label_714c34;
        case 0x714c38u: goto label_714c38;
        case 0x714c3cu: goto label_714c3c;
        case 0x714c40u: goto label_714c40;
        case 0x714c44u: goto label_714c44;
        case 0x714c48u: goto label_714c48;
        case 0x714c4cu: goto label_714c4c;
        case 0x714c50u: goto label_714c50;
        case 0x714c54u: goto label_714c54;
        case 0x714c58u: goto label_714c58;
        case 0x714c5cu: goto label_714c5c;
        case 0x714c60u: goto label_714c60;
        case 0x714c64u: goto label_714c64;
        case 0x714c68u: goto label_714c68;
        case 0x714c6cu: goto label_714c6c;
        case 0x714c70u: goto label_714c70;
        case 0x714c74u: goto label_714c74;
        case 0x714c78u: goto label_714c78;
        case 0x714c7cu: goto label_714c7c;
        case 0x714c80u: goto label_714c80;
        case 0x714c84u: goto label_714c84;
        case 0x714c88u: goto label_714c88;
        case 0x714c8cu: goto label_714c8c;
        case 0x714c90u: goto label_714c90;
        case 0x714c94u: goto label_714c94;
        case 0x714c98u: goto label_714c98;
        case 0x714c9cu: goto label_714c9c;
        case 0x714ca0u: goto label_714ca0;
        case 0x714ca4u: goto label_714ca4;
        case 0x714ca8u: goto label_714ca8;
        case 0x714cacu: goto label_714cac;
        case 0x714cb0u: goto label_714cb0;
        case 0x714cb4u: goto label_714cb4;
        case 0x714cb8u: goto label_714cb8;
        case 0x714cbcu: goto label_714cbc;
        case 0x714cc0u: goto label_714cc0;
        case 0x714cc4u: goto label_714cc4;
        case 0x714cc8u: goto label_714cc8;
        case 0x714cccu: goto label_714ccc;
        case 0x714cd0u: goto label_714cd0;
        case 0x714cd4u: goto label_714cd4;
        case 0x714cd8u: goto label_714cd8;
        case 0x714cdcu: goto label_714cdc;
        case 0x714ce0u: goto label_714ce0;
        case 0x714ce4u: goto label_714ce4;
        case 0x714ce8u: goto label_714ce8;
        case 0x714cecu: goto label_714cec;
        case 0x714cf0u: goto label_714cf0;
        case 0x714cf4u: goto label_714cf4;
        default: break;
    }

    ctx->pc = 0x714b70u;

label_714b70:
    // 0x714b70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x714b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_714b74:
    // 0x714b74: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x714b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_714b78:
    // 0x714b78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x714b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_714b7c:
    // 0x714b7c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x714b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_714b80:
    // 0x714b80: 0xa0628796  sb          $v0, -0x786A($v1)
    ctx->pc = 0x714b80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294936470), (uint8_t)GPR_U32(ctx, 2));
label_714b84:
    // 0x714b84: 0x248402e0  addiu       $a0, $a0, 0x2E0
    ctx->pc = 0x714b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
label_714b88:
    // 0x714b88: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x714b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_714b8c:
    // 0x714b8c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x714b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_714b90:
    // 0x714b90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x714b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_714b94:
    // 0x714b94: 0xc186d0a  jal         func_61B428
label_714b98:
    if (ctx->pc == 0x714B98u) {
        ctx->pc = 0x714B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B94u;
        // 0x714b98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714B9Cu;
        goto label_714b9c;
    }
    ctx->pc = 0x714B94u;
    SET_GPR_U32(ctx, 31, 0x714B9Cu);
    ctx->pc = 0x714B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714B94u;
    // 0x714b98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B428u, 0x714B94u, 0x714B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B9Cu;
label_714b9c:
    // 0x714b9c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x714b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_714ba0:
    // 0x714ba0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x714ba0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
label_714ba4:
    // 0x714ba4: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
label_714ba8:
    if (ctx->pc == 0x714BA8u) {
        ctx->pc = 0x714BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BA4u;
        // 0x714ba8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714BACu;
        goto label_714bac;
    }
    ctx->pc = 0x714BA4u;
    {
        const bool branch_taken_0x714ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x714BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BA4u;
        // 0x714ba8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ba4) {
            ctx->pc = 0x714CE8u;
            goto label_714ce8;
        }
    }
    ctx->pc = 0x714BACu;
label_714bac:
    // 0x714bac: 0xc1c4978  jal         func_7125E0
label_714bb0:
    if (ctx->pc == 0x714BB0u) {
        ctx->pc = 0x714BB4u;
        goto label_714bb4;
    }
    ctx->pc = 0x714BACu;
    SET_GPR_U32(ctx, 31, 0x714BB4u);
    ctx->pc = 0x7125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7125E0u, 0x714BACu, 0x714BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714BB4u;
label_714bb4:
    // 0x714bb4: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
label_714bb8:
    if (ctx->pc == 0x714BB8u) {
        ctx->pc = 0x714BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BB4u;
        // 0x714bb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714BBCu;
        goto label_714bbc;
    }
    ctx->pc = 0x714BB4u;
    {
        const bool branch_taken_0x714bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x714BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BB4u;
        // 0x714bb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714bb4) {
            ctx->pc = 0x714CE8u;
            goto label_714ce8;
        }
    }
    ctx->pc = 0x714BBCu;
label_714bbc:
    // 0x714bbc: 0xc1f6f92  jal         func_7DBE48
label_714bc0:
    if (ctx->pc == 0x714BC0u) {
        ctx->pc = 0x714BC4u;
        goto label_714bc4;
    }
    ctx->pc = 0x714BBCu;
    SET_GPR_U32(ctx, 31, 0x714BC4u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714BBCu, 0x714BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714BC4u;
label_714bc4:
    // 0x714bc4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_714bc8:
    if (ctx->pc == 0x714BC8u) {
        ctx->pc = 0x714BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BC4u;
        // 0x714bc8: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714BCCu;
        goto label_714bcc;
    }
    ctx->pc = 0x714BC4u;
    {
        const bool branch_taken_0x714bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BC4u;
        // 0x714bc8: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714bc4) {
            ctx->pc = 0x714C6Cu;
            goto label_714c6c;
        }
    }
    ctx->pc = 0x714BCCu;
label_714bcc:
    // 0x714bcc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_714bd0:
    if (ctx->pc == 0x714BD0u) {
        ctx->pc = 0x714BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BCCu;
        // 0x714bd0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714BD4u;
        goto label_714bd4;
    }
    ctx->pc = 0x714BCCu;
    {
        const bool branch_taken_0x714bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BCCu;
        // 0x714bd0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714bcc) {
            ctx->pc = 0x714C70u;
            goto label_714c70;
        }
    }
    ctx->pc = 0x714BD4u;
label_714bd4:
    // 0x714bd4: 0xc1e25ca  jal         func_789728
label_714bd8:
    if (ctx->pc == 0x714BD8u) {
        ctx->pc = 0x714BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714BD4u;
        // 0x714bd8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714BDCu;
        goto label_714bdc;
    }
    ctx->pc = 0x714BD4u;
    SET_GPR_U32(ctx, 31, 0x714BDCu);
    ctx->pc = 0x714BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714BD4u;
    // 0x714bd8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x714BD4u, 0x714BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714BDCu;
label_714bdc:
    // 0x714bdc: 0xc1e25f8  jal         func_7897E0
label_714be0:
    if (ctx->pc == 0x714BE0u) {
        ctx->pc = 0x714BE4u;
        goto label_714be4;
    }
    ctx->pc = 0x714BDCu;
    SET_GPR_U32(ctx, 31, 0x714BE4u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x714BDCu, 0x714BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714BE4u;
label_714be4:
    // 0x714be4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x714be4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_714be8:
    // 0x714be8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x714be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_714bec:
    // 0x714bec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x714becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_714bf0:
    // 0x714bf0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x714bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_714bf4:
    // 0x714bf4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x714bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_714bf8:
    // 0x714bf8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x714bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_714bfc:
    // 0x714bfc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x714bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_714c00:
    // 0x714c00: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x714c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_714c04:
    // 0x714c04: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x714c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_714c08:
    // 0x714c08: 0x40f809  jalr        $v0
label_714c0c:
    if (ctx->pc == 0x714C0Cu) {
        ctx->pc = 0x714C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C08u;
        // 0x714c0c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714C10u;
        goto label_714c10;
    }
    ctx->pc = 0x714C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x714C10u);
        ctx->pc = 0x714C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C08u;
        // 0x714c0c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714C08u, 0x714C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x714C10u;
label_714c10:
    // 0x714c10: 0xc1e2610  jal         func_789840
label_714c14:
    if (ctx->pc == 0x714C14u) {
        ctx->pc = 0x714C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C10u;
        // 0x714c14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714C18u;
        goto label_714c18;
    }
    ctx->pc = 0x714C10u;
    SET_GPR_U32(ctx, 31, 0x714C18u);
    ctx->pc = 0x714C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714C10u;
    // 0x714c14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x714C10u, 0x714C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714C18u;
label_714c18:
    // 0x714c18: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x714c18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_714c1c:
    // 0x714c1c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714c20:
    // 0x714c20: 0x24842b78  addiu       $a0, $a0, 0x2B78
    ctx->pc = 0x714c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11128));
label_714c24:
    // 0x714c24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x714c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_714c28:
    // 0x714c28: 0xc1e2736  jal         func_789CD8
label_714c2c:
    if (ctx->pc == 0x714C2Cu) {
        ctx->pc = 0x714C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C28u;
        // 0x714c2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714C30u;
        goto label_714c30;
    }
    ctx->pc = 0x714C28u;
    SET_GPR_U32(ctx, 31, 0x714C30u);
    ctx->pc = 0x714C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714C28u;
    // 0x714c2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789CD8u, 0x714C28u, 0x714C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714C30u;
label_714c30:
    // 0x714c30: 0x443000e  bgezl       $v0, . + 4 + (0xE << 2)
label_714c34:
    if (ctx->pc == 0x714C34u) {
        ctx->pc = 0x714C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C30u;
        // 0x714c34: 0xaf905480  sw          $s0, 0x5480($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21632), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714C38u;
        goto label_714c38;
    }
    ctx->pc = 0x714C30u;
    {
        const bool branch_taken_0x714c30 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x714c30) {
            ctx->pc = 0x714C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714C30u;
            // 0x714c34: 0xaf905480  sw          $s0, 0x5480($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21632), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714C6Cu;
            goto label_714c6c;
        }
    }
    ctx->pc = 0x714C38u;
label_714c38:
    // 0x714c38: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714c3c:
    // 0x714c3c: 0x24842b78  addiu       $a0, $a0, 0x2B78
    ctx->pc = 0x714c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11128));
label_714c40:
    // 0x714c40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x714c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_714c44:
    // 0x714c44: 0x24a5a2e8  addiu       $a1, $a1, -0x5D18
    ctx->pc = 0x714c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943464));
label_714c48:
    // 0x714c48: 0xc1e24e2  jal         func_789388
label_714c4c:
    if (ctx->pc == 0x714C4Cu) {
        ctx->pc = 0x714C50u;
        goto label_714c50;
    }
    ctx->pc = 0x714C48u;
    SET_GPR_U32(ctx, 31, 0x714C50u);
    ctx->pc = 0x789388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789388u, 0x714C48u, 0x714C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714C50u;
label_714c50:
    // 0x714c50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x714c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_714c54:
    // 0x714c54: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x714c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714c58:
    // 0x714c58: 0x24842b78  addiu       $a0, $a0, 0x2B78
    ctx->pc = 0x714c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11128));
label_714c5c:
    // 0x714c5c: 0xc1e2736  jal         func_789CD8
label_714c60:
    if (ctx->pc == 0x714C60u) {
        ctx->pc = 0x714C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C5Cu;
        // 0x714c60: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714C64u;
        goto label_714c64;
    }
    ctx->pc = 0x714C5Cu;
    SET_GPR_U32(ctx, 31, 0x714C64u);
    ctx->pc = 0x714C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714C5Cu;
    // 0x714c60: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789CD8u, 0x714C5Cu, 0x714C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714C64u;
label_714c64:
    // 0x714c64: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x714c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_714c68:
    // 0x714c68: 0xac302bf0  sw          $s0, 0x2BF0($at)
    ctx->pc = 0x714c68u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11248), GPR_U32(ctx, 16));
label_714c6c:
    // 0x714c6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x714c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_714c70:
    // 0x714c70: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x714c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_714c74:
    // 0x714c74: 0xc1c4836  jal         func_7120D8
label_714c78:
    if (ctx->pc == 0x714C78u) {
        ctx->pc = 0x714C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C74u;
        // 0x714c78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714C7Cu;
        goto label_714c7c;
    }
    ctx->pc = 0x714C74u;
    SET_GPR_U32(ctx, 31, 0x714C7Cu);
    ctx->pc = 0x714C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714C74u;
    // 0x714c78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x714C74u, 0x714C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714C7Cu;
label_714c7c:
    // 0x714c7c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x714c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_714c80:
    // 0x714c80: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x714c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_714c84:
    // 0x714c84: 0xc1c4836  jal         func_7120D8
label_714c88:
    if (ctx->pc == 0x714C88u) {
        ctx->pc = 0x714C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C84u;
        // 0x714c88: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714C8Cu;
        goto label_714c8c;
    }
    ctx->pc = 0x714C84u;
    SET_GPR_U32(ctx, 31, 0x714C8Cu);
    ctx->pc = 0x714C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714C84u;
    // 0x714c88: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x714C84u, 0x714C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714C8Cu;
label_714c8c:
    // 0x714c8c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x714c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_714c90:
    // 0x714c90: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x714c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_714c94:
    // 0x714c94: 0xc1c4836  jal         func_7120D8
label_714c98:
    if (ctx->pc == 0x714C98u) {
        ctx->pc = 0x714C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714C94u;
        // 0x714c98: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714C9Cu;
        goto label_714c9c;
    }
    ctx->pc = 0x714C94u;
    SET_GPR_U32(ctx, 31, 0x714C9Cu);
    ctx->pc = 0x714C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714C94u;
    // 0x714c98: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x714C94u, 0x714C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714C9Cu;
label_714c9c:
    // 0x714c9c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x714c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_714ca0:
    // 0x714ca0: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x714ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_714ca4:
    // 0x714ca4: 0xc1c4836  jal         func_7120D8
label_714ca8:
    if (ctx->pc == 0x714CA8u) {
        ctx->pc = 0x714CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714CA4u;
        // 0x714ca8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714CACu;
        goto label_714cac;
    }
    ctx->pc = 0x714CA4u;
    SET_GPR_U32(ctx, 31, 0x714CACu);
    ctx->pc = 0x714CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714CA4u;
    // 0x714ca8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7120D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7120D8u, 0x714CA4u, 0x714CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714CACu;
label_714cac:
    // 0x714cac: 0xc1f6f92  jal         func_7DBE48
label_714cb0:
    if (ctx->pc == 0x714CB0u) {
        ctx->pc = 0x714CB4u;
        goto label_714cb4;
    }
    ctx->pc = 0x714CACu;
    SET_GPR_U32(ctx, 31, 0x714CB4u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714CACu, 0x714CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714CB4u;
label_714cb4:
    // 0x714cb4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_714cb8:
    if (ctx->pc == 0x714CB8u) {
        ctx->pc = 0x714CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714CB4u;
        // 0x714cb8: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714CBCu;
        goto label_714cbc;
    }
    ctx->pc = 0x714CB4u;
    {
        const bool branch_taken_0x714cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714CB4u;
        // 0x714cb8: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714cb4) {
            ctx->pc = 0x714CDCu;
            goto label_714cdc;
        }
    }
    ctx->pc = 0x714CBCu;
label_714cbc:
    // 0x714cbc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_714cc0:
    if (ctx->pc == 0x714CC0u) {
        ctx->pc = 0x714CC4u;
        goto label_714cc4;
    }
    ctx->pc = 0x714CBCu;
    {
        const bool branch_taken_0x714cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x714cbc) {
            ctx->pc = 0x714CDCu;
            goto label_714cdc;
        }
    }
    ctx->pc = 0x714CC4u;
label_714cc4:
    // 0x714cc4: 0xc1f74a2  jal         func_7DD288
label_714cc8:
    if (ctx->pc == 0x714CC8u) {
        ctx->pc = 0x714CCCu;
        goto label_714ccc;
    }
    ctx->pc = 0x714CC4u;
    SET_GPR_U32(ctx, 31, 0x714CCCu);
    ctx->pc = 0x7DD288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD288u, 0x714CC4u, 0x714CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714CCCu;
label_714ccc:
    // 0x714ccc: 0xc1e2bdc  jal         func_78AF70
label_714cd0:
    if (ctx->pc == 0x714CD0u) {
        ctx->pc = 0x714CD4u;
        goto label_714cd4;
    }
    ctx->pc = 0x714CCCu;
    SET_GPR_U32(ctx, 31, 0x714CD4u);
    ctx->pc = 0x78AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AF70u, 0x714CCCu, 0x714CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714CD4u;
label_714cd4:
    // 0x714cd4: 0xc1f74b2  jal         func_7DD2C8
label_714cd8:
    if (ctx->pc == 0x714CD8u) {
        ctx->pc = 0x714CDCu;
        goto label_714cdc;
    }
    ctx->pc = 0x714CD4u;
    SET_GPR_U32(ctx, 31, 0x714CDCu);
    ctx->pc = 0x7DD2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD2C8u, 0x714CD4u, 0x714CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714CDCu;
label_714cdc:
    // 0x714cdc: 0xc1c4864  jal         func_712190
label_714ce0:
    if (ctx->pc == 0x714CE0u) {
        ctx->pc = 0x714CE4u;
        goto label_714ce4;
    }
    ctx->pc = 0x714CDCu;
    SET_GPR_U32(ctx, 31, 0x714CE4u);
    ctx->pc = 0x712190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712190u, 0x714CDCu, 0x714CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714CE4u;
label_714ce4:
    // 0x714ce4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x714ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_714ce8:
    // 0x714ce8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x714ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_714cec:
    // 0x714cec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x714cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_714cf0:
    // 0x714cf0: 0x3e00008  jr          $ra
label_714cf4:
    if (ctx->pc == 0x714CF4u) {
        ctx->pc = 0x714CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714CF0u;
        // 0x714cf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714CF8u;
        goto label_fallthrough_0x714cf0;
    }
    ctx->pc = 0x714CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714CF0u;
        // 0x714cf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x714cf0:
    ctx->pc = 0x714CF8u;
}
