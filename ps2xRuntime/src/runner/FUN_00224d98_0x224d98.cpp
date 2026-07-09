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

// Function: FUN_00224d98
// Address: 0x224d98 - 0x224ed0
void FUN_00224d98_0x224d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00224d98_0x224d98");
#endif

    switch (ctx->pc) {
        case 0x224dc8u: goto label_224dc8;
        case 0x224dd8u: goto label_224dd8;
        case 0x224e00u: goto label_224e00;
        case 0x224e10u: goto label_224e10;
        case 0x224e2cu: goto label_224e2c;
        case 0x224e48u: goto label_224e48;
        case 0x224e50u: goto label_224e50;
        case 0x224e58u: goto label_224e58;
        case 0x224e9cu: goto label_224e9c;
        case 0x224eacu: goto label_224eac;
        default: break;
    }

    ctx->pc = 0x224d98u;

    // 0x224d98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x224d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x224d9c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x224d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x224da0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x224da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x224da4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x224da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x224da8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x224da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224dac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x224dacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224db0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x224db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x224db4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x224db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x224db8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x224db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224dbc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x224dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x224dc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x224DC0u;
    SET_GPR_U32(ctx, 31, 0x224DC8u);
    ctx->pc = 0x224DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224DC0u;
    // 0x224dc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x224DC0u, 0x224DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224DC8u;
label_224dc8:
    // 0x224dc8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x224dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x224dcc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x224dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x224dd0: 0xc1905fc  jal         func_6417F0
    ctx->pc = 0x224DD0u;
    SET_GPR_U32(ctx, 31, 0x224DD8u);
    ctx->pc = 0x224DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224DD0u;
    // 0x224dd4: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x224DD0u, 0x224DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224DD8u;
label_224dd8:
    // 0x224dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ddc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x224DDCu;
    {
        const bool branch_taken_0x224ddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DDCu;
        // 0x224de0: 0x3c130014  lui         $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ddc) {
            ctx->pc = 0x224E08u;
            goto label_224e08;
        }
    }
    ctx->pc = 0x224DE4u;
    // 0x224de4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x224de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224de8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x224de8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224dec: 0x24a53fe0  addiu       $a1, $a1, 0x3FE0
    ctx->pc = 0x224decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16352));
    // 0x224df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224df4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x224df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224DF8u;
    SET_GPR_U32(ctx, 31, 0x224E00u);
    ctx->pc = 0x224DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224DF8u;
    // 0x224dfc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224DF8u, 0x224E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224E00u;
label_224e00:
    // 0x224e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224e04: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x224e04u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
label_224e08:
    // 0x224e08: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x224e08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224e0c: 0x0  nop
    ctx->pc = 0x224e0cu;
    // NOP
label_224e10:
    // 0x224e10: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x224E10u;
    {
        const bool branch_taken_0x224e10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E10u;
        // 0x224e14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e10) {
            ctx->pc = 0x224E68u;
            goto label_224e68;
        }
    }
    ctx->pc = 0x224E18u;
    // 0x224e18: 0x26654030  addiu       $a1, $s3, 0x4030
    ctx->pc = 0x224e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16432));
    // 0x224e1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x224e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224e20: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x224e20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x224e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224E24u;
    SET_GPR_U32(ctx, 31, 0x224E2Cu);
    ctx->pc = 0x224E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224E24u;
    // 0x224e28: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224E24u, 0x224E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224E2Cu;
label_224e2c:
    // 0x224e2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224e30: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x224E30u;
    {
        const bool branch_taken_0x224e30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E30u;
        // 0x224e34: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e30) {
            ctx->pc = 0x224E50u;
            goto label_224e50;
        }
    }
    ctx->pc = 0x224E38u;
    // 0x224e38: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x224E38u;
    {
        const bool branch_taken_0x224e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x224E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E38u;
        // 0x224e3c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e38) {
            ctx->pc = 0x224E50u;
            goto label_224e50;
        }
    }
    ctx->pc = 0x224E40u;
    // 0x224e40: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x224E40u;
    SET_GPR_U32(ctx, 31, 0x224E48u);
    ctx->pc = 0x224E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224E40u;
    // 0x224e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x224E40u, 0x224E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224E48u;
label_224e48:
    // 0x224e48: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x224E48u;
    SET_GPR_U32(ctx, 31, 0x224E50u);
    ctx->pc = 0x224E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224E48u;
    // 0x224e4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x224E48u, 0x224E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224E50u;
label_224e50:
    // 0x224e50: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x224E50u;
    SET_GPR_U32(ctx, 31, 0x224E58u);
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x224E50u, 0x224E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224E58u;
label_224e58:
    // 0x224e58: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x224E58u;
    {
        const bool branch_taken_0x224e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224e58) {
            ctx->pc = 0x224E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_224e10;
        }
    }
    ctx->pc = 0x224E60u;
    // 0x224e60: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x224E60u;
    {
        const bool branch_taken_0x224e60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x224e60) {
            ctx->pc = 0x224E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224E60u;
            // 0x224e64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224E88u;
            goto label_224e88;
        }
    }
    ctx->pc = 0x224E68u;
label_224e68:
    // 0x224e68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x224e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x224e6c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x224E6Cu;
    {
        const bool branch_taken_0x224e6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x224E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E6Cu;
        // 0x224e70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e6c) {
            ctx->pc = 0x224E84u;
            goto label_224e84;
        }
    }
    ctx->pc = 0x224E74u;
    // 0x224e74: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224E74u;
    {
        const bool branch_taken_0x224e74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x224E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E74u;
        // 0x224e78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e74) {
            ctx->pc = 0x224E84u;
            goto label_224e84;
        }
    }
    ctx->pc = 0x224E7Cu;
    // 0x224e7c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224E7Cu;
    {
        const bool branch_taken_0x224e7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x224E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E7Cu;
        // 0x224e80: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e7c) {
            ctx->pc = 0x224E8Cu;
            goto label_224e8c;
        }
    }
    ctx->pc = 0x224E84u;
label_224e84:
    // 0x224e84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x224e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224e88:
    // 0x224e88: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x224e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_224e8c:
    // 0x224e8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224E8Cu;
    {
        const bool branch_taken_0x224e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224e8c) {
            ctx->pc = 0x224E9Cu;
            goto label_224e9c;
        }
    }
    ctx->pc = 0x224E94u;
    // 0x224e94: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x224E94u;
    SET_GPR_U32(ctx, 31, 0x224E9Cu);
    ctx->pc = 0x224E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224E94u;
    // 0x224e98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x224E94u, 0x224E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224E9Cu;
label_224e9c:
    // 0x224e9c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x224E9Cu;
    {
        const bool branch_taken_0x224e9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E9Cu;
        // 0x224ea0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e9c) {
            ctx->pc = 0x224EB4u;
            goto label_224eb4;
        }
    }
    ctx->pc = 0x224EA4u;
    // 0x224ea4: 0xc190688  jal         func_641A20
    ctx->pc = 0x224EA4u;
    SET_GPR_U32(ctx, 31, 0x224EACu);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x224EA4u, 0x224EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224EACu;
label_224eac:
    // 0x224eac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224eb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x224eb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_224eb4:
    // 0x224eb4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x224eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224eb8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x224eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x224ebc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x224ebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224ec0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x224ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224ec4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x224ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x224EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224EC8u;
        // 0x224ecc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224ED0u;
}
