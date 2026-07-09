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

// Function: sub_001D2DE8
// Address: 0x1d2de8 - 0x1d2f28
void sub_001D2DE8_0x1d2de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2DE8_0x1d2de8");
#endif

    switch (ctx->pc) {
        case 0x1d2e34u: goto label_1d2e34;
        case 0x1d2e48u: goto label_1d2e48;
        case 0x1d2e58u: goto label_1d2e58;
        case 0x1d2e6cu: goto label_1d2e6c;
        case 0x1d2ebcu: goto label_1d2ebc;
        case 0x1d2ed4u: goto label_1d2ed4;
        case 0x1d2ee4u: goto label_1d2ee4;
        case 0x1d2ef8u: goto label_1d2ef8;
        default: break;
    }

    ctx->pc = 0x1d2de8u;

    // 0x1d2de8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2dec: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d2decu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d2df0: 0xa384d7e3  sb          $a0, -0x281D($gp)
    ctx->pc = 0x1d2df0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957027), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d2df4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2df8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d2df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d2dfc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1d2dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1d2e00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d2e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1d2e04: 0x24a5a190  addiu       $a1, $a1, -0x5E70
    ctx->pc = 0x1d2e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943120));
    // 0x1d2e08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d2e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d2e0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e10: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d2e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d2e14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d2e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e18: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d2e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d2e1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d2e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e20: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d2e20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d2e24: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1d2e24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1d2e28: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1d2e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1d2e2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D2E2Cu;
    SET_GPR_U32(ctx, 31, 0x1D2E34u);
    ctx->pc = 0x1D2E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E2Cu;
    // 0x1d2e30: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D2E2Cu, 0x1D2E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E34u;
label_1d2e34:
    // 0x1d2e34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e38: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D2E38u;
    {
        const bool branch_taken_0x1d2e38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2e38) {
            ctx->pc = 0x1D2E78u;
            goto label_1d2e78;
        }
    }
    ctx->pc = 0x1D2E40u;
    // 0x1d2e40: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x1d2e40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x1d2e44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2e48:
    // 0x1d2e48: 0x26257330  addiu       $a1, $s1, 0x7330
    ctx->pc = 0x1d2e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29488));
    // 0x1d2e4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d2e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D2E50u;
    SET_GPR_U32(ctx, 31, 0x1D2E58u);
    ctx->pc = 0x1D2E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E50u;
    // 0x1d2e54: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D2E50u, 0x1D2E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E58u;
label_1d2e58:
    // 0x1d2e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e5c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2E5Cu;
    {
        const bool branch_taken_0x1d2e5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2e5c) {
            ctx->pc = 0x1D2E78u;
            goto label_1d2e78;
        }
    }
    ctx->pc = 0x1D2E64u;
    // 0x1d2e64: 0xc074532  jal         func_1D14C8
    ctx->pc = 0x1D2E64u;
    SET_GPR_U32(ctx, 31, 0x1D2E6Cu);
    ctx->pc = 0x1D2E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E64u;
    // 0x1d2e68: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D14C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D14C8u, 0x1D2E64u, 0x1D2E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E6Cu;
label_1d2e6c:
    // 0x1d2e6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e70: 0x5200fff5  beql        $s0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D2E70u;
    {
        const bool branch_taken_0x1d2e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2e70) {
            ctx->pc = 0x1D2E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2E70u;
            // 0x1d2e74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2e48;
        }
    }
    ctx->pc = 0x1D2E78u;
label_1d2e78:
    // 0x1d2e78: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2E78u;
    {
        const bool branch_taken_0x1d2e78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E78u;
        // 0x1d2e7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e78) {
            ctx->pc = 0x1D2E9Cu;
            goto label_1d2e9c;
        }
    }
    ctx->pc = 0x1D2E80u;
    // 0x1d2e80: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d2e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d2e84: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2E84u;
    {
        const bool branch_taken_0x1d2e84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E84u;
        // 0x1d2e88: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e84) {
            ctx->pc = 0x1D2E9Cu;
            goto label_1d2e9c;
        }
    }
    ctx->pc = 0x1D2E8Cu;
    // 0x1d2e8c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2E8Cu;
    {
        const bool branch_taken_0x1d2e8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E8Cu;
        // 0x1d2e90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e8c) {
            ctx->pc = 0x1D2E9Cu;
            goto label_1d2e9c;
        }
    }
    ctx->pc = 0x1D2E94u;
    // 0x1d2e94: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2E94u;
    {
        const bool branch_taken_0x1d2e94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E94u;
        // 0x1d2e98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e94) {
            ctx->pc = 0x1D2EA4u;
            goto label_1d2ea4;
        }
    }
    ctx->pc = 0x1D2E9Cu;
label_1d2e9c:
    // 0x1d2e9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d2e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2ea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d2ea4:
    // 0x1d2ea4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2EA4u;
    {
        const bool branch_taken_0x1d2ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2EA4u;
        // 0x1d2ea8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ea4) {
            ctx->pc = 0x1D2EC4u;
            goto label_1d2ec4;
        }
    }
    ctx->pc = 0x1D2EACu;
    // 0x1d2eac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2EACu;
    {
        const bool branch_taken_0x1d2eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2EACu;
        // 0x1d2eb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2eac) {
            ctx->pc = 0x1D2ED4u;
            goto label_1d2ed4;
        }
    }
    ctx->pc = 0x1D2EB4u;
    // 0x1d2eb4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D2EB4u;
    SET_GPR_U32(ctx, 31, 0x1D2EBCu);
    ctx->pc = 0x1D2EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2EB4u;
    // 0x1d2eb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D2EB4u, 0x1D2EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EBCu;
label_1d2ebc:
    // 0x1d2ebc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2EBCu;
    {
        const bool branch_taken_0x1d2ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2EBCu;
        // 0x1d2ec0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ebc) {
            ctx->pc = 0x1D2ED4u;
            goto label_1d2ed4;
        }
    }
    ctx->pc = 0x1D2EC4u;
label_1d2ec4:
    // 0x1d2ec4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2EC4u;
    {
        const bool branch_taken_0x1d2ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ec4) {
            ctx->pc = 0x1D2ED4u;
            goto label_1d2ed4;
        }
    }
    ctx->pc = 0x1D2ECCu;
    // 0x1d2ecc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D2ECCu;
    SET_GPR_U32(ctx, 31, 0x1D2ED4u);
    ctx->pc = 0x1D2ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2ECCu;
    // 0x1d2ed0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D2ECCu, 0x1D2ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2ED4u;
label_1d2ed4:
    // 0x1d2ed4: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D2ED4u;
    {
        const bool branch_taken_0x1d2ed4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2ED4u;
        // 0x1d2ed8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ed4) {
            ctx->pc = 0x1D2F10u;
            goto label_1d2f10;
        }
    }
    ctx->pc = 0x1D2EDCu;
    // 0x1d2edc: 0xc074670  jal         func_1D19C0
    ctx->pc = 0x1D2EDCu;
    SET_GPR_U32(ctx, 31, 0x1D2EE4u);
    ctx->pc = 0x1D19C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D19C0u, 0x1D2EDCu, 0x1D2EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EE4u;
label_1d2ee4:
    // 0x1d2ee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ee8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2EE8u;
    {
        const bool branch_taken_0x1d2ee8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2EE8u;
        // 0x1d2eec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ee8) {
            ctx->pc = 0x1D2F10u;
            goto label_1d2f10;
        }
    }
    ctx->pc = 0x1D2EF0u;
    // 0x1d2ef0: 0xc074b12  jal         func_1D2C48
    ctx->pc = 0x1D2EF0u;
    SET_GPR_U32(ctx, 31, 0x1D2EF8u);
    ctx->pc = 0x1D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2C48u, 0x1D2EF0u, 0x1D2EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EF8u;
label_1d2ef8:
    // 0x1d2ef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2efc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2EFCu;
    {
        const bool branch_taken_0x1d2efc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2EFCu;
        // 0x1d2f00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2efc) {
            ctx->pc = 0x1D2F10u;
            goto label_1d2f10;
        }
    }
    ctx->pc = 0x1D2F04u;
    // 0x1d2f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2f08: 0xa382d7e2  sb          $v0, -0x281E($gp)
    ctx->pc = 0x1d2f08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957026), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d2f0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d2f0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d2f10:
    // 0x1d2f10: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d2f10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2f14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1d2f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d2f18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d2f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F1Cu;
        // 0x1d2f20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2F24u;
    // 0x1d2f24: 0x0  nop
    ctx->pc = 0x1d2f24u;
    // NOP
}
