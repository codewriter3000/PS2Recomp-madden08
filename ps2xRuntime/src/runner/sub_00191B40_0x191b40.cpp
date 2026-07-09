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

// Function: sub_00191B40
// Address: 0x191b40 - 0x191cb0
void sub_00191B40_0x191b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191B40_0x191b40");
#endif

    switch (ctx->pc) {
        case 0x191ba8u: goto label_191ba8;
        case 0x191bb0u: goto label_191bb0;
        case 0x191be8u: goto label_191be8;
        case 0x191bfcu: goto label_191bfc;
        case 0x191c40u: goto label_191c40;
        case 0x191c58u: goto label_191c58;
        case 0x191c88u: goto label_191c88;
        default: break;
    }

    ctx->pc = 0x191b40u;

    // 0x191b40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x191b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x191b44: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x191b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x191b48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x191b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x191b4c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x191b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x191b50: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x191b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x191b54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x191b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191b58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x191b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x191b5c: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x191b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x191b60: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x191b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x191b64: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x191B64u;
    {
        const bool branch_taken_0x191b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B64u;
        // 0x191b68: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191b64) {
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191B6Cu;
    // 0x191b6c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x191b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x191b70: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x191b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x191b74: 0x24424fa0  addiu       $v0, $v0, 0x4FA0
    ctx->pc = 0x191b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20384));
    // 0x191b78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x191b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x191b7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x191b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x191b80: 0x800008  jr          $a0
    ctx->pc = 0x191B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x191B88u: goto label_191b88;
            case 0x191BC8u: goto label_191bc8;
            case 0x191C08u: goto label_191c08;
            case 0x191C18u: goto label_191c18;
            case 0x191C78u: goto label_191c78;
            case 0x191C94u: goto label_191c94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191B80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x191B88u;
label_191b88:
    // 0x191b88: 0x8f82d6c8  lw          $v0, -0x2938($gp)
    ctx->pc = 0x191b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191b8c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x191b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x191b90: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x191B90u;
    {
        const bool branch_taken_0x191b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x191B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B90u;
        // 0x191b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191b90) {
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191B98u;
    // 0x191b98: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x191b98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x191b9c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x191b9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x191ba0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x191BA0u;
    SET_GPR_U32(ctx, 31, 0x191BA8u);
    ctx->pc = 0x191BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191BA0u;
    // 0x191ba4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x191BA0u, 0x191BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191BA8u;
label_191ba8:
    // 0x191ba8: 0xc0752ae  jal         func_1D4AB8
    ctx->pc = 0x191BA8u;
    SET_GPR_U32(ctx, 31, 0x191BB0u);
    ctx->pc = 0x191BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191BA8u;
    // 0x191bac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4AB8u, 0x191BA8u, 0x191BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191BB0u;
label_191bb0:
    // 0x191bb0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x191bb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191bb4: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x191BB4u;
    {
        const bool branch_taken_0x191bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x191BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BB4u;
        // 0x191bb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bb4) {
            ctx->pc = 0x191C9Cu;
            goto label_191c9c;
        }
    }
    ctx->pc = 0x191BBCu;
    // 0x191bbc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x191bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x191bc0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x191BC0u;
    {
        const bool branch_taken_0x191bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BC0u;
        // 0x191bc4: 0x2c5003e1  sltiu       $s0, $v0, 0x3E1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bc0) {
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191BC8u;
label_191bc8:
    // 0x191bc8: 0x8f83d6c8  lw          $v1, -0x2938($gp)
    ctx->pc = 0x191bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191bcc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x191bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x191bd0: 0x2c420097  sltiu       $v0, $v0, 0x97
    ctx->pc = 0x191bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)151) ? 1 : 0);
    // 0x191bd4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x191BD4u;
    {
        const bool branch_taken_0x191bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BD4u;
        // 0x191bd8: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bd4) {
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191BDCu;
    // 0x191bdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191be0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x191BE0u;
    SET_GPR_U32(ctx, 31, 0x191BE8u);
    ctx->pc = 0x191BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191BE0u;
    // 0x191be4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x191BE0u, 0x191BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191BE8u;
label_191be8:
    // 0x191be8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x191be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x191bec: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x191becu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x191bf0: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x191bf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x191bf4: 0xc064384  jal         func_190E10
    ctx->pc = 0x191BF4u;
    SET_GPR_U32(ctx, 31, 0x191BFCu);
    ctx->pc = 0x191BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191BF4u;
    // 0x191bf8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190E10u, 0x191BF4u, 0x191BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191BFCu;
label_191bfc:
    // 0x191bfc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x191bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191c00: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x191C00u;
    {
        const bool branch_taken_0x191c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C00u;
        // 0x191c04: 0x2c500097  sltiu       $s0, $v0, 0x97 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)151) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c00) {
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191C08u;
label_191c08:
    // 0x191c08: 0x8f82d6c8  lw          $v0, -0x2938($gp)
    ctx->pc = 0x191c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191c0c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x191c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x191c10: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x191C10u;
    {
        const bool branch_taken_0x191c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C10u;
        // 0x191c14: 0x2c700032  sltiu       $s0, $v1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c10) {
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191C18u;
label_191c18:
    // 0x191c18: 0x8f82d6c8  lw          $v0, -0x2938($gp)
    ctx->pc = 0x191c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191c1c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x191c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x191c20: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x191c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x191c24: 0x1464001d  bne         $v1, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x191C24u;
    {
        const bool branch_taken_0x191c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x191C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C24u;
        // 0x191c28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c24) {
            ctx->pc = 0x191C9Cu;
            goto label_191c9c;
        }
    }
    ctx->pc = 0x191C2Cu;
    // 0x191c2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191c30: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x191c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x191c34: 0x24a54f40  addiu       $a1, $a1, 0x4F40
    ctx->pc = 0x191c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20288));
    // 0x191c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191C38u;
    SET_GPR_U32(ctx, 31, 0x191C40u);
    ctx->pc = 0x191C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C38u;
    // 0x191c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191C38u, 0x191C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C40u;
label_191c40:
    // 0x191c40: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191c44: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x191c44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x191c48: 0x24a54f68  addiu       $a1, $a1, 0x4F68
    ctx->pc = 0x191c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20328));
    // 0x191c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191c50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191C50u;
    SET_GPR_U32(ctx, 31, 0x191C58u);
    ctx->pc = 0x191C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C50u;
    // 0x191c54: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191C50u, 0x191C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C58u;
label_191c58:
    // 0x191c58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x191c58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191c5c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x191c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x191c60: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x191C60u;
    {
        const bool branch_taken_0x191c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x191c60) {
            ctx->pc = 0x191C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191C60u;
            // 0x191c64: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191C68u;
    // 0x191c68: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x191C68u;
    {
        const bool branch_taken_0x191c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x191C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C68u;
        // 0x191c6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c68) {
            ctx->pc = 0x191C9Cu;
            goto label_191c9c;
        }
    }
    ctx->pc = 0x191C70u;
    // 0x191c70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x191C70u;
    {
        const bool branch_taken_0x191c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C70u;
        // 0x191c74: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c70) {
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191C78u;
label_191c78:
    // 0x191c78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191c7c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x191c7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x191c80: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x191C80u;
    SET_GPR_U32(ctx, 31, 0x191C88u);
    ctx->pc = 0x191C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C80u;
    // 0x191c84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x191C80u, 0x191C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C88u;
label_191c88:
    // 0x191c88: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x191c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x191c8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x191C8Cu;
    {
        const bool branch_taken_0x191c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C8Cu;
        // 0x191c90: 0x2c7003e1  sltiu       $s0, $v1, 0x3E1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c8c) {
            ctx->pc = 0x191C98u;
            goto label_191c98;
        }
    }
    ctx->pc = 0x191C94u;
label_191c94:
    // 0x191c94: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x191c94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_191c98:
    // 0x191c98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x191c98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191c9c:
    // 0x191c9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x191c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x191ca0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x191ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x191ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x191CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CA4u;
        // 0x191ca8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191CACu;
    // 0x191cac: 0x0  nop
    ctx->pc = 0x191cacu;
    // NOP
}
