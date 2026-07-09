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

// Function: FUN_00304d88
// Address: 0x304d88 - 0x304e88
void FUN_00304d88_0x304d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00304d88_0x304d88");
#endif

    switch (ctx->pc) {
        case 0x304dd0u: goto label_304dd0;
        case 0x304ddcu: goto label_304ddc;
        case 0x304decu: goto label_304dec;
        case 0x304e04u: goto label_304e04;
        case 0x304e14u: goto label_304e14;
        case 0x304e30u: goto label_304e30;
        case 0x304e40u: goto label_304e40;
        case 0x304e54u: goto label_304e54;
        default: break;
    }

    ctx->pc = 0x304d88u;

    // 0x304d88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x304d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x304d8c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x304d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x304d90: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x304d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x304d94: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x304d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x304d98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x304d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x304d9c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x304d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x304da0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x304da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x304da4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x304da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x304da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x304da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x304dac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x304dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x304db0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x304db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x304db4: 0x8c700050  lw          $s0, 0x50($v1)
    ctx->pc = 0x304db4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x304db8: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x304DB8u;
    {
        const bool branch_taken_0x304db8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x304DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304DB8u;
        // 0x304dbc: 0x2416000d  addiu       $s6, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304db8) {
            ctx->pc = 0x304E60u;
            goto label_304e60;
        }
    }
    ctx->pc = 0x304DC0u;
    // 0x304dc0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x304dc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x304dc4: 0x24150012  addiu       $s5, $zero, 0x12
    ctx->pc = 0x304dc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x304dc8: 0x2414000e  addiu       $s4, $zero, 0xE
    ctx->pc = 0x304dc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x304dcc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x304dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304dd0:
    // 0x304dd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x304dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304dd4: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x304DD4u;
    SET_GPR_U32(ctx, 31, 0x304DDCu);
    ctx->pc = 0x304DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304DD4u;
    // 0x304dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x304DD4u, 0x304DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304DDCu;
label_304ddc:
    // 0x304ddc: 0x14560004  bne         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x304DDCu;
    {
        const bool branch_taken_0x304ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x304ddc) {
            ctx->pc = 0x304DF0u;
            goto label_304df0;
        }
    }
    ctx->pc = 0x304DE4u;
    // 0x304de4: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x304DE4u;
    SET_GPR_U32(ctx, 31, 0x304DECu);
    ctx->pc = 0x304DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304DE4u;
    // 0x304de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x304DE4u, 0x304DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304DECu;
label_304dec:
    // 0x304dec: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x304decu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_304df0:
    // 0x304df0: 0x5620000b  bnel        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x304DF0u;
    {
        const bool branch_taken_0x304df0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x304df0) {
            ctx->pc = 0x304DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304DF0u;
            // 0x304df4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304E20u;
            goto label_304e20;
        }
    }
    ctx->pc = 0x304DF8u;
    // 0x304df8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x304df8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304dfc: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x304DFCu;
    SET_GPR_U32(ctx, 31, 0x304E04u);
    ctx->pc = 0x304E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304DFCu;
    // 0x304e00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x304DFCu, 0x304E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304E04u;
label_304e04:
    // 0x304e04: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x304E04u;
    {
        const bool branch_taken_0x304e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x304e04) {
            ctx->pc = 0x304E18u;
            goto label_304e18;
        }
    }
    ctx->pc = 0x304E0Cu;
    // 0x304e0c: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x304E0Cu;
    SET_GPR_U32(ctx, 31, 0x304E14u);
    ctx->pc = 0x304E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304E0Cu;
    // 0x304e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x304E0Cu, 0x304E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304E14u;
label_304e14:
    // 0x304e14: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x304e14u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_304e18:
    // 0x304e18: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x304E18u;
    {
        const bool branch_taken_0x304e18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x304e18) {
            ctx->pc = 0x304E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304E18u;
            // 0x304e1c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304E20u;
            goto label_304e20;
        }
    }
    ctx->pc = 0x304E20u;
label_304e20:
    // 0x304e20: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x304E20u;
    {
        const bool branch_taken_0x304e20 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x304E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304E20u;
        // 0x304e24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304e20) {
            ctx->pc = 0x304E4Cu;
            goto label_304e4c;
        }
    }
    ctx->pc = 0x304E28u;
    // 0x304e28: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x304E28u;
    SET_GPR_U32(ctx, 31, 0x304E30u);
    ctx->pc = 0x304E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304E28u;
    // 0x304e2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x304E28u, 0x304E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304E30u;
label_304e30:
    // 0x304e30: 0x14540004  bne         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x304E30u;
    {
        const bool branch_taken_0x304e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x304e30) {
            ctx->pc = 0x304E44u;
            goto label_304e44;
        }
    }
    ctx->pc = 0x304E38u;
    // 0x304e38: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x304E38u;
    SET_GPR_U32(ctx, 31, 0x304E40u);
    ctx->pc = 0x304E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304E38u;
    // 0x304e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x304E38u, 0x304E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304E40u;
label_304e40:
    // 0x304e40: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x304e40u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_304e44:
    // 0x304e44: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x304E44u;
    {
        const bool branch_taken_0x304e44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x304e44) {
            ctx->pc = 0x304E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304E44u;
            // 0x304e48: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304E58u;
            goto label_304e58;
        }
    }
    ctx->pc = 0x304E4Cu;
label_304e4c:
    // 0x304e4c: 0xc0bf692  jal         func_2FDA48
    ctx->pc = 0x304E4Cu;
    SET_GPR_U32(ctx, 31, 0x304E54u);
    ctx->pc = 0x304E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304E4Cu;
    // 0x304e50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDA48u, 0x304E4Cu, 0x304E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304E54u;
label_304e54:
    // 0x304e54: 0x8e100050  lw          $s0, 0x50($s0)
    ctx->pc = 0x304e54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_304e58:
    // 0x304e58: 0x1600ffdd  bnez        $s0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x304E58u;
    {
        const bool branch_taken_0x304e58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x304E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304E58u;
        // 0x304e5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304e58) {
            ctx->pc = 0x304DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304dd0;
        }
    }
    ctx->pc = 0x304E60u;
label_304e60:
    // 0x304e60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x304e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x304e64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x304e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x304e68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x304e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x304e6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x304e6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x304e70: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x304e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x304e74: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x304e74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304e78: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x304e78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304e80: 0x3e00008  jr          $ra
    ctx->pc = 0x304E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304E80u;
        // 0x304e84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304E88u;
}
