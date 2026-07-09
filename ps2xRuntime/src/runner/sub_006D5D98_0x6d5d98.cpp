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

// Function: sub_006D5D98
// Address: 0x6d5d98 - 0x6d5eb8
void sub_006D5D98_0x6d5d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5D98_0x6d5d98");
#endif

    switch (ctx->pc) {
        case 0x6d5dccu: goto label_6d5dcc;
        case 0x6d5dd8u: goto label_6d5dd8;
        case 0x6d5de0u: goto label_6d5de0;
        case 0x6d5de8u: goto label_6d5de8;
        case 0x6d5e00u: goto label_6d5e00;
        case 0x6d5e08u: goto label_6d5e08;
        case 0x6d5e24u: goto label_6d5e24;
        case 0x6d5e3cu: goto label_6d5e3c;
        case 0x6d5e58u: goto label_6d5e58;
        case 0x6d5e74u: goto label_6d5e74;
        case 0x6d5e8cu: goto label_6d5e8c;
        default: break;
    }

    ctx->pc = 0x6d5d98u;

    // 0x6d5d98: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6d5d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6d5d9c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6d5d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6d5da0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6d5da0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5da4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6d5da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6d5da8: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d5da8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d5dac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6d5dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6d5db0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6d5db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6d5db4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6d5db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5db8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6d5db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6d5dbc: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x6d5dbcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x6d5dc0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6d5dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6d5dc4: 0xc16b402  jal         func_5AD008
    ctx->pc = 0x6D5DC4u;
    SET_GPR_U32(ctx, 31, 0x6D5DCCu);
    ctx->pc = 0x6D5DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5DC4u;
    // 0x6d5dc8: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD008u, 0x6D5DC4u, 0x6D5DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5DCCu;
label_6d5dcc:
    // 0x6d5dcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d5dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5dd0: 0xc1695dc  jal         func_5A5770
    ctx->pc = 0x6D5DD0u;
    SET_GPR_U32(ctx, 31, 0x6D5DD8u);
    ctx->pc = 0x6D5DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5DD0u;
    // 0x6d5dd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5770u, 0x6D5DD0u, 0x6D5DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5DD8u;
label_6d5dd8:
    // 0x6d5dd8: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x6D5DD8u;
    SET_GPR_U32(ctx, 31, 0x6D5DE0u);
    ctx->pc = 0x6D5DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5DD8u;
    // 0x6d5ddc: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x6D5DD8u, 0x6D5DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5DE0u;
label_6d5de0:
    // 0x6d5de0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D5DE0u;
    SET_GPR_U32(ctx, 31, 0x6D5DE8u);
    ctx->pc = 0x6D5DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5DE0u;
    // 0x6d5de4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D5DE0u, 0x6D5DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5DE8u;
label_6d5de8:
    // 0x6d5de8: 0x8f86c164  lw          $a2, -0x3E9C($gp)
    ctx->pc = 0x6d5de8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951268)));
    // 0x6d5dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d5decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5df0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d5df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5df4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6d5df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5df8: 0xc1bce66  jal         func_6F3998
    ctx->pc = 0x6D5DF8u;
    SET_GPR_U32(ctx, 31, 0x6D5E00u);
    ctx->pc = 0x6D5DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5DF8u;
    // 0x6d5dfc: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3998u, 0x6D5DF8u, 0x6D5E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5E00u;
label_6d5e00:
    // 0x6d5e00: 0x27b0000c  addiu       $s0, $sp, 0xC
    ctx->pc = 0x6d5e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d5e04: 0x0  nop
    ctx->pc = 0x6d5e04u;
    // NOP
label_6d5e08:
    // 0x6d5e08: 0x12320004  beq         $s1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D5E08u;
    {
        const bool branch_taken_0x6d5e08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x6D5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5E08u;
        // 0x6d5e0c: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5e08) {
            ctx->pc = 0x6D5E1Cu;
            goto label_6d5e1c;
        }
    }
    ctx->pc = 0x6D5E10u;
    // 0x6d5e10: 0x56540012  bnel        $s2, $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x6D5E10u;
    {
        const bool branch_taken_0x6d5e10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x6d5e10) {
            ctx->pc = 0x6D5E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D5E10u;
            // 0x6d5e14: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5E5Cu;
            goto label_6d5e5c;
        }
    }
    ctx->pc = 0x6D5E18u;
    // 0x6d5e18: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d5e18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
label_6d5e1c:
    // 0x6d5e1c: 0xc16b402  jal         func_5AD008
    ctx->pc = 0x6D5E1Cu;
    SET_GPR_U32(ctx, 31, 0x6D5E24u);
    ctx->pc = 0x6D5E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5E1Cu;
    // 0x6d5e20: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD008u, 0x6D5E1Cu, 0x6D5E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5E24u;
label_6d5e24:
    // 0x6d5e24: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x6d5e24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d5e28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d5e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5e2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d5e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5e30: 0x2665a638  addiu       $a1, $s3, -0x59C8
    ctx->pc = 0x6d5e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294944312));
    // 0x6d5e34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D5E34u;
    SET_GPR_U32(ctx, 31, 0x6D5E3Cu);
    ctx->pc = 0x6D5E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5E34u;
    // 0x6d5e38: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D5E34u, 0x6D5E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5E3Cu;
label_6d5e3c:
    // 0x6d5e3c: 0x9384c180  lbu         $a0, -0x3E80($gp)
    ctx->pc = 0x6d5e3cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d5e40: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x6d5e40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6d5e44: 0x9385c17a  lbu         $a1, -0x3E86($gp)
    ctx->pc = 0x6d5e44u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d5e48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6d5e48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5e4c: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x6d5e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d5e50: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x6D5E50u;
    SET_GPR_U32(ctx, 31, 0x6D5E58u);
    ctx->pc = 0x6D5E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5E50u;
    // 0x6d5e54: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x6D5E50u, 0x6D5E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5E58u;
label_6d5e58:
    // 0x6d5e58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6d5e58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6d5e5c:
    // 0x6d5e5c: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x6d5e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6d5e60: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6D5E60u;
    {
        const bool branch_taken_0x6d5e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5E60u;
        // 0x6d5e64: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5e60) {
            ctx->pc = 0x6D5E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d5e08;
        }
    }
    ctx->pc = 0x6D5E68u;
    // 0x6d5e68: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d5e68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d5e6c: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x6D5E6Cu;
    SET_GPR_U32(ctx, 31, 0x6D5E74u);
    ctx->pc = 0x6D5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5E6Cu;
    // 0x6d5e70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x6D5E6Cu, 0x6D5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5E74u;
label_6d5e74:
    // 0x6d5e74: 0x9387c17e  lbu         $a3, -0x3E82($gp)
    ctx->pc = 0x6d5e74u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d5e78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d5e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5e7c: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d5e7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d5e80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d5e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5e84: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6D5E84u;
    SET_GPR_U32(ctx, 31, 0x6D5E8Cu);
    ctx->pc = 0x6D5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5E84u;
    // 0x6d5e88: 0x2ce70001  sltiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6D5E84u, 0x6D5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5E8Cu;
label_6d5e8c:
    // 0x6d5e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d5e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d5e90: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6d5e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d5e94: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6d5e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d5e98: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6d5e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d5e9c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6d5e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d5ea0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6d5ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d5ea4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6d5ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d5ea8: 0xa382c17f  sb          $v0, -0x3E81($gp)
    ctx->pc = 0x6d5ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951295), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d5eac: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5EACu;
        // 0x6d5eb0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5EB4u;
    // 0x6d5eb4: 0x0  nop
    ctx->pc = 0x6d5eb4u;
    // NOP
}
