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

// Function: sub_00545D40
// Address: 0x545d40 - 0x545e80
void sub_00545D40_0x545d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00545D40_0x545d40");
#endif

    switch (ctx->pc) {
        case 0x545d6cu: goto label_545d6c;
        case 0x545d7cu: goto label_545d7c;
        case 0x545d98u: goto label_545d98;
        case 0x545df0u: goto label_545df0;
        case 0x545e00u: goto label_545e00;
        case 0x545e0cu: goto label_545e0c;
        case 0x545e30u: goto label_545e30;
        default: break;
    }

    ctx->pc = 0x545d40u;

    // 0x545d40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x545d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x545d44: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x545d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x545d48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x545d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x545d4c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x545d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x545d50: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x545d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x545d54: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x545d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x545d58: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x545d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x545d5c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x545d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x545d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x545d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x545d64: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x545D64u;
    SET_GPR_U32(ctx, 31, 0x545D6Cu);
    ctx->pc = 0x545D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545D64u;
    // 0x545d68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x545D64u, 0x545D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545D6Cu;
label_545d6c:
    // 0x545d6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x545d6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545d70: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x545d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x545d74: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x545D74u;
    SET_GPR_U32(ctx, 31, 0x545D7Cu);
    ctx->pc = 0x545D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545D74u;
    // 0x545d78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x545D74u, 0x545D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545D7Cu;
label_545d7c:
    // 0x545d7c: 0x8f848ecc  lw          $a0, -0x7134($gp)
    ctx->pc = 0x545d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x545d80: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x545d80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x545d84: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x545d84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x545d88: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x545D88u;
    {
        const bool branch_taken_0x545d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545D88u;
        // 0x545d8c: 0x241600ff  addiu       $s6, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545d88) {
            ctx->pc = 0x545E48u;
            goto label_545e48;
        }
    }
    ctx->pc = 0x545D90u;
    // 0x545d90: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x545d90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x545d94: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x545d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_545d98:
    // 0x545d98: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x545d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x545d9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x545d9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545da0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x545da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x545da4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x545da4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x545da8: 0x50560022  beql        $v0, $s6, . + 4 + (0x22 << 2)
    ctx->pc = 0x545DA8u;
    {
        const bool branch_taken_0x545da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x545da8) {
            ctx->pc = 0x545DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545DA8u;
            // 0x545dac: 0x8f848ecc  lw          $a0, -0x7134($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545E34u;
            goto label_545e34;
        }
    }
    ctx->pc = 0x545DB0u;
    // 0x545db0: 0x16950008  bne         $s4, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x545DB0u;
    {
        const bool branch_taken_0x545db0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        ctx->pc = 0x545DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545DB0u;
        // 0x545db4: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545db0) {
            ctx->pc = 0x545DD4u;
            goto label_545dd4;
        }
    }
    ctx->pc = 0x545DB8u;
    // 0x545db8: 0x54530008  bnel        $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x545DB8u;
    {
        const bool branch_taken_0x545db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x545db8) {
            ctx->pc = 0x545DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545DB8u;
            // 0x545dbc: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545DDCu;
            goto label_545ddc;
        }
    }
    ctx->pc = 0x545DC0u;
    // 0x545dc0: 0x24820009  addiu       $v0, $a0, 0x9
    ctx->pc = 0x545dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 9));
    // 0x545dc4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x545dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x545dc8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x545dc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x545dcc: 0x54710001  bnel        $v1, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x545DCCu;
    {
        const bool branch_taken_0x545dcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x545dcc) {
            ctx->pc = 0x545DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545DCCu;
            // 0x545dd0: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545DD4u;
            goto label_545dd4;
        }
    }
    ctx->pc = 0x545DD4u;
label_545dd4:
    // 0x545dd4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x545dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x545dd8: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x545dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_545ddc:
    // 0x545ddc: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x545ddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x545de0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x545DE0u;
    {
        const bool branch_taken_0x545de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545DE0u;
        // 0x545de4: 0x8f838ecc  lw          $v1, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545de0) {
            ctx->pc = 0x545E14u;
            goto label_545e14;
        }
    }
    ctx->pc = 0x545DE8u;
    // 0x545de8: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x545DE8u;
    SET_GPR_U32(ctx, 31, 0x545DF0u);
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x545DE8u, 0x545DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545DF0u;
label_545df0:
    // 0x545df0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x545DF0u;
    {
        const bool branch_taken_0x545df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545DF0u;
        // 0x545df4: 0x8f838ecc  lw          $v1, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545df0) {
            ctx->pc = 0x545E14u;
            goto label_545e14;
        }
    }
    ctx->pc = 0x545DF8u;
    // 0x545df8: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x545DF8u;
    SET_GPR_U32(ctx, 31, 0x545E00u);
    ctx->pc = 0x545DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545DF8u;
    // 0x545dfc: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x545DF8u, 0x545E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545E00u;
label_545e00:
    // 0x545e00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x545e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545e04: 0xc1514a4  jal         func_545290
    ctx->pc = 0x545E04u;
    SET_GPR_U32(ctx, 31, 0x545E0Cu);
    ctx->pc = 0x545E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545E04u;
    // 0x545e08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x545E04u, 0x545E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545E0Cu;
label_545e0c:
    // 0x545e0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x545E0Cu;
    {
        const bool branch_taken_0x545e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545E0Cu;
        // 0x545e10: 0x8f848ecc  lw          $a0, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545e0c) {
            ctx->pc = 0x545E34u;
            goto label_545e34;
        }
    }
    ctx->pc = 0x545E14u;
label_545e14:
    // 0x545e14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x545e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545e18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x545e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545e1c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x545e1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x545e20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x545e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x545e24: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x545e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x545e28: 0xc15153a  jal         func_5454E8
    ctx->pc = 0x545E28u;
    SET_GPR_U32(ctx, 31, 0x545E30u);
    ctx->pc = 0x545E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545E28u;
    // 0x545e2c: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5454E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5454E8u, 0x545E28u, 0x545E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545E30u;
label_545e30:
    // 0x545e30: 0x8f848ecc  lw          $a0, -0x7134($gp)
    ctx->pc = 0x545e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
label_545e34:
    // 0x545e34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x545e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x545e38: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x545e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x545e3c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x545e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x545e40: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x545E40u;
    {
        const bool branch_taken_0x545e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x545E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545E40u;
        // 0x545e44: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545e40) {
            ctx->pc = 0x545D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_545d98;
        }
    }
    ctx->pc = 0x545E48u;
label_545e48:
    // 0x545e48: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x545e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x545e4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x545e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x545e50: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x545e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x545e54: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x545e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x545e58: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x545e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x545e5c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x545e5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x545e60: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x545e60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x545e64: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x545e64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x545e68: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x545e68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x545e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x545e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x545e70: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x545e70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x545e74: 0x3e00008  jr          $ra
    ctx->pc = 0x545E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x545E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545E74u;
        // 0x545e78: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x545E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x545E7Cu;
    // 0x545e7c: 0x0  nop
    ctx->pc = 0x545e7cu;
    // NOP
}
