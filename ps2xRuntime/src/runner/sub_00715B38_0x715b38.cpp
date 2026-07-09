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

// Function: sub_00715B38
// Address: 0x715b38 - 0x715c78
void sub_00715B38_0x715b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715B38_0x715b38");
#endif

    switch (ctx->pc) {
        case 0x715b38u: goto label_715b38;
        case 0x715b3cu: goto label_715b3c;
        case 0x715b40u: goto label_715b40;
        case 0x715b44u: goto label_715b44;
        case 0x715b48u: goto label_715b48;
        case 0x715b4cu: goto label_715b4c;
        case 0x715b50u: goto label_715b50;
        case 0x715b54u: goto label_715b54;
        case 0x715b58u: goto label_715b58;
        case 0x715b5cu: goto label_715b5c;
        case 0x715b60u: goto label_715b60;
        case 0x715b64u: goto label_715b64;
        case 0x715b68u: goto label_715b68;
        case 0x715b6cu: goto label_715b6c;
        case 0x715b70u: goto label_715b70;
        case 0x715b74u: goto label_715b74;
        case 0x715b78u: goto label_715b78;
        case 0x715b7cu: goto label_715b7c;
        case 0x715b80u: goto label_715b80;
        case 0x715b84u: goto label_715b84;
        case 0x715b88u: goto label_715b88;
        case 0x715b8cu: goto label_715b8c;
        case 0x715b90u: goto label_715b90;
        case 0x715b94u: goto label_715b94;
        case 0x715b98u: goto label_715b98;
        case 0x715b9cu: goto label_715b9c;
        case 0x715ba0u: goto label_715ba0;
        case 0x715ba4u: goto label_715ba4;
        case 0x715ba8u: goto label_715ba8;
        case 0x715bacu: goto label_715bac;
        case 0x715bb0u: goto label_715bb0;
        case 0x715bb4u: goto label_715bb4;
        case 0x715bb8u: goto label_715bb8;
        case 0x715bbcu: goto label_715bbc;
        case 0x715bc0u: goto label_715bc0;
        case 0x715bc4u: goto label_715bc4;
        case 0x715bc8u: goto label_715bc8;
        case 0x715bccu: goto label_715bcc;
        case 0x715bd0u: goto label_715bd0;
        case 0x715bd4u: goto label_715bd4;
        case 0x715bd8u: goto label_715bd8;
        case 0x715bdcu: goto label_715bdc;
        case 0x715be0u: goto label_715be0;
        case 0x715be4u: goto label_715be4;
        case 0x715be8u: goto label_715be8;
        case 0x715becu: goto label_715bec;
        case 0x715bf0u: goto label_715bf0;
        case 0x715bf4u: goto label_715bf4;
        case 0x715bf8u: goto label_715bf8;
        case 0x715bfcu: goto label_715bfc;
        case 0x715c00u: goto label_715c00;
        case 0x715c04u: goto label_715c04;
        case 0x715c08u: goto label_715c08;
        case 0x715c0cu: goto label_715c0c;
        case 0x715c10u: goto label_715c10;
        case 0x715c14u: goto label_715c14;
        case 0x715c18u: goto label_715c18;
        case 0x715c1cu: goto label_715c1c;
        case 0x715c20u: goto label_715c20;
        case 0x715c24u: goto label_715c24;
        case 0x715c28u: goto label_715c28;
        case 0x715c2cu: goto label_715c2c;
        case 0x715c30u: goto label_715c30;
        case 0x715c34u: goto label_715c34;
        case 0x715c38u: goto label_715c38;
        case 0x715c3cu: goto label_715c3c;
        case 0x715c40u: goto label_715c40;
        case 0x715c44u: goto label_715c44;
        case 0x715c48u: goto label_715c48;
        case 0x715c4cu: goto label_715c4c;
        case 0x715c50u: goto label_715c50;
        case 0x715c54u: goto label_715c54;
        case 0x715c58u: goto label_715c58;
        case 0x715c5cu: goto label_715c5c;
        case 0x715c60u: goto label_715c60;
        case 0x715c64u: goto label_715c64;
        case 0x715c68u: goto label_715c68;
        case 0x715c6cu: goto label_715c6c;
        case 0x715c70u: goto label_715c70;
        case 0x715c74u: goto label_715c74;
        default: break;
    }

    ctx->pc = 0x715b38u;

label_715b38:
    // 0x715b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x715b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_715b3c:
    // 0x715b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_715b40:
    // 0x715b40: 0xc1c56ba  jal         func_715AE8
label_715b44:
    if (ctx->pc == 0x715B44u) {
        ctx->pc = 0x715B48u;
        goto label_715b48;
    }
    ctx->pc = 0x715B40u;
    SET_GPR_U32(ctx, 31, 0x715B48u);
    ctx->pc = 0x715AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715AE8u, 0x715B40u, 0x715B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715B48u;
label_715b48:
    // 0x715b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_715b4c:
    // 0x715b4c: 0x3e00008  jr          $ra
label_715b50:
    if (ctx->pc == 0x715B50u) {
        ctx->pc = 0x715B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B4Cu;
        // 0x715b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715B54u;
        goto label_715b54;
    }
    ctx->pc = 0x715B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B4Cu;
        // 0x715b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715B54u;
label_715b54:
    // 0x715b54: 0x0  nop
    ctx->pc = 0x715b54u;
    // NOP
label_715b58:
    // 0x715b58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x715b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_715b5c:
    // 0x715b5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x715b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_715b60:
    // 0x715b60: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x715b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_715b64:
    // 0x715b64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x715b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_715b68:
    // 0x715b68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x715b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_715b6c:
    // 0x715b6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x715b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_715b70:
    // 0x715b70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x715b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_715b74:
    // 0x715b74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_715b78:
    if (ctx->pc == 0x715B78u) {
        ctx->pc = 0x715B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B74u;
        // 0x715b78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715B7Cu;
        goto label_715b7c;
    }
    ctx->pc = 0x715B74u;
    {
        const bool branch_taken_0x715b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B74u;
        // 0x715b78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715b74) {
            ctx->pc = 0x715B8Cu;
            goto label_715b8c;
        }
    }
    ctx->pc = 0x715B7Cu;
label_715b7c:
    // 0x715b7c: 0xc1037c6  jal         func_40DF18
label_715b80:
    if (ctx->pc == 0x715B80u) {
        ctx->pc = 0x715B84u;
        goto label_715b84;
    }
    ctx->pc = 0x715B7Cu;
    SET_GPR_U32(ctx, 31, 0x715B84u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x715B7Cu, 0x715B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715B84u;
label_715b84:
    // 0x715b84: 0x10000003  b           . + 4 + (0x3 << 2)
label_715b88:
    if (ctx->pc == 0x715B88u) {
        ctx->pc = 0x715B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B84u;
        // 0x715b88: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x715B8Cu;
        goto label_715b8c;
    }
    ctx->pc = 0x715B84u;
    {
        const bool branch_taken_0x715b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B84u;
        // 0x715b88: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x715b84) {
            ctx->pc = 0x715B94u;
            goto label_715b94;
        }
    }
    ctx->pc = 0x715B8Cu;
label_715b8c:
    // 0x715b8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x715b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_715b90:
    // 0x715b90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x715b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_715b94:
    // 0x715b94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_715b98:
    if (ctx->pc == 0x715B98u) {
        ctx->pc = 0x715B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B94u;
        // 0x715b98: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715B9Cu;
        goto label_715b9c;
    }
    ctx->pc = 0x715B94u;
    {
        const bool branch_taken_0x715b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B94u;
        // 0x715b98: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715b94) {
            ctx->pc = 0x715BB0u;
            goto label_715bb0;
        }
    }
    ctx->pc = 0x715B9Cu;
label_715b9c:
    // 0x715b9c: 0xc1a0d20  jal         func_683480
label_715ba0:
    if (ctx->pc == 0x715BA0u) {
        ctx->pc = 0x715BA4u;
        goto label_715ba4;
    }
    ctx->pc = 0x715B9Cu;
    SET_GPR_U32(ctx, 31, 0x715BA4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x715B9Cu, 0x715BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715BA4u;
label_715ba4:
    // 0x715ba4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x715ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_715ba8:
    // 0x715ba8: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
label_715bac:
    if (ctx->pc == 0x715BACu) {
        ctx->pc = 0x715BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BA8u;
        // 0x715bac: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715BB0u;
        goto label_715bb0;
    }
    ctx->pc = 0x715BA8u;
    {
        const bool branch_taken_0x715ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x715BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BA8u;
        // 0x715bac: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715ba8) {
            ctx->pc = 0x715C5Cu;
            goto label_715c5c;
        }
    }
    ctx->pc = 0x715BB0u;
label_715bb0:
    // 0x715bb0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x715bb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
label_715bb4:
    // 0x715bb4: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
label_715bb8:
    if (ctx->pc == 0x715BB8u) {
        ctx->pc = 0x715BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BB4u;
        // 0x715bb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715BBCu;
        goto label_715bbc;
    }
    ctx->pc = 0x715BB4u;
    {
        const bool branch_taken_0x715bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x715BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BB4u;
        // 0x715bb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715bb4) {
            ctx->pc = 0x715C60u;
            goto label_715c60;
        }
    }
    ctx->pc = 0x715BBCu;
label_715bbc:
    // 0x715bbc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x715bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_715bc0:
    // 0x715bc0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x715bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_715bc4:
    // 0x715bc4: 0x245287f0  addiu       $s2, $v0, -0x7810
    ctx->pc = 0x715bc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936560));
label_715bc8:
    // 0x715bc8: 0x2413000b  addiu       $s3, $zero, 0xB
    ctx->pc = 0x715bc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_715bcc:
    // 0x715bcc: 0x0  nop
    ctx->pc = 0x715bccu;
    // NOP
label_715bd0:
    // 0x715bd0: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x715bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_715bd4:
    // 0x715bd4: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_715bd8:
    if (ctx->pc == 0x715BD8u) {
        ctx->pc = 0x715BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BD4u;
        // 0x715bd8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715BDCu;
        goto label_715bdc;
    }
    ctx->pc = 0x715BD4u;
    {
        const bool branch_taken_0x715bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x715bd4) {
            ctx->pc = 0x715BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715BD4u;
            // 0x715bd8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715C30u;
            goto label_715c30;
        }
    }
    ctx->pc = 0x715BDCu;
label_715bdc:
    // 0x715bdc: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x715bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_715be0:
    // 0x715be0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_715be4:
    if (ctx->pc == 0x715BE4u) {
        ctx->pc = 0x715BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BE0u;
        // 0x715be4: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x715BE8u;
        goto label_715be8;
    }
    ctx->pc = 0x715BE0u;
    {
        const bool branch_taken_0x715be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x715BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BE0u;
        // 0x715be4: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x715be0) {
            ctx->pc = 0x715BF4u;
            goto label_715bf4;
        }
    }
    ctx->pc = 0x715BE8u;
label_715be8:
    // 0x715be8: 0x56330011  bnel        $s1, $s3, . + 4 + (0x11 << 2)
label_715bec:
    if (ctx->pc == 0x715BECu) {
        ctx->pc = 0x715BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BE8u;
        // 0x715bec: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715BF0u;
        goto label_715bf0;
    }
    ctx->pc = 0x715BE8u;
    {
        const bool branch_taken_0x715be8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x715be8) {
            ctx->pc = 0x715BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715BE8u;
            // 0x715bec: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715C30u;
            goto label_715c30;
        }
    }
    ctx->pc = 0x715BF0u;
label_715bf0:
    // 0x715bf0: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x715bf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_715bf4:
    // 0x715bf4: 0xc1c5800  jal         func_716000
label_715bf8:
    if (ctx->pc == 0x715BF8u) {
        ctx->pc = 0x715BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BF4u;
        // 0x715bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715BFCu;
        goto label_715bfc;
    }
    ctx->pc = 0x715BF4u;
    SET_GPR_U32(ctx, 31, 0x715BFCu);
    ctx->pc = 0x715BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715BF4u;
    // 0x715bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x715BF4u, 0x715BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715BFCu;
label_715bfc:
    // 0x715bfc: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_715c00:
    if (ctx->pc == 0x715C00u) {
        ctx->pc = 0x715C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715BFCu;
        // 0x715c00: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C04u;
        goto label_715c04;
    }
    ctx->pc = 0x715BFCu;
    {
        const bool branch_taken_0x715bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x715bfc) {
            ctx->pc = 0x715C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715BFCu;
            // 0x715c00: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715C30u;
            goto label_715c30;
        }
    }
    ctx->pc = 0x715C04u;
label_715c04:
    // 0x715c04: 0xc1c57b0  jal         func_715EC0
label_715c08:
    if (ctx->pc == 0x715C08u) {
        ctx->pc = 0x715C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C04u;
        // 0x715c08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C0Cu;
        goto label_715c0c;
    }
    ctx->pc = 0x715C04u;
    SET_GPR_U32(ctx, 31, 0x715C0Cu);
    ctx->pc = 0x715C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715C04u;
    // 0x715c08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x715C04u, 0x715C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715C0Cu;
label_715c0c:
    // 0x715c0c: 0xc1f7346  jal         func_7DCD18
label_715c10:
    if (ctx->pc == 0x715C10u) {
        ctx->pc = 0x715C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C0Cu;
        // 0x715c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C14u;
        goto label_715c14;
    }
    ctx->pc = 0x715C0Cu;
    SET_GPR_U32(ctx, 31, 0x715C14u);
    ctx->pc = 0x715C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715C0Cu;
    // 0x715c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCD18u, 0x715C0Cu, 0x715C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715C14u;
label_715c14:
    // 0x715c14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_715c18:
    if (ctx->pc == 0x715C18u) {
        ctx->pc = 0x715C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C14u;
        // 0x715c18: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C1Cu;
        goto label_715c1c;
    }
    ctx->pc = 0x715C14u;
    {
        const bool branch_taken_0x715c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x715c14) {
            ctx->pc = 0x715C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715C14u;
            // 0x715c18: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715C30u;
            goto label_715c30;
        }
    }
    ctx->pc = 0x715C1Cu;
label_715c1c:
    // 0x715c1c: 0xc1c57b0  jal         func_715EC0
label_715c20:
    if (ctx->pc == 0x715C20u) {
        ctx->pc = 0x715C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C1Cu;
        // 0x715c20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C24u;
        goto label_715c24;
    }
    ctx->pc = 0x715C1Cu;
    SET_GPR_U32(ctx, 31, 0x715C24u);
    ctx->pc = 0x715C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715C1Cu;
    // 0x715c20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x715C1Cu, 0x715C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715C24u;
label_715c24:
    // 0x715c24: 0xc1f7264  jal         func_7DC990
label_715c28:
    if (ctx->pc == 0x715C28u) {
        ctx->pc = 0x715C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C24u;
        // 0x715c28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C2Cu;
        goto label_715c2c;
    }
    ctx->pc = 0x715C24u;
    SET_GPR_U32(ctx, 31, 0x715C2Cu);
    ctx->pc = 0x715C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715C24u;
    // 0x715c28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x715C24u, 0x715C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715C2Cu;
label_715c2c:
    // 0x715c2c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x715c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_715c30:
    // 0x715c30: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_715c34:
    if (ctx->pc == 0x715C34u) {
        ctx->pc = 0x715C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C30u;
        // 0x715c34: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C38u;
        goto label_715c38;
    }
    ctx->pc = 0x715C30u;
    {
        const bool branch_taken_0x715c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x715c30) {
            ctx->pc = 0x715C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715C30u;
            // 0x715c34: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715C50u;
            goto label_715c50;
        }
    }
    ctx->pc = 0x715C38u;
label_715c38:
    // 0x715c38: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x715c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_715c3c:
    // 0x715c3c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_715c40:
    if (ctx->pc == 0x715C40u) {
        ctx->pc = 0x715C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C3Cu;
        // 0x715c40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C44u;
        goto label_715c44;
    }
    ctx->pc = 0x715C3Cu;
    {
        const bool branch_taken_0x715c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x715c3c) {
            ctx->pc = 0x715C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715C3Cu;
            // 0x715c40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715C50u;
            goto label_715c50;
        }
    }
    ctx->pc = 0x715C44u;
label_715c44:
    // 0x715c44: 0x40f809  jalr        $v0
label_715c48:
    if (ctx->pc == 0x715C48u) {
        ctx->pc = 0x715C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C44u;
        // 0x715c48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C4Cu;
        goto label_715c4c;
    }
    ctx->pc = 0x715C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x715C4Cu);
        ctx->pc = 0x715C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C44u;
        // 0x715c48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715C44u, 0x715C4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x715C4Cu;
label_715c4c:
    // 0x715c4c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x715c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_715c50:
    // 0x715c50: 0x2e22000d  sltiu       $v0, $s1, 0xD
    ctx->pc = 0x715c50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_715c54:
    // 0x715c54: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
label_715c58:
    if (ctx->pc == 0x715C58u) {
        ctx->pc = 0x715C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C54u;
        // 0x715c58: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C5Cu;
        goto label_715c5c;
    }
    ctx->pc = 0x715C54u;
    {
        const bool branch_taken_0x715c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x715C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C54u;
        // 0x715c58: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715c54) {
            ctx->pc = 0x715BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_715bd0;
        }
    }
    ctx->pc = 0x715C5Cu;
label_715c5c:
    // 0x715c5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x715c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_715c60:
    // 0x715c60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x715c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_715c64:
    // 0x715c64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x715c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_715c68:
    // 0x715c68: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x715c68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_715c6c:
    // 0x715c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_715c70:
    // 0x715c70: 0x3e00008  jr          $ra
label_715c74:
    if (ctx->pc == 0x715C74u) {
        ctx->pc = 0x715C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C70u;
        // 0x715c74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x715C78u;
        goto label_fallthrough_0x715c70;
    }
    ctx->pc = 0x715C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715C70u;
        // 0x715c74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x715c70:
    ctx->pc = 0x715C78u;
}
