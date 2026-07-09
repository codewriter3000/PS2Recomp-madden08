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

// Function: FUN_00547be0
// Address: 0x547be0 - 0x547dc8
void FUN_00547be0_0x547be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00547be0_0x547be0");
#endif

    switch (ctx->pc) {
        case 0x547c00u: goto label_547c00;
        case 0x547c10u: goto label_547c10;
        case 0x547c20u: goto label_547c20;
        case 0x547c30u: goto label_547c30;
        case 0x547c40u: goto label_547c40;
        case 0x547c50u: goto label_547c50;
        case 0x547c78u: goto label_547c78;
        case 0x547ca8u: goto label_547ca8;
        case 0x547d58u: goto label_547d58;
        case 0x547d70u: goto label_547d70;
        case 0x547d7cu: goto label_547d7c;
        case 0x547d9cu: goto label_547d9c;
        case 0x547db0u: goto label_547db0;
        default: break;
    }

    ctx->pc = 0x547be0u;

    // 0x547be0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x547be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x547be4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x547be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x547be8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x547be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x547bec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x547becu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547bf0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x547bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x547bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x547bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x547bf8: 0xc151ffc  jal         func_547FF0
    ctx->pc = 0x547BF8u;
    SET_GPR_U32(ctx, 31, 0x547C00u);
    ctx->pc = 0x547BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547BF8u;
    // 0x547bfc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547FF0u, 0x547BF8u, 0x547C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547C00u;
label_547c00:
    // 0x547c00: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x547C00u;
    {
        const bool branch_taken_0x547c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547C00u;
        // 0x547c04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547c00) {
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547C08u;
    // 0x547c08: 0xc147480  jal         func_51D200
    ctx->pc = 0x547C08u;
    SET_GPR_U32(ctx, 31, 0x547C10u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x547C08u, 0x547C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547C10u;
label_547c10:
    // 0x547c10: 0x14520068  bne         $v0, $s2, . + 4 + (0x68 << 2)
    ctx->pc = 0x547C10u;
    {
        const bool branch_taken_0x547c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x547C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547C10u;
        // 0x547c14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547c10) {
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547C18u;
    // 0x547c18: 0xc1521a0  jal         func_548680
    ctx->pc = 0x547C18u;
    SET_GPR_U32(ctx, 31, 0x547C20u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x547C18u, 0x547C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547C20u;
label_547c20:
    // 0x547c20: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x547C20u;
    {
        const bool branch_taken_0x547c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547C20u;
        // 0x547c24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547c20) {
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547C28u;
    // 0x547c28: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x547C28u;
    SET_GPR_U32(ctx, 31, 0x547C30u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x547C28u, 0x547C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547C30u;
label_547c30:
    // 0x547c30: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x547C30u;
    {
        const bool branch_taken_0x547c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547C30u;
        // 0x547c34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547c30) {
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547C38u;
    // 0x547c38: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x547C38u;
    SET_GPR_U32(ctx, 31, 0x547C40u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x547C38u, 0x547C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547C40u;
label_547c40:
    // 0x547c40: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x547C40u;
    {
        const bool branch_taken_0x547c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x547c40) {
            ctx->pc = 0x547C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547C40u;
            // 0x547c44: 0x8e43031c  lw          $v1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547C60u;
            goto label_547c60;
        }
    }
    ctx->pc = 0x547C48u;
    // 0x547c48: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x547C48u;
    SET_GPR_U32(ctx, 31, 0x547C50u);
    ctx->pc = 0x547C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547C48u;
    // 0x547c4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x547C48u, 0x547C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547C50u;
label_547c50:
    // 0x547c50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x547c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x547c54: 0x10430057  beq         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x547C54u;
    {
        const bool branch_taken_0x547c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x547C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547C54u;
        // 0x547c58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547c54) {
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547C5Cu;
    // 0x547c5c: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x547c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_547c60:
    // 0x547c60: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x547c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x547c64: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x547c64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x547c68: 0x10500051  beq         $v0, $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x547C68u;
    {
        const bool branch_taken_0x547c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x547C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547C68u;
        // 0x547c6c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547c68) {
            ctx->pc = 0x547DB0u;
            goto label_547db0;
        }
    }
    ctx->pc = 0x547C70u;
    // 0x547c70: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x547C70u;
    SET_GPR_U32(ctx, 31, 0x547C78u);
    ctx->pc = 0x547C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547C70u;
    // 0x547c74: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x547C70u, 0x547C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547C78u;
label_547c78:
    // 0x547c78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x547C78u;
    {
        const bool branch_taken_0x547c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547C78u;
        // 0x547c7c: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547c78) {
            ctx->pc = 0x547C8Cu;
            goto label_547c8c;
        }
    }
    ctx->pc = 0x547C80u;
    // 0x547c80: 0x90430034  lbu         $v1, 0x34($v0)
    ctx->pc = 0x547c80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x547c84: 0x5470004b  bnel        $v1, $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x547C84u;
    {
        const bool branch_taken_0x547c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x547c84) {
            ctx->pc = 0x547C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547C84u;
            // 0x547c88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547C8Cu;
label_547c8c:
    // 0x547c8c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x547c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x547c90: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x547c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x547c94: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x547c94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x547c98: 0x54640046  bnel        $v1, $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x547C98u;
    {
        const bool branch_taken_0x547c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x547c98) {
            ctx->pc = 0x547C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547C98u;
            // 0x547c9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547CA0u;
    // 0x547ca0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x547CA0u;
    SET_GPR_U32(ctx, 31, 0x547CA8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x547CA0u, 0x547CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547CA8u;
label_547ca8:
    // 0x547ca8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x547ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x547cac: 0x54430041  bnel        $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x547CACu;
    {
        const bool branch_taken_0x547cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x547cac) {
            ctx->pc = 0x547CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547CACu;
            // 0x547cb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547CB4u;
    // 0x547cb4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x547cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x547cb8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x547cb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x547cbc: 0x5460003d  bnel        $v1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x547CBCu;
    {
        const bool branch_taken_0x547cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x547cbc) {
            ctx->pc = 0x547CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547CBCu;
            // 0x547cc0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547CC4u;
    // 0x547cc4: 0x9225005e  lbu         $a1, 0x5E($s1)
    ctx->pc = 0x547cc4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 94)));
    // 0x547cc8: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x547cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x547ccc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547CCCu;
    {
        const bool branch_taken_0x547ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547CCCu;
        // 0x547cd0: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547ccc) {
            ctx->pc = 0x547CDCu;
            goto label_547cdc;
        }
    }
    ctx->pc = 0x547CD4u;
    // 0x547cd4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x547CD4u;
    {
        const bool branch_taken_0x547cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547CD4u;
        // 0x547cd8: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547cd4) {
            ctx->pc = 0x547D44u;
            goto label_547d44;
        }
    }
    ctx->pc = 0x547CDCu;
label_547cdc:
    // 0x547cdc: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x547cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x547ce0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547CE0u;
    {
        const bool branch_taken_0x547ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547CE0u;
        // 0x547ce4: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x547ce0) {
            ctx->pc = 0x547CF0u;
            goto label_547cf0;
        }
    }
    ctx->pc = 0x547CE8u;
    // 0x547ce8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x547CE8u;
    {
        const bool branch_taken_0x547ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547CE8u;
        // 0x547cec: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547ce8) {
            ctx->pc = 0x547D44u;
            goto label_547d44;
        }
    }
    ctx->pc = 0x547CF0u;
label_547cf0:
    // 0x547cf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547CF0u;
    {
        const bool branch_taken_0x547cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547CF0u;
        // 0x547cf4: 0x30a20010  andi        $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x547cf0) {
            ctx->pc = 0x547D00u;
            goto label_547d00;
        }
    }
    ctx->pc = 0x547CF8u;
    // 0x547cf8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x547CF8u;
    {
        const bool branch_taken_0x547cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547CF8u;
        // 0x547cfc: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547cf8) {
            ctx->pc = 0x547D44u;
            goto label_547d44;
        }
    }
    ctx->pc = 0x547D00u;
label_547d00:
    // 0x547d00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547D00u;
    {
        const bool branch_taken_0x547d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D00u;
        // 0x547d04: 0x30a20020  andi        $v0, $a1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d00) {
            ctx->pc = 0x547D10u;
            goto label_547d10;
        }
    }
    ctx->pc = 0x547D08u;
    // 0x547d08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x547D08u;
    {
        const bool branch_taken_0x547d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D08u;
        // 0x547d0c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d08) {
            ctx->pc = 0x547D44u;
            goto label_547d44;
        }
    }
    ctx->pc = 0x547D10u;
label_547d10:
    // 0x547d10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547D10u;
    {
        const bool branch_taken_0x547d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D10u;
        // 0x547d14: 0x30a20008  andi        $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d10) {
            ctx->pc = 0x547D20u;
            goto label_547d20;
        }
    }
    ctx->pc = 0x547D18u;
    // 0x547d18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x547D18u;
    {
        const bool branch_taken_0x547d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D18u;
        // 0x547d1c: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d18) {
            ctx->pc = 0x547D44u;
            goto label_547d44;
        }
    }
    ctx->pc = 0x547D20u;
label_547d20:
    // 0x547d20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547D20u;
    {
        const bool branch_taken_0x547d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D20u;
        // 0x547d24: 0x30a20040  andi        $v0, $a1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d20) {
            ctx->pc = 0x547D30u;
            goto label_547d30;
        }
    }
    ctx->pc = 0x547D28u;
    // 0x547d28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x547D28u;
    {
        const bool branch_taken_0x547d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D28u;
        // 0x547d2c: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d28) {
            ctx->pc = 0x547D44u;
            goto label_547d44;
        }
    }
    ctx->pc = 0x547D30u;
label_547d30:
    // 0x547d30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547D30u;
    {
        const bool branch_taken_0x547d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D30u;
        // 0x547d34: 0x30a20080  andi        $v0, $a1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d30) {
            ctx->pc = 0x547D40u;
            goto label_547d40;
        }
    }
    ctx->pc = 0x547D38u;
    // 0x547d38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x547D38u;
    {
        const bool branch_taken_0x547d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D38u;
        // 0x547d3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d38) {
            ctx->pc = 0x547D44u;
            goto label_547d44;
        }
    }
    ctx->pc = 0x547D40u;
label_547d40:
    // 0x547d40: 0x202880b  movn        $s1, $s0, $v0
    ctx->pc = 0x547d40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
label_547d44:
    // 0x547d44: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x547d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x547d48: 0x1222001a  beq         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x547D48u;
    {
        const bool branch_taken_0x547d48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x547D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D48u;
        // 0x547d4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d48) {
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547D50u;
    // 0x547d50: 0xc167acc  jal         func_59EB30
    ctx->pc = 0x547D50u;
    SET_GPR_U32(ctx, 31, 0x547D58u);
    ctx->pc = 0x59EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59EB30u, 0x547D50u, 0x547D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547D58u;
label_547d58:
    // 0x547d58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x547d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547d5c: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x547D5Cu;
    {
        const bool branch_taken_0x547d5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x547d5c) {
            ctx->pc = 0x547D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547D5Cu;
            // 0x547d60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547D64u;
    // 0x547d64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x547d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547d68: 0xc167250  jal         func_59C940
    ctx->pc = 0x547D68u;
    SET_GPR_U32(ctx, 31, 0x547D70u);
    ctx->pc = 0x547D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547D68u;
    // 0x547d6c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x547D68u, 0x547D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547D70u;
label_547d70:
    // 0x547d70: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x547d70u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x547d74: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x547D74u;
    SET_GPR_U32(ctx, 31, 0x547D7Cu);
    ctx->pc = 0x547D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547D74u;
    // 0x547d78: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x547D74u, 0x547D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547D7Cu;
label_547d7c:
    // 0x547d7c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x547D7Cu;
    {
        const bool branch_taken_0x547d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D7Cu;
        // 0x547d80: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d7c) {
            ctx->pc = 0x547DA4u;
            goto label_547da4;
        }
    }
    ctx->pc = 0x547D84u;
    // 0x547d84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x547d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x547d88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x547d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547d8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x547d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547d90: 0xa0620034  sb          $v0, 0x34($v1)
    ctx->pc = 0x547d90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x547d94: 0xc18c5c2  jal         func_631708
    ctx->pc = 0x547D94u;
    SET_GPR_U32(ctx, 31, 0x547D9Cu);
    ctx->pc = 0x547D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547D94u;
    // 0x547d98: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631708u, 0x547D94u, 0x547D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547D9Cu;
label_547d9c:
    // 0x547d9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x547D9Cu;
    {
        const bool branch_taken_0x547d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547D9Cu;
        // 0x547da0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547d9c) {
            ctx->pc = 0x547DB4u;
            goto label_547db4;
        }
    }
    ctx->pc = 0x547DA4u;
label_547da4:
    // 0x547da4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x547da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547da8: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x547DA8u;
    SET_GPR_U32(ctx, 31, 0x547DB0u);
    ctx->pc = 0x547DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547DA8u;
    // 0x547dac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x547DA8u, 0x547DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547DB0u;
label_547db0:
    // 0x547db0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x547db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_547db4:
    // 0x547db4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x547db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x547db8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x547db8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x547dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x547dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x547dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x547DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547DC0u;
        // 0x547dc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x547DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547DC8u;
}
