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

// Function: FUN_00677be0
// Address: 0x677be0 - 0x677db8
void FUN_00677be0_0x677be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00677be0_0x677be0");
#endif

    switch (ctx->pc) {
        case 0x677bf8u: goto label_677bf8;
        case 0x677c0cu: goto label_677c0c;
        case 0x677c14u: goto label_677c14;
        case 0x677c2cu: goto label_677c2c;
        case 0x677c48u: goto label_677c48;
        case 0x677c78u: goto label_677c78;
        case 0x677c90u: goto label_677c90;
        case 0x677cacu: goto label_677cac;
        case 0x677cc0u: goto label_677cc0;
        case 0x677ce4u: goto label_677ce4;
        case 0x677d1cu: goto label_677d1c;
        case 0x677d4cu: goto label_677d4c;
        case 0x677d60u: goto label_677d60;
        case 0x677d70u: goto label_677d70;
        case 0x677d80u: goto label_677d80;
        case 0x677da4u: goto label_677da4;
        default: break;
    }

    ctx->pc = 0x677be0u;

    // 0x677be0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x677be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x677be4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x677be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x677be8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x677be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x677bec: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x677becu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x677bf0: 0xc19de7e  jal         func_6779F8
    ctx->pc = 0x677BF0u;
    SET_GPR_U32(ctx, 31, 0x677BF8u);
    ctx->pc = 0x677BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677BF0u;
    // 0x677bf4: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6779F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6779F8u, 0x677BF0u, 0x677BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677BF8u;
label_677bf8:
    // 0x677bf8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x677bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x677bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677c00: 0x24a57438  addiu       $a1, $a1, 0x7438
    ctx->pc = 0x677c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29752));
    // 0x677c04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677C04u;
    SET_GPR_U32(ctx, 31, 0x677C0Cu);
    ctx->pc = 0x677C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677C04u;
    // 0x677c08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677C04u, 0x677C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677C0Cu;
label_677c0c:
    // 0x677c0c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x677C0Cu;
    SET_GPR_U32(ctx, 31, 0x677C14u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x677C0Cu, 0x677C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677C14u;
label_677c14:
    // 0x677c14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x677C14u;
    {
        const bool branch_taken_0x677c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x677C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677C14u;
        // 0x677c18: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677c14) {
            ctx->pc = 0x677C2Cu;
            goto label_677c2c;
        }
    }
    ctx->pc = 0x677C1Cu;
    // 0x677c1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677c20: 0x24a57460  addiu       $a1, $a1, 0x7460
    ctx->pc = 0x677c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29792));
    // 0x677c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677C24u;
    SET_GPR_U32(ctx, 31, 0x677C2Cu);
    ctx->pc = 0x677C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677C24u;
    // 0x677c28: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677C24u, 0x677C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677C2Cu;
label_677c2c:
    // 0x677c2c: 0x16000052  bnez        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x677C2Cu;
    {
        const bool branch_taken_0x677c2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677C2Cu;
        // 0x677c30: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677c2c) {
            ctx->pc = 0x677D78u;
            goto label_677d78;
        }
    }
    ctx->pc = 0x677C34u;
    // 0x677c34: 0x8f87a560  lw          $a3, -0x5AA0($gp)
    ctx->pc = 0x677c34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944096)));
    // 0x677c38: 0x24a57280  addiu       $a1, $a1, 0x7280
    ctx->pc = 0x677c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29312));
    // 0x677c3c: 0x2786a560  addiu       $a2, $gp, -0x5AA0
    ctx->pc = 0x677c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944096));
    // 0x677c40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677C40u;
    SET_GPR_U32(ctx, 31, 0x677C48u);
    ctx->pc = 0x677C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677C40u;
    // 0x677c44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677C40u, 0x677C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677C48u;
label_677c48:
    // 0x677c48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677c4c: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x677C4Cu;
    {
        const bool branch_taken_0x677c4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677C4Cu;
        // 0x677c50: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677c4c) {
            ctx->pc = 0x677D88u;
            goto label_677d88;
        }
    }
    ctx->pc = 0x677C54u;
    // 0x677c54: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x677c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x677c58: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x677c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x677c5c: 0x8f87a560  lw          $a3, -0x5AA0($gp)
    ctx->pc = 0x677c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944096)));
    // 0x677c60: 0x24a57488  addiu       $a1, $a1, 0x7488
    ctx->pc = 0x677c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29832));
    // 0x677c64: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x677c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x677c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677c6c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x677c6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x677c70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677C70u;
    SET_GPR_U32(ctx, 31, 0x677C78u);
    ctx->pc = 0x677C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677C70u;
    // 0x677c74: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677C70u, 0x677C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677C78u;
label_677c78:
    // 0x677c78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677c7c: 0x16000042  bnez        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x677C7Cu;
    {
        const bool branch_taken_0x677c7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677C7Cu;
        // 0x677c80: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677c7c) {
            ctx->pc = 0x677D88u;
            goto label_677d88;
        }
    }
    ctx->pc = 0x677C84u;
    // 0x677c84: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x677c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x677c88: 0xc066d22  jal         func_19B488
    ctx->pc = 0x677C88u;
    SET_GPR_U32(ctx, 31, 0x677C90u);
    ctx->pc = 0x677C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677C88u;
    // 0x677c8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x677C88u, 0x677C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677C90u;
label_677c90:
    // 0x677c90: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x677c90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677c94: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x677C94u;
    {
        const bool branch_taken_0x677c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x677C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677C94u;
        // 0x677c98: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677c94) {
            ctx->pc = 0x677CB0u;
            goto label_677cb0;
        }
    }
    ctx->pc = 0x677C9Cu;
    // 0x677c9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x677C9Cu;
    {
        const bool branch_taken_0x677c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x677c9c) {
            ctx->pc = 0x677CB0u;
            goto label_677cb0;
        }
    }
    ctx->pc = 0x677CA4u;
    // 0x677ca4: 0xc19db12  jal         func_676C48
    ctx->pc = 0x677CA4u;
    SET_GPR_U32(ctx, 31, 0x677CACu);
    ctx->pc = 0x677CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677CA4u;
    // 0x677ca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x676C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x676C48u, 0x677CA4u, 0x677CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677CACu;
label_677cac:
    // 0x677cac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_677cb0:
    // 0x677cb0: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x677CB0u;
    {
        const bool branch_taken_0x677cb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677CB0u;
        // 0x677cb4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677cb0) {
            ctx->pc = 0x677D88u;
            goto label_677d88;
        }
    }
    ctx->pc = 0x677CB8u;
    // 0x677cb8: 0xc19dc50  jal         func_677140
    ctx->pc = 0x677CB8u;
    SET_GPR_U32(ctx, 31, 0x677CC0u);
    ctx->pc = 0x677140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677140u, 0x677CB8u, 0x677CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677CC0u;
label_677cc0:
    // 0x677cc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677cc4: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x677CC4u;
    {
        const bool branch_taken_0x677cc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677CC4u;
        // 0x677cc8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677cc4) {
            ctx->pc = 0x677D88u;
            goto label_677d88;
        }
    }
    ctx->pc = 0x677CCCu;
    // 0x677ccc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x677CCCu;
    {
        const bool branch_taken_0x677ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677CCCu;
        // 0x677cd0: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677ccc) {
            ctx->pc = 0x677CE8u;
            goto label_677ce8;
        }
    }
    ctx->pc = 0x677CD4u;
    // 0x677cd4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x677CD4u;
    {
        const bool branch_taken_0x677cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x677cd4) {
            ctx->pc = 0x677CE8u;
            goto label_677ce8;
        }
    }
    ctx->pc = 0x677CDCu;
    // 0x677cdc: 0xc087854  jal         func_21E150
    ctx->pc = 0x677CDCu;
    SET_GPR_U32(ctx, 31, 0x677CE4u);
    ctx->pc = 0x677CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677CDCu;
    // 0x677ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E150u, 0x677CDCu, 0x677CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677CE4u;
label_677ce4:
    // 0x677ce4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_677ce8:
    // 0x677ce8: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x677CE8u;
    {
        const bool branch_taken_0x677ce8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677CE8u;
        // 0x677cec: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677ce8) {
            ctx->pc = 0x677D88u;
            goto label_677d88;
        }
    }
    ctx->pc = 0x677CF0u;
    // 0x677cf0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x677CF0u;
    {
        const bool branch_taken_0x677cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677CF0u;
        // 0x677cf4: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677cf0) {
            ctx->pc = 0x677D20u;
            goto label_677d20;
        }
    }
    ctx->pc = 0x677CF8u;
    // 0x677cf8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x677CF8u;
    {
        const bool branch_taken_0x677cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677CF8u;
        // 0x677cfc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677cf8) {
            ctx->pc = 0x677D20u;
            goto label_677d20;
        }
    }
    ctx->pc = 0x677D00u;
    // 0x677d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677d04: 0x24a574d0  addiu       $a1, $a1, 0x74D0
    ctx->pc = 0x677d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29904));
    // 0x677d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x677d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677d0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x677d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677d10: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x677d10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677d14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677D14u;
    SET_GPR_U32(ctx, 31, 0x677D1Cu);
    ctx->pc = 0x677D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677D14u;
    // 0x677d18: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677D14u, 0x677D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677D1Cu;
label_677d1c:
    // 0x677d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_677d20:
    // 0x677d20: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x677D20u;
    {
        const bool branch_taken_0x677d20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677D20u;
        // 0x677d24: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677d20) {
            ctx->pc = 0x677D88u;
            goto label_677d88;
        }
    }
    ctx->pc = 0x677D28u;
    // 0x677d28: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x677D28u;
    {
        const bool branch_taken_0x677d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677D28u;
        // 0x677d2c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677d28) {
            ctx->pc = 0x677DA8u;
            goto label_677da8;
        }
    }
    ctx->pc = 0x677D30u;
    // 0x677d30: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x677d30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x677d34: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x677D34u;
    {
        const bool branch_taken_0x677d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677D34u;
        // 0x677d38: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677d34) {
            ctx->pc = 0x677D88u;
            goto label_677d88;
        }
    }
    ctx->pc = 0x677D3Cu;
    // 0x677d3c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x677d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x677d40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x677d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677d44: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x677D44u;
    SET_GPR_U32(ctx, 31, 0x677D4Cu);
    ctx->pc = 0x677D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677D44u;
    // 0x677d48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x677D44u, 0x677D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677D4Cu;
label_677d4c:
    // 0x677d4c: 0x3c045450  lui         $a0, 0x5450
    ctx->pc = 0x677d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21584 << 16));
    // 0x677d50: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x677d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x677d54: 0x3484464f  ori         $a0, $a0, 0x464F
    ctx->pc = 0x677d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    // 0x677d58: 0xc18dde6  jal         func_637798
    ctx->pc = 0x677D58u;
    SET_GPR_U32(ctx, 31, 0x677D60u);
    ctx->pc = 0x677D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677D58u;
    // 0x677d5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x677D58u, 0x677D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677D60u;
label_677d60:
    // 0x677d60: 0x3c045457  lui         $a0, 0x5457
    ctx->pc = 0x677d60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21591 << 16));
    // 0x677d64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x677d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677d68: 0xc18dde6  jal         func_637798
    ctx->pc = 0x677D68u;
    SET_GPR_U32(ctx, 31, 0x677D70u);
    ctx->pc = 0x677D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677D68u;
    // 0x677d6c: 0x34844e4f  ori         $a0, $a0, 0x4E4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20047);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x677D68u, 0x677D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677D70u;
label_677d70:
    // 0x677d70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x677D70u;
    {
        const bool branch_taken_0x677d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x677D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677D70u;
        // 0x677d74: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677d70) {
            ctx->pc = 0x677D88u;
            goto label_677d88;
        }
    }
    ctx->pc = 0x677D78u;
label_677d78:
    // 0x677d78: 0xc19db06  jal         func_676C18
    ctx->pc = 0x677D78u;
    SET_GPR_U32(ctx, 31, 0x677D80u);
    ctx->pc = 0x676C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x676C18u, 0x677D78u, 0x677D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677D80u;
label_677d80:
    // 0x677d80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677d84: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x677d84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_677d88:
    // 0x677d88: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x677D88u;
    {
        const bool branch_taken_0x677d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677D88u;
        // 0x677d8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677d88) {
            ctx->pc = 0x677DA8u;
            goto label_677da8;
        }
    }
    ctx->pc = 0x677D90u;
    // 0x677d90: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x677d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x677d94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x677D94u;
    {
        const bool branch_taken_0x677d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677D94u;
        // 0x677d98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677d94) {
            ctx->pc = 0x677DA8u;
            goto label_677da8;
        }
    }
    ctx->pc = 0x677D9Cu;
    // 0x677d9c: 0xc194600  jal         func_651800
    ctx->pc = 0x677D9Cu;
    SET_GPR_U32(ctx, 31, 0x677DA4u);
    ctx->pc = 0x677DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677D9Cu;
    // 0x677da0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x677D9Cu, 0x677DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677DA4u;
label_677da4:
    // 0x677da4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x677da4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_677da8:
    // 0x677da8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x677da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x677dac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x677dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x677db0: 0x3e00008  jr          $ra
    ctx->pc = 0x677DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677DB0u;
        // 0x677db4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677DB8u;
}
