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

// Function: sub_007B6A70
// Address: 0x7b6a70 - 0x7b6ba8
void sub_007B6A70_0x7b6a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6A70_0x7b6a70");
#endif

    switch (ctx->pc) {
        case 0x7b6aa0u: goto label_7b6aa0;
        case 0x7b6ac0u: goto label_7b6ac0;
        case 0x7b6af0u: goto label_7b6af0;
        case 0x7b6b04u: goto label_7b6b04;
        case 0x7b6b1cu: goto label_7b6b1c;
        case 0x7b6b28u: goto label_7b6b28;
        case 0x7b6b34u: goto label_7b6b34;
        case 0x7b6b3cu: goto label_7b6b3c;
        case 0x7b6b48u: goto label_7b6b48;
        case 0x7b6b50u: goto label_7b6b50;
        case 0x7b6b58u: goto label_7b6b58;
        case 0x7b6b7cu: goto label_7b6b7c;
        default: break;
    }

    ctx->pc = 0x7b6a70u;

    // 0x7b6a70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b6a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b6a74: 0x93821ae0  lbu         $v0, 0x1AE0($gp)
    ctx->pc = 0x7b6a74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6880)));
    // 0x7b6a78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b6a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7b6a7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b6a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b6a80: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7b6a80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6a84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b6a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b6a88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b6a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b6a8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b6a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b6a90: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x7B6A90u;
    {
        const bool branch_taken_0x7b6a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6A90u;
        // 0x7b6a94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6a90) {
            ctx->pc = 0x7B6B6Cu;
            goto label_7b6b6c;
        }
    }
    ctx->pc = 0x7B6A98u;
    // 0x7b6a98: 0xc1ee05a  jal         func_7B8168
    ctx->pc = 0x7B6A98u;
    SET_GPR_U32(ctx, 31, 0x7B6AA0u);
    ctx->pc = 0x7B6A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6A98u;
    // 0x7b6a9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8168u, 0x7B6A98u, 0x7B6AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6AA0u;
label_7b6aa0:
    // 0x7b6aa0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b6aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b6aa4: 0x24422cb0  addiu       $v0, $v0, 0x2CB0
    ctx->pc = 0x7b6aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11440));
    // 0x7b6aa8: 0x8c430404  lw          $v1, 0x404($v0)
    ctx->pc = 0x7b6aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9530B4u));
    // 0x7b6aac: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x7B6AACu;
    {
        const bool branch_taken_0x7b6aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6AACu;
        // 0x7b6ab0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6aac) {
            ctx->pc = 0x7B6B14u;
            goto label_7b6b14;
        }
    }
    ctx->pc = 0x7B6AB4u;
    // 0x7b6ab4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b6ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6ab8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b6ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6abc: 0x0  nop
    ctx->pc = 0x7b6abcu;
    // NOP
label_7b6ac0:
    // 0x7b6ac0: 0x600000c  bltz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B6AC0u;
    {
        const bool branch_taken_0x7b6ac0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7B6AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6AC0u;
        // 0x7b6ac4: 0x8f841af4  lw          $a0, 0x1AF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6ac0) {
            ctx->pc = 0x7B6AF4u;
            goto label_7b6af4;
        }
    }
    ctx->pc = 0x7B6AC8u;
    // 0x7b6ac8: 0x8e620404  lw          $v0, 0x404($s3)
    ctx->pc = 0x7b6ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1028)));
    // 0x7b6acc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7b6accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b6ad0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B6AD0u;
    {
        const bool branch_taken_0x7b6ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6AD0u;
        // 0x7b6ad4: 0x8f821af0  lw          $v0, 0x1AF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6ad0) {
            ctx->pc = 0x7B6AF4u;
            goto label_7b6af4;
        }
    }
    ctx->pc = 0x7B6AD8u;
    // 0x7b6ad8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7b6ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b6adc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x7b6adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7b6ae0: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B6AE0u;
    {
        const bool branch_taken_0x7b6ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b6ae0) {
            ctx->pc = 0x7B6AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B6AE0u;
            // 0x7b6ae4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B6AF8u;
            goto label_7b6af8;
        }
    }
    ctx->pc = 0x7B6AE8u;
    // 0x7b6ae8: 0xc1edfd8  jal         func_7B7F60
    ctx->pc = 0x7B6AE8u;
    SET_GPR_U32(ctx, 31, 0x7B6AF0u);
    ctx->pc = 0x7B6AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6AE8u;
    // 0x7b6aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7B6AE8u, 0x7B6AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6AF0u;
label_7b6af0:
    // 0x7b6af0: 0x8f841af4  lw          $a0, 0x1AF4($gp)
    ctx->pc = 0x7b6af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6900)));
label_7b6af4:
    // 0x7b6af4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b6af4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7b6af8:
    // 0x7b6af8: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x7b6af8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x7b6afc: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7B6AFCu;
    SET_GPR_U32(ctx, 31, 0x7B6B04u);
    ctx->pc = 0x7B6B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6AFCu;
    // 0x7b6b00: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7B6AFCu, 0x7B6B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B04u;
label_7b6b04:
    // 0x7b6b04: 0x8e620404  lw          $v0, 0x404($s3)
    ctx->pc = 0x7b6b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1028)));
    // 0x7b6b08: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7b6b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b6b0c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7B6B0Cu;
    {
        const bool branch_taken_0x7b6b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B6B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6B0Cu;
        // 0x7b6b10: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6b0c) {
            ctx->pc = 0x7B6AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b6ac0;
        }
    }
    ctx->pc = 0x7B6B14u;
label_7b6b14:
    // 0x7b6b14: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7B6B14u;
    SET_GPR_U32(ctx, 31, 0x7B6B1Cu);
    ctx->pc = 0x7B6B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6B14u;
    // 0x7b6b18: 0x8f8458f4  lw          $a0, 0x58F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7B6B14u, 0x7B6B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B1Cu;
label_7b6b1c:
    // 0x7b6b1c: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b6b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7b6b20: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7B6B20u;
    SET_GPR_U32(ctx, 31, 0x7B6B28u);
    ctx->pc = 0x7B6B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6B20u;
    // 0x7b6b24: 0x248430d0  addiu       $a0, $a0, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7B6B20u, 0x7B6B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B28u;
label_7b6b28:
    // 0x7b6b28: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b6b28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7b6b2c: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7B6B2Cu;
    SET_GPR_U32(ctx, 31, 0x7B6B34u);
    ctx->pc = 0x7B6B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6B2Cu;
    // 0x7b6b30: 0x248430e0  addiu       $a0, $a0, 0x30E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7B6B2Cu, 0x7B6B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B34u;
label_7b6b34:
    // 0x7b6b34: 0xc1ed19a  jal         func_7B4668
    ctx->pc = 0x7B6B34u;
    SET_GPR_U32(ctx, 31, 0x7B6B3Cu);
    ctx->pc = 0x7B6B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6B34u;
    // 0x7b6b38: 0x8f8458fc  lw          $a0, 0x58FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4668u, 0x7B6B34u, 0x7B6B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B3Cu;
label_7b6b3c:
    // 0x7b6b3c: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b6b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7b6b40: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7B6B40u;
    SET_GPR_U32(ctx, 31, 0x7B6B48u);
    ctx->pc = 0x7B6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6B40u;
    // 0x7b6b44: 0x248430f0  addiu       $a0, $a0, 0x30F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7B6B40u, 0x7B6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B48u;
label_7b6b48:
    // 0x7b6b48: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B6B48u;
    SET_GPR_U32(ctx, 31, 0x7B6B50u);
    ctx->pc = 0x7B6B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6B48u;
    // 0x7b6b4c: 0x8f841af0  lw          $a0, 0x1AF0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B6B48u, 0x7B6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B50u;
label_7b6b50:
    // 0x7b6b50: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B6B50u;
    SET_GPR_U32(ctx, 31, 0x7B6B58u);
    ctx->pc = 0x7B6B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6B50u;
    // 0x7b6b54: 0x8f841af4  lw          $a0, 0x1AF4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B6B50u, 0x7B6B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B58u;
label_7b6b58:
    // 0x7b6b58: 0xaf801af0  sw          $zero, 0x1AF0($gp)
    ctx->pc = 0x7b6b58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6896), GPR_U32(ctx, 0));
    // 0x7b6b5c: 0xaf801af4  sw          $zero, 0x1AF4($gp)
    ctx->pc = 0x7b6b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6900), GPR_U32(ctx, 0));
    // 0x7b6b60: 0xaf801b08  sw          $zero, 0x1B08($gp)
    ctx->pc = 0x7b6b60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6920), GPR_U32(ctx, 0));
    // 0x7b6b64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B6B64u;
    {
        const bool branch_taken_0x7b6b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6B64u;
        // 0x7b6b68: 0xa3801ae0  sb          $zero, 0x1AE0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6880), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6b64) {
            ctx->pc = 0x7B6B74u;
            goto label_7b6b74;
        }
    }
    ctx->pc = 0x7B6B6Cu;
label_7b6b6c:
    // 0x7b6b6c: 0x3c14000a  lui         $s4, 0xA
    ctx->pc = 0x7b6b6cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)10 << 16));
    // 0x7b6b70: 0x36940002  ori         $s4, $s4, 0x2
    ctx->pc = 0x7b6b70u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)2);
label_7b6b74:
    // 0x7b6b74: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B6B74u;
    SET_GPR_U32(ctx, 31, 0x7B6B7Cu);
    ctx->pc = 0x7B6B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6B74u;
    // 0x7b6b78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B6B74u, 0x7B6B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6B7Cu;
label_7b6b7c:
    // 0x7b6b7c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7b6b7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6b80: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b6b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b6b84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b6b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b6b88: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b6b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b6b8c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b6b8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b6b90: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b6b90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6b98: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6B98u;
        // 0x7b6b9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6BA0u;
    // 0x7b6ba0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7b6ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b6ba4: 0x0  nop
    ctx->pc = 0x7b6ba4u;
    // NOP
}
