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

// Function: FUN_00523d88
// Address: 0x523d88 - 0x523ea0
void FUN_00523d88_0x523d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00523d88_0x523d88");
#endif

    switch (ctx->pc) {
        case 0x523da4u: goto label_523da4;
        case 0x523db0u: goto label_523db0;
        case 0x523dc8u: goto label_523dc8;
        case 0x523dd8u: goto label_523dd8;
        case 0x523de8u: goto label_523de8;
        case 0x523e00u: goto label_523e00;
        case 0x523e10u: goto label_523e10;
        case 0x523e24u: goto label_523e24;
        case 0x523e34u: goto label_523e34;
        case 0x523e3cu: goto label_523e3c;
        case 0x523e4cu: goto label_523e4c;
        case 0x523e64u: goto label_523e64;
        case 0x523e74u: goto label_523e74;
        case 0x523e7cu: goto label_523e7c;
        case 0x523e88u: goto label_523e88;
        default: break;
    }

    ctx->pc = 0x523d88u;

    // 0x523d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x523d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x523d8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x523d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x523d90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x523d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523d94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x523d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x523d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523d9c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x523D9Cu;
    SET_GPR_U32(ctx, 31, 0x523DA4u);
    ctx->pc = 0x523DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523D9Cu;
    // 0x523da0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x523D9Cu, 0x523DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523DA4u;
label_523da4:
    // 0x523da4: 0xac400110  sw          $zero, 0x110($v0)
    ctx->pc = 0x523da4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 0));
    // 0x523da8: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x523DA8u;
    SET_GPR_U32(ctx, 31, 0x523DB0u);
    ctx->pc = 0x523DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523DA8u;
    // 0x523dac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x523DA8u, 0x523DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523DB0u;
label_523db0:
    // 0x523db0: 0x92230016  lbu         $v1, 0x16($s1)
    ctx->pc = 0x523db0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x523db4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x523db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x523db8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x523DB8u;
    {
        const bool branch_taken_0x523db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x523db8) {
            ctx->pc = 0x523DD0u;
            goto label_523dd0;
        }
    }
    ctx->pc = 0x523DC0u;
    // 0x523dc0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x523DC0u;
    SET_GPR_U32(ctx, 31, 0x523DC8u);
    ctx->pc = 0x523DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523DC0u;
    // 0x523dc4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x523DC0u, 0x523DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523DC8u;
label_523dc8:
    // 0x523dc8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x523DC8u;
    {
        const bool branch_taken_0x523dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523DC8u;
        // 0x523dcc: 0xa2200016  sb          $zero, 0x16($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523dc8) {
            ctx->pc = 0x523E34u;
            goto label_523e34;
        }
    }
    ctx->pc = 0x523DD0u;
label_523dd0:
    // 0x523dd0: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x523DD0u;
    SET_GPR_U32(ctx, 31, 0x523DD8u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x523DD0u, 0x523DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523DD8u;
label_523dd8:
    // 0x523dd8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x523DD8u;
    {
        const bool branch_taken_0x523dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x523dd8) {
            ctx->pc = 0x523E34u;
            goto label_523e34;
        }
    }
    ctx->pc = 0x523DE0u;
    // 0x523de0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x523DE0u;
    SET_GPR_U32(ctx, 31, 0x523DE8u);
    ctx->pc = 0x523DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523DE0u;
    // 0x523de4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x523DE0u, 0x523DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523DE8u;
label_523de8:
    // 0x523de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x523de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523dec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x523decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x523df0: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x523DF0u;
    {
        const bool branch_taken_0x523df0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x523df0) {
            ctx->pc = 0x523E08u;
            goto label_523e08;
        }
    }
    ctx->pc = 0x523DF8u;
    // 0x523df8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x523DF8u;
    SET_GPR_U32(ctx, 31, 0x523E00u);
    ctx->pc = 0x523DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523DF8u;
    // 0x523dfc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x523DF8u, 0x523E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E00u;
label_523e00:
    // 0x523e00: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x523E00u;
    {
        const bool branch_taken_0x523e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x523e00) {
            ctx->pc = 0x523E34u;
            goto label_523e34;
        }
    }
    ctx->pc = 0x523E08u;
label_523e08:
    // 0x523e08: 0xc187750  jal         func_61DD40
    ctx->pc = 0x523E08u;
    SET_GPR_U32(ctx, 31, 0x523E10u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x523E08u, 0x523E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E10u;
label_523e10:
    // 0x523e10: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x523e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x523e14: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x523E14u;
    {
        const bool branch_taken_0x523e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x523e14) {
            ctx->pc = 0x523E2Cu;
            goto label_523e2c;
        }
    }
    ctx->pc = 0x523E1Cu;
    // 0x523e1c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x523E1Cu;
    SET_GPR_U32(ctx, 31, 0x523E24u);
    ctx->pc = 0x523E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523E1Cu;
    // 0x523e20: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x523E1Cu, 0x523E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E24u;
label_523e24:
    // 0x523e24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x523E24u;
    {
        const bool branch_taken_0x523e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x523e24) {
            ctx->pc = 0x523E34u;
            goto label_523e34;
        }
    }
    ctx->pc = 0x523E2Cu;
label_523e2c:
    // 0x523e2c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x523E2Cu;
    SET_GPR_U32(ctx, 31, 0x523E34u);
    ctx->pc = 0x523E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523E2Cu;
    // 0x523e30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x523E2Cu, 0x523E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E34u;
label_523e34:
    // 0x523e34: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x523E34u;
    SET_GPR_U32(ctx, 31, 0x523E3Cu);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x523E34u, 0x523E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E3Cu;
label_523e3c:
    // 0x523e3c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x523E3Cu;
    {
        const bool branch_taken_0x523e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x523E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523E3Cu;
        // 0x523e40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523e3c) {
            ctx->pc = 0x523E80u;
            goto label_523e80;
        }
    }
    ctx->pc = 0x523E44u;
    // 0x523e44: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x523E44u;
    SET_GPR_U32(ctx, 31, 0x523E4Cu);
    ctx->pc = 0x523E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523E44u;
    // 0x523e48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x523E44u, 0x523E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E4Cu;
label_523e4c:
    // 0x523e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x523e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523e50: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x523e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x523e54: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x523E54u;
    {
        const bool branch_taken_0x523e54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x523e54) {
            ctx->pc = 0x523E6Cu;
            goto label_523e6c;
        }
    }
    ctx->pc = 0x523E5Cu;
    // 0x523e5c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x523E5Cu;
    SET_GPR_U32(ctx, 31, 0x523E64u);
    ctx->pc = 0x523E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523E5Cu;
    // 0x523e60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x523E5Cu, 0x523E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E64u;
label_523e64:
    // 0x523e64: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x523E64u;
    {
        const bool branch_taken_0x523e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x523E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523E64u;
        // 0x523e68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523e64) {
            ctx->pc = 0x523E80u;
            goto label_523e80;
        }
    }
    ctx->pc = 0x523E6Cu;
label_523e6c:
    // 0x523e6c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x523E6Cu;
    SET_GPR_U32(ctx, 31, 0x523E74u);
    ctx->pc = 0x523E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523E6Cu;
    // 0x523e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x523E6Cu, 0x523E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E74u;
label_523e74:
    // 0x523e74: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x523E74u;
    SET_GPR_U32(ctx, 31, 0x523E7Cu);
    ctx->pc = 0x523E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523E74u;
    // 0x523e78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x523E74u, 0x523E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E7Cu;
label_523e7c:
    // 0x523e7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x523e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_523e80:
    // 0x523e80: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x523E80u;
    SET_GPR_U32(ctx, 31, 0x523E88u);
    ctx->pc = 0x523E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523E80u;
    // 0x523e84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x523E80u, 0x523E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523E88u;
label_523e88:
    // 0x523e88: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x523e88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x523e8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x523e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x523e90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x523e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523e98: 0x3e00008  jr          $ra
    ctx->pc = 0x523E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523E98u;
        // 0x523e9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523EA0u;
}
