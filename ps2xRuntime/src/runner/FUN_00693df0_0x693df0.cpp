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

// Function: FUN_00693df0
// Address: 0x693df0 - 0x693ef0
void FUN_00693df0_0x693df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693df0_0x693df0");
#endif

    switch (ctx->pc) {
        case 0x693e0cu: goto label_693e0c;
        case 0x693e1cu: goto label_693e1c;
        case 0x693e24u: goto label_693e24;
        case 0x693e3cu: goto label_693e3c;
        case 0x693e44u: goto label_693e44;
        case 0x693e58u: goto label_693e58;
        case 0x693e60u: goto label_693e60;
        case 0x693e84u: goto label_693e84;
        case 0x693ea0u: goto label_693ea0;
        case 0x693eb8u: goto label_693eb8;
        case 0x693ed0u: goto label_693ed0;
        default: break;
    }

    ctx->pc = 0x693df0u;

    // 0x693df0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x693df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x693df4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x693df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x693df8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x693df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x693dfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x693dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x693e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693e04: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x693E04u;
    SET_GPR_U32(ctx, 31, 0x693E0Cu);
    ctx->pc = 0x693E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693E04u;
    // 0x693e08: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x693E04u, 0x693E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693E0Cu;
label_693e0c:
    // 0x693e0c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x693E0Cu;
    {
        const bool branch_taken_0x693e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x693E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693E0Cu;
        // 0x693e10: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693e0c) {
            ctx->pc = 0x693E74u;
            goto label_693e74;
        }
    }
    ctx->pc = 0x693E14u;
    // 0x693e14: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x693E14u;
    SET_GPR_U32(ctx, 31, 0x693E1Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x693E14u, 0x693E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693E1Cu;
label_693e1c:
    // 0x693e1c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x693E1Cu;
    SET_GPR_U32(ctx, 31, 0x693E24u);
    ctx->pc = 0x693E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693E1Cu;
    // 0x693e20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x693E1Cu, 0x693E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693E24u;
label_693e24:
    // 0x693e24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x693e24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693e28: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x693e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x693e2c: 0x5622000f  bnel        $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x693E2Cu;
    {
        const bool branch_taken_0x693e2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x693e2c) {
            ctx->pc = 0x693E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x693E2Cu;
            // 0x693e30: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x693E6Cu;
            goto label_693e6c;
        }
    }
    ctx->pc = 0x693E34u;
    // 0x693e34: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x693E34u;
    SET_GPR_U32(ctx, 31, 0x693E3Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x693E34u, 0x693E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693E3Cu;
label_693e3c:
    // 0x693e3c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x693E3Cu;
    SET_GPR_U32(ctx, 31, 0x693E44u);
    ctx->pc = 0x693E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693E3Cu;
    // 0x693e40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x693E3Cu, 0x693E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693E44u;
label_693e44:
    // 0x693e44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x693e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693e48: 0x1611000a  bne         $s0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x693E48u;
    {
        const bool branch_taken_0x693e48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x693E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693E48u;
        // 0x693e4c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693e48) {
            ctx->pc = 0x693E74u;
            goto label_693e74;
        }
    }
    ctx->pc = 0x693E50u;
    // 0x693e50: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x693E50u;
    SET_GPR_U32(ctx, 31, 0x693E58u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x693E50u, 0x693E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693E58u;
label_693e58:
    // 0x693e58: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x693E58u;
    SET_GPR_U32(ctx, 31, 0x693E60u);
    ctx->pc = 0x693E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693E58u;
    // 0x693e5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x693E58u, 0x693E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693E60u;
label_693e60:
    // 0x693e60: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x693E60u;
    {
        const bool branch_taken_0x693e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x693E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693E60u;
        // 0x693e64: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693e60) {
            ctx->pc = 0x693E74u;
            goto label_693e74;
        }
    }
    ctx->pc = 0x693E68u;
    // 0x693e68: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x693e68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_693e6c:
    // 0x693e6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x693e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x693e70: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x693e70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_693e74:
    // 0x693e74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693E74u;
    {
        const bool branch_taken_0x693e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x693E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693E74u;
        // 0x693e78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693e74) {
            ctx->pc = 0x693E8Cu;
            goto label_693e8c;
        }
    }
    ctx->pc = 0x693E7Cu;
    // 0x693e7c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x693E7Cu;
    SET_GPR_U32(ctx, 31, 0x693E84u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x693E7Cu, 0x693E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693E84u;
label_693e84:
    // 0x693e84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x693E84u;
    {
        const bool branch_taken_0x693e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693E84u;
        // 0x693e88: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x693e84) {
            ctx->pc = 0x693E90u;
            goto label_693e90;
        }
    }
    ctx->pc = 0x693E8Cu;
label_693e8c:
    // 0x693e8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x693e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_693e90:
    // 0x693e90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693E90u;
    {
        const bool branch_taken_0x693e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x693e90) {
            ctx->pc = 0x693EA8u;
            goto label_693ea8;
        }
    }
    ctx->pc = 0x693E98u;
    // 0x693e98: 0xc1a1ec2  jal         func_687B08
    ctx->pc = 0x693E98u;
    SET_GPR_U32(ctx, 31, 0x693EA0u);
    ctx->pc = 0x687B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687B08u, 0x693E98u, 0x693EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693EA0u;
label_693ea0:
    // 0x693ea0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x693ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x693ea4: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x693ea4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_693ea8:
    // 0x693ea8: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x693EA8u;
    {
        const bool branch_taken_0x693ea8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x693EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693EA8u;
        // 0x693eac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693ea8) {
            ctx->pc = 0x693EDCu;
            goto label_693edc;
        }
    }
    ctx->pc = 0x693EB0u;
    // 0x693eb0: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x693EB0u;
    SET_GPR_U32(ctx, 31, 0x693EB8u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x693EB0u, 0x693EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693EB8u;
label_693eb8:
    // 0x693eb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x693eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693ebc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x693ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x693ec0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x693ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x693ec4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x693ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693ec8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x693EC8u;
    SET_GPR_U32(ctx, 31, 0x693ED0u);
    ctx->pc = 0x693ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693EC8u;
    // 0x693ecc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x693EC8u, 0x693ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693ED0u;
label_693ed0:
    // 0x693ed0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x693ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x693ed4: 0xa383b0e0  sb          $v1, -0x4F20($gp)
    ctx->pc = 0x693ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947040), (uint8_t)GPR_U32(ctx, 3));
    // 0x693ed8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x693ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_693edc:
    // 0x693edc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x693edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x693ee0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x693ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x693ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x693EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693EE8u;
        // 0x693eec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693EF0u;
}
