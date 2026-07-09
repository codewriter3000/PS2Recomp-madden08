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

// Function: sub_006B7DA0
// Address: 0x6b7da0 - 0x6b7fa0
void sub_006B7DA0_0x6b7da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B7DA0_0x6b7da0");
#endif

    switch (ctx->pc) {
        case 0x6b7dd8u: goto label_6b7dd8;
        case 0x6b7e2cu: goto label_6b7e2c;
        case 0x6b7e58u: goto label_6b7e58;
        case 0x6b7e7cu: goto label_6b7e7c;
        case 0x6b7e88u: goto label_6b7e88;
        case 0x6b7ebcu: goto label_6b7ebc;
        case 0x6b7ec8u: goto label_6b7ec8;
        case 0x6b7ee8u: goto label_6b7ee8;
        case 0x6b7ef0u: goto label_6b7ef0;
        case 0x6b7f10u: goto label_6b7f10;
        case 0x6b7f68u: goto label_6b7f68;
        default: break;
    }

    ctx->pc = 0x6b7da0u;

    // 0x6b7da0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b7da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b7da4: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b7da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7da8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b7da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b7dac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b7dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b7db0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b7db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b7db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b7db8: 0x12000062  beqz        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x6B7DB8u;
    {
        const bool branch_taken_0x6b7db8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7DB8u;
        // 0x6b7dbc: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7db8) {
            ctx->pc = 0x6B7F44u;
            goto label_6b7f44;
        }
    }
    ctx->pc = 0x6B7DC0u;
    // 0x6b7dc0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6b7dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6b7dc4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6b7dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6b7dc8: 0x5440005f  bnel        $v0, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x6B7DC8u;
    {
        const bool branch_taken_0x6b7dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b7dc8) {
            ctx->pc = 0x6B7DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B7DC8u;
            // 0x6b7dcc: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B7F48u;
            goto label_6b7f48;
        }
    }
    ctx->pc = 0x6B7DD0u;
    // 0x6b7dd0: 0xc1add3c  jal         func_6B74F0
    ctx->pc = 0x6B7DD0u;
    SET_GPR_U32(ctx, 31, 0x6B7DD8u);
    ctx->pc = 0x6B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B74F0u, 0x6B7DD0u, 0x6B7DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7DD8u;
label_6b7dd8:
    // 0x6b7dd8: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b7dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7ddc: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x6b7ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6b7de0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b7de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b7de4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b7de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b7de8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6b7de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6b7dec: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6b7decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6b7df0: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x6b7df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b7df4: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x6B7DF4u;
    {
        const bool branch_taken_0x6b7df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6B7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7DF4u;
        // 0x6b7df8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7df4) {
            ctx->pc = 0x6B7E34u;
            goto label_6b7e34;
        }
    }
    ctx->pc = 0x6B7DFCu;
    // 0x6b7dfc: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x6b7dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x6b7e00: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6b7e00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7e04: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b7e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b7e08: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b7e08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b7e0c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b7e0cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7e10: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6b7e10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7e14: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b7e14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b7e18: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b7e18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b7e1c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b7e1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b7e20: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7e20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7e24: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B7E24u;
    SET_GPR_U32(ctx, 31, 0x6B7E2Cu);
    ctx->pc = 0x6B7E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7E24u;
    // 0x6b7e28: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B7E24u, 0x6B7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7E2Cu;
label_6b7e2c:
    // 0x6b7e2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6B7E2Cu;
    {
        const bool branch_taken_0x6b7e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7E2Cu;
        // 0x6b7e30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7e2c) {
            ctx->pc = 0x6B7E58u;
            goto label_6b7e58;
        }
    }
    ctx->pc = 0x6B7E34u;
label_6b7e34:
    // 0x6b7e34: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x6b7e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x6b7e38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b7e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7e3c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b7e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b7e40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6b7e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6b7e44: 0x24a55010  addiu       $a1, $a1, 0x5010
    ctx->pc = 0x6b7e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20496));
    // 0x6b7e48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b7e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7e4c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b7e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7e50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B7E50u;
    SET_GPR_U32(ctx, 31, 0x6B7E58u);
    ctx->pc = 0x6B7E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7E50u;
    // 0x6b7e54: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B7E50u, 0x6B7E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7E58u;
label_6b7e58:
    // 0x6b7e58: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6b7e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7e5c: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x6B7E5Cu;
    {
        const bool branch_taken_0x6b7e5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7E5Cu;
        // 0x6b7e60: 0x8f82b908  lw          $v0, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7e5c) {
            ctx->pc = 0x6B7E8Cu;
            goto label_6b7e8c;
        }
    }
    ctx->pc = 0x6B7E64u;
    // 0x6b7e64: 0x8f86b908  lw          $a2, -0x46F8($gp)
    ctx->pc = 0x6b7e64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7e68: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6b7e68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b7e6c: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x6b7e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6b7e70: 0x24c718f8  addiu       $a3, $a2, 0x18F8
    ctx->pc = 0x6b7e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 6392));
    // 0x6b7e74: 0xc1ad60c  jal         func_6B5830
    ctx->pc = 0x6B7E74u;
    SET_GPR_U32(ctx, 31, 0x6B7E7Cu);
    ctx->pc = 0x6B7E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7E74u;
    // 0x6b7e78: 0x24c6601c  addiu       $a2, $a2, 0x601C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5830u, 0x6B7E74u, 0x6B7E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7E7Cu;
label_6b7e7c:
    // 0x6b7e7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b7e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7e80: 0xc1695a6  jal         func_5A5698
    ctx->pc = 0x6B7E80u;
    SET_GPR_U32(ctx, 31, 0x6B7E88u);
    ctx->pc = 0x6B7E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7E80u;
    // 0x6b7e84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5698u, 0x6B7E80u, 0x6B7E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7E88u;
label_6b7e88:
    // 0x6b7e88: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
label_6b7e8c:
    // 0x6b7e8c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6b7e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7e90: 0x3c064c54  lui         $a2, 0x4C54
    ctx->pc = 0x6b7e90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19540 << 16));
    // 0x6b7e94: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6b7e94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7e98: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x6b7e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6b7e9c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b7e9cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7ea0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b7ea0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7ea4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7ea4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7ea8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b7ea8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7eac: 0x34c64553  ori         $a2, $a2, 0x4553
    ctx->pc = 0x6b7eacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    // 0x6b7eb0: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b7eb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b7eb4: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B7EB4u;
    SET_GPR_U32(ctx, 31, 0x6B7EBCu);
    ctx->pc = 0x6B7EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7EB4u;
    // 0x6b7eb8: 0x34e74250  ori         $a3, $a3, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B7EB4u, 0x6B7EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7EBCu;
label_6b7ebc:
    // 0x6b7ebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b7ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7ec0: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B7EC0u;
    SET_GPR_U32(ctx, 31, 0x6B7EC8u);
    ctx->pc = 0x6B7EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7EC0u;
    // 0x6b7ec4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B7EC0u, 0x6B7EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7EC8u;
label_6b7ec8:
    // 0x6b7ec8: 0x8f86b908  lw          $a2, -0x46F8($gp)
    ctx->pc = 0x6b7ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7ecc: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6b7eccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7ed0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b7ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7ed4: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x6b7ed4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x6b7ed8: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x6b7ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6b7edc: 0x24c73c8c  addiu       $a3, $a2, 0x3C8C
    ctx->pc = 0x6b7edcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 15500));
    // 0x6b7ee0: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x6B7EE0u;
    SET_GPR_U32(ctx, 31, 0x6B7EE8u);
    ctx->pc = 0x6B7EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7EE0u;
    // 0x6b7ee4: 0x24c6601c  addiu       $a2, $a2, 0x601C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x6B7EE0u, 0x6B7EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7EE8u;
label_6b7ee8:
    // 0x6b7ee8: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6B7EE8u;
    SET_GPR_U32(ctx, 31, 0x6B7EF0u);
    ctx->pc = 0x6B7EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7EE8u;
    // 0x6b7eec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6B7EE8u, 0x6B7EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7EF0u;
label_6b7ef0:
    // 0x6b7ef0: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b7ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7ef4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6b7ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6b7ef8: 0x3442800c  ori         $v0, $v0, 0x800C
    ctx->pc = 0x6b7ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32780);
    // 0x6b7efc: 0x3c014030  lui         $at, 0x4030
    ctx->pc = 0x6b7efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x6b7f00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b7f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b7f04: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6b7f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b7f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b7f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7f0c: 0x24633130  addiu       $v1, $v1, 0x3130
    ctx->pc = 0x6b7f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12592));
label_6b7f10:
    // 0x6b7f10: 0xc480fffc  lwc1        $f0, -0x4($a0)
    ctx->pc = 0x6b7f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b7f14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b7f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b7f18: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x6b7f18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b7f1c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6b7f1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6b7f20: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x6b7f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x6b7f24: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x6b7f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b7f28: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6b7f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6b7f2c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6b7f2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6b7f30: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x6b7f30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x6b7f34: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B7F34u;
    {
        const bool branch_taken_0x6b7f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B7F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7F34u;
        // 0x6b7f38: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7f34) {
            ctx->pc = 0x6B7F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b7f10;
        }
    }
    ctx->pc = 0x6B7F3Cu;
    // 0x6b7f3c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6B7F3Cu;
    {
        const bool branch_taken_0x6b7f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7F3Cu;
        // 0x6b7f40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7f3c) {
            ctx->pc = 0x6B7F88u;
            goto label_6b7f88;
        }
    }
    ctx->pc = 0x6B7F44u;
label_6b7f44:
    // 0x6b7f44: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6b7f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_6b7f48:
    // 0x6b7f48: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6B7F48u;
    {
        const bool branch_taken_0x6b7f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B7F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7F48u;
        // 0x6b7f4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7f48) {
            ctx->pc = 0x6B7F88u;
            goto label_6b7f88;
        }
    }
    ctx->pc = 0x6B7F50u;
    // 0x6b7f50: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7f54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b7f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7f58: 0x3c01c348  lui         $at, 0xC348
    ctx->pc = 0x6b7f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49992 << 16));
    // 0x6b7f5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b7f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b7f60: 0x24433130  addiu       $v1, $v0, 0x3130
    ctx->pc = 0x6b7f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12592));
    // 0x6b7f64: 0x0  nop
    ctx->pc = 0x6b7f64u;
    // NOP
label_6b7f68:
    // 0x6b7f68: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x6b7f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x6b7f6c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b7f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b7f70: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x6b7f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x6b7f74: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x6b7f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b7f78: 0x0  nop
    ctx->pc = 0x6b7f78u;
    // NOP
    // 0x6b7f7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B7F7Cu;
    {
        const bool branch_taken_0x6b7f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7F7Cu;
        // 0x6b7f80: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7f7c) {
            ctx->pc = 0x6B7F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b7f68;
        }
    }
    ctx->pc = 0x6B7F84u;
    // 0x6b7f84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6b7f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6b7f88:
    // 0x6b7f88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b7f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b7f8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b7f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b7f90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b7f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b7f94: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7F94u;
        // 0x6b7f98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7F9Cu;
    // 0x6b7f9c: 0x0  nop
    ctx->pc = 0x6b7f9cu;
    // NOP
}
