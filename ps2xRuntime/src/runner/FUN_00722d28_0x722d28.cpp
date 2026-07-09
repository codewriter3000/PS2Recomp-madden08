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

// Function: FUN_00722d28
// Address: 0x722d28 - 0x722f00
void FUN_00722d28_0x722d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00722d28_0x722d28");
#endif

    switch (ctx->pc) {
        case 0x722d5cu: goto label_722d5c;
        case 0x722d64u: goto label_722d64;
        case 0x722d70u: goto label_722d70;
        case 0x722d84u: goto label_722d84;
        case 0x722da0u: goto label_722da0;
        case 0x722da8u: goto label_722da8;
        case 0x722db4u: goto label_722db4;
        case 0x722dc8u: goto label_722dc8;
        case 0x722df4u: goto label_722df4;
        case 0x722e04u: goto label_722e04;
        case 0x722e14u: goto label_722e14;
        case 0x722e2cu: goto label_722e2c;
        case 0x722e50u: goto label_722e50;
        case 0x722e58u: goto label_722e58;
        case 0x722e64u: goto label_722e64;
        case 0x722e78u: goto label_722e78;
        case 0x722e94u: goto label_722e94;
        case 0x722e9cu: goto label_722e9c;
        case 0x722ea4u: goto label_722ea4;
        case 0x722eb4u: goto label_722eb4;
        case 0x722ec4u: goto label_722ec4;
        case 0x722ed8u: goto label_722ed8;
        default: break;
    }

    ctx->pc = 0x722d28u;

    // 0x722d28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x722d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x722d2c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x722d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x722d30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x722d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x722d34: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x722d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x722d38: 0x24508c00  addiu       $s0, $v0, -0x7400
    ctx->pc = 0x722d38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x722d3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x722d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x722d40: 0x8c842c78  lw          $a0, 0x2C78($a0)
    ctx->pc = 0x722d40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912C78u));
    // 0x722d44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x722d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x722d48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x722d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x722d4c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x722d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x722d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x722d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x722d54: 0xc1e8398  jal         func_7A0E60
    ctx->pc = 0x722D54u;
    SET_GPR_U32(ctx, 31, 0x722D5Cu);
    ctx->pc = 0x722D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722D54u;
    // 0x722d58: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E60u, 0x722D54u, 0x722D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722D5Cu;
label_722d5c:
    // 0x722d5c: 0xc1e8398  jal         func_7A0E60
    ctx->pc = 0x722D5Cu;
    SET_GPR_U32(ctx, 31, 0x722D64u);
    ctx->pc = 0x722D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722D5Cu;
    // 0x722d60: 0x8f845510  lw          $a0, 0x5510($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E60u, 0x722D5Cu, 0x722D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722D64u;
label_722d64:
    // 0x722d64: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x722d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x722d68: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x722D68u;
    SET_GPR_U32(ctx, 31, 0x722D70u);
    ctx->pc = 0x722D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722D68u;
    // 0x722d6c: 0x97855518  lhu         $a1, 0x5518($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21784)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x722D68u, 0x722D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722D70u;
label_722d70:
    // 0x722d70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x722D70u;
    {
        const bool branch_taken_0x722d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x722D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722D70u;
        // 0x722d74: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722d70) {
            ctx->pc = 0x722D88u;
            goto label_722d88;
        }
    }
    ctx->pc = 0x722D78u;
    // 0x722d78: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x722d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x722d7c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x722D7Cu;
    SET_GPR_U32(ctx, 31, 0x722D84u);
    ctx->pc = 0x722D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722D7Cu;
    // 0x722d80: 0x97855518  lhu         $a1, 0x5518($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21784)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x722D7Cu, 0x722D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722D84u;
label_722d84:
    // 0x722d84: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x722d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_722d88:
    // 0x722d88: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x722d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x722d8c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x722d8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722d90: 0x247298b0  addiu       $s2, $v1, -0x6750
    ctx->pc = 0x722d90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940848));
    // 0x722d94: 0x245098a0  addiu       $s0, $v0, -0x6760
    ctx->pc = 0x722d94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x722d98: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x722d98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x722d9c: 0x0  nop
    ctx->pc = 0x722d9cu;
    // NOP
label_722da0:
    // 0x722da0: 0xc1e8398  jal         func_7A0E60
    ctx->pc = 0x722DA0u;
    SET_GPR_U32(ctx, 31, 0x722DA8u);
    ctx->pc = 0x722DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722DA0u;
    // 0x722da4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E60u, 0x722DA0u, 0x722DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722DA8u;
label_722da8:
    // 0x722da8: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x722da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x722dac: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x722DACu;
    SET_GPR_U32(ctx, 31, 0x722DB4u);
    ctx->pc = 0x722DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722DACu;
    // 0x722db0: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x722DACu, 0x722DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722DB4u;
label_722db4:
    // 0x722db4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722DB4u;
    {
        const bool branch_taken_0x722db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x722db4) {
            ctx->pc = 0x722DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722DB4u;
            // 0x722db8: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722DCCu;
            goto label_722dcc;
        }
    }
    ctx->pc = 0x722DBCu;
    // 0x722dbc: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x722dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x722dc0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x722DC0u;
    SET_GPR_U32(ctx, 31, 0x722DC8u);
    ctx->pc = 0x722DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722DC0u;
    // 0x722dc4: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x722DC0u, 0x722DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722DC8u;
label_722dc8:
    // 0x722dc8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x722dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_722dcc:
    // 0x722dcc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x722dccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x722dd0: 0x621fff3  bgez        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x722DD0u;
    {
        const bool branch_taken_0x722dd0 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x722DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722DD0u;
        // 0x722dd4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722dd0) {
            ctx->pc = 0x722DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722da0;
        }
    }
    ctx->pc = 0x722DD8u;
    // 0x722dd8: 0x9382cc58  lbu         $v0, -0x33A8($gp)
    ctx->pc = 0x722dd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954072)));
    // 0x722ddc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x722DDCu;
    {
        const bool branch_taken_0x722ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x722ddc) {
            ctx->pc = 0x722E8Cu;
            goto label_722e8c;
        }
    }
    ctx->pc = 0x722DE4u;
    // 0x722de4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x722de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x722de8: 0x8c842c7c  lw          $a0, 0x2C7C($a0)
    ctx->pc = 0x722de8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912C7Cu));
    // 0x722dec: 0xc1e8398  jal         func_7A0E60
    ctx->pc = 0x722DECu;
    SET_GPR_U32(ctx, 31, 0x722DF4u);
    ctx->pc = 0x722DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722DECu;
    // 0x722df0: 0x26908c00  addiu       $s0, $s4, -0x7400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E60u, 0x722DECu, 0x722DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722DF4u;
label_722df4:
    // 0x722df4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x722df4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x722df8: 0x8c842c84  lw          $a0, 0x2C84($a0)
    ctx->pc = 0x722df8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912C84u));
    // 0x722dfc: 0xc1e8398  jal         func_7A0E60
    ctx->pc = 0x722DFCu;
    SET_GPR_U32(ctx, 31, 0x722E04u);
    ctx->pc = 0x7A0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E60u, 0x722DFCu, 0x722E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722E04u;
label_722e04:
    // 0x722e04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x722e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x722e08: 0x94a52c8a  lhu         $a1, 0x2C8A($a1)
    ctx->pc = 0x722e08u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x912C8Au));
    // 0x722e0c: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x722E0Cu;
    SET_GPR_U32(ctx, 31, 0x722E14u);
    ctx->pc = 0x722E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722E0Cu;
    // 0x722e10: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x722E0Cu, 0x722E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722E14u;
label_722e14:
    // 0x722e14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x722E14u;
    {
        const bool branch_taken_0x722e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x722E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722E14u;
        // 0x722e18: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722e14) {
            ctx->pc = 0x722E30u;
            goto label_722e30;
        }
    }
    ctx->pc = 0x722E1Cu;
    // 0x722e1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x722e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x722e20: 0x94a52c8a  lhu         $a1, 0x2C8A($a1)
    ctx->pc = 0x722e20u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x912C8Au));
    // 0x722e24: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x722E24u;
    SET_GPR_U32(ctx, 31, 0x722E2Cu);
    ctx->pc = 0x722E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722E24u;
    // 0x722e28: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x722E24u, 0x722E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722E2Cu;
label_722e2c:
    // 0x722e2c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x722e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_722e30:
    // 0x722e30: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x722e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x722e34: 0x246398b0  addiu       $v1, $v1, -0x6750
    ctx->pc = 0x722e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940848));
    // 0x722e38: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x722e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x722e3c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x722e3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722e40: 0x2472000c  addiu       $s2, $v1, 0xC
    ctx->pc = 0x722e40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x722e44: 0x24500006  addiu       $s0, $v0, 0x6
    ctx->pc = 0x722e44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x722e48: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x722e48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x722e4c: 0x0  nop
    ctx->pc = 0x722e4cu;
    // NOP
label_722e50:
    // 0x722e50: 0xc1e8398  jal         func_7A0E60
    ctx->pc = 0x722E50u;
    SET_GPR_U32(ctx, 31, 0x722E58u);
    ctx->pc = 0x722E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722E50u;
    // 0x722e54: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E60u, 0x722E50u, 0x722E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722E58u;
label_722e58:
    // 0x722e58: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x722e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x722e5c: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x722E5Cu;
    SET_GPR_U32(ctx, 31, 0x722E64u);
    ctx->pc = 0x722E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722E5Cu;
    // 0x722e60: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x722E5Cu, 0x722E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722E64u;
label_722e64:
    // 0x722e64: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722E64u;
    {
        const bool branch_taken_0x722e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x722e64) {
            ctx->pc = 0x722E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722E64u;
            // 0x722e68: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722E7Cu;
            goto label_722e7c;
        }
    }
    ctx->pc = 0x722E6Cu;
    // 0x722e6c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x722e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x722e70: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x722E70u;
    SET_GPR_U32(ctx, 31, 0x722E78u);
    ctx->pc = 0x722E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722E70u;
    // 0x722e74: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x722E70u, 0x722E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722E78u;
label_722e78:
    // 0x722e78: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x722e78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_722e7c:
    // 0x722e7c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x722e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x722e80: 0x621fff3  bgez        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x722E80u;
    {
        const bool branch_taken_0x722e80 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x722E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722E80u;
        // 0x722e84: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722e80) {
            ctx->pc = 0x722E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722e50;
        }
    }
    ctx->pc = 0x722E88u;
    // 0x722e88: 0xa380cc58  sb          $zero, -0x33A8($gp)
    ctx->pc = 0x722e88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954072), (uint8_t)GPR_U32(ctx, 0));
label_722e8c:
    // 0x722e8c: 0xc1c3b46  jal         func_70ED18
    ctx->pc = 0x722E8Cu;
    SET_GPR_U32(ctx, 31, 0x722E94u);
    ctx->pc = 0x70ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70ED18u, 0x722E8Cu, 0x722E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722E94u;
label_722e94:
    // 0x722e94: 0xc1c3c04  jal         func_70F010
    ctx->pc = 0x722E94u;
    SET_GPR_U32(ctx, 31, 0x722E9Cu);
    ctx->pc = 0x70F010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F010u, 0x722E94u, 0x722E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722E9Cu;
label_722e9c:
    // 0x722e9c: 0xc1c864c  jal         func_721930
    ctx->pc = 0x722E9Cu;
    SET_GPR_U32(ctx, 31, 0x722EA4u);
    ctx->pc = 0x721930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721930u, 0x722E9Cu, 0x722EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722EA4u;
label_722ea4:
    // 0x722ea4: 0x26828c00  addiu       $v0, $s4, -0x7400
    ctx->pc = 0x722ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937600));
    // 0x722ea8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x722ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722eac: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x722EACu;
    SET_GPR_U32(ctx, 31, 0x722EB4u);
    ctx->pc = 0x722EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722EACu;
    // 0x722eb0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x722EACu, 0x722EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722EB4u;
label_722eb4:
    // 0x722eb4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x722EB4u;
    {
        const bool branch_taken_0x722eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x722EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722EB4u;
        // 0x722eb8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722eb4) {
            ctx->pc = 0x722EE4u;
            goto label_722ee4;
        }
    }
    ctx->pc = 0x722EBCu;
    // 0x722ebc: 0xc1e8398  jal         func_7A0E60
    ctx->pc = 0x722EBCu;
    SET_GPR_U32(ctx, 31, 0x722EC4u);
    ctx->pc = 0x722EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722EBCu;
    // 0x722ec0: 0x8f845504  lw          $a0, 0x5504($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21764)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E60u, 0x722EBCu, 0x722EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722EC4u;
label_722ec4:
    // 0x722ec4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x722ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722ec8: 0x24050566  addiu       $a1, $zero, 0x566
    ctx->pc = 0x722ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1382));
    // 0x722ecc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x722eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722ed0: 0xc1c841e  jal         func_721078
    ctx->pc = 0x722ED0u;
    SET_GPR_U32(ctx, 31, 0x722ED8u);
    ctx->pc = 0x722ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722ED0u;
    // 0x722ed4: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721078u, 0x722ED0u, 0x722ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722ED8u;
label_722ed8:
    // 0x722ed8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722edc: 0xac222c74  sw          $v0, 0x2C74($at)
    ctx->pc = 0x722edcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C74u, _value); } while (0);
    // 0x722ee0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x722ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_722ee4:
    // 0x722ee4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x722ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x722ee8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x722ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x722eec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x722eecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x722ef0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x722ef0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x722ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x722ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x722EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722EF8u;
        // 0x722efc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722F00u;
}
