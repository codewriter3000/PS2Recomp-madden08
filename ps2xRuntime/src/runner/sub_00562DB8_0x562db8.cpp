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

// Function: sub_00562DB8
// Address: 0x562db8 - 0x562eb8
void sub_00562DB8_0x562db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562DB8_0x562db8");
#endif

    switch (ctx->pc) {
        case 0x562dd0u: goto label_562dd0;
        case 0x562dd8u: goto label_562dd8;
        case 0x562e00u: goto label_562e00;
        case 0x562e14u: goto label_562e14;
        case 0x562e24u: goto label_562e24;
        case 0x562e2cu: goto label_562e2c;
        case 0x562e34u: goto label_562e34;
        case 0x562e40u: goto label_562e40;
        case 0x562e48u: goto label_562e48;
        case 0x562e54u: goto label_562e54;
        case 0x562e5cu: goto label_562e5c;
        case 0x562e64u: goto label_562e64;
        case 0x562e6cu: goto label_562e6c;
        case 0x562e84u: goto label_562e84;
        case 0x562e8cu: goto label_562e8c;
        case 0x562e94u: goto label_562e94;
        case 0x562e9cu: goto label_562e9c;
        case 0x562ea4u: goto label_562ea4;
        default: break;
    }

    ctx->pc = 0x562db8u;

    // 0x562db8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x562db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x562dbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x562dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x562dc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x562dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x562dc4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x562DC4u;
    {
        const bool branch_taken_0x562dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562DC4u;
        // 0x562dc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562dc4) {
            ctx->pc = 0x562DF8u;
            goto label_562df8;
        }
    }
    ctx->pc = 0x562DCCu;
    // 0x562dcc: 0x0  nop
    ctx->pc = 0x562dccu;
    // NOP
label_562dd0:
    // 0x562dd0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x562DD0u;
    SET_GPR_U32(ctx, 31, 0x562DD8u);
    ctx->pc = 0x562DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562DD0u;
    // 0x562dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x562DD0u, 0x562DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562DD8u;
label_562dd8:
    // 0x562dd8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x562DD8u;
    {
        const bool branch_taken_0x562dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x562dd8) {
            ctx->pc = 0x562DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x562DD8u;
            // 0x562ddc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x562DF4u;
            goto label_562df4;
        }
    }
    ctx->pc = 0x562DE0u;
    // 0x562de0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x562de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x562de4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x562de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x562de8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x562de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x562dec: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x562decu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x562df0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x562df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_562df4:
    // 0x562df4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x562df4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_562df8:
    // 0x562df8: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x562DF8u;
    SET_GPR_U32(ctx, 31, 0x562E00u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x562DF8u, 0x562E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E00u;
label_562e00:
    // 0x562e00: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x562e00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x562e04: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x562E04u;
    {
        const bool branch_taken_0x562e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x562e04) {
            ctx->pc = 0x562DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_562dd0;
        }
    }
    ctx->pc = 0x562E0Cu;
    // 0x562e0c: 0xc14e914  jal         func_53A450
    ctx->pc = 0x562E0Cu;
    SET_GPR_U32(ctx, 31, 0x562E14u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x562E0Cu, 0x562E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E14u;
label_562e14:
    // 0x562e14: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x562E14u;
    {
        const bool branch_taken_0x562e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x562e14) {
            ctx->pc = 0x562E54u;
            goto label_562e54;
        }
    }
    ctx->pc = 0x562E1Cu;
    // 0x562e1c: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x562E1Cu;
    SET_GPR_U32(ctx, 31, 0x562E24u);
    ctx->pc = 0x562E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E1Cu;
    // 0x562e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x562E1Cu, 0x562E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E24u;
label_562e24:
    // 0x562e24: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x562E24u;
    SET_GPR_U32(ctx, 31, 0x562E2Cu);
    ctx->pc = 0x562E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E24u;
    // 0x562e28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x562E24u, 0x562E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E2Cu;
label_562e2c:
    // 0x562e2c: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x562E2Cu;
    SET_GPR_U32(ctx, 31, 0x562E34u);
    ctx->pc = 0x562E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E2Cu;
    // 0x562e30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x562E2Cu, 0x562E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E34u;
label_562e34:
    // 0x562e34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x562e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562e38: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x562E38u;
    SET_GPR_U32(ctx, 31, 0x562E40u);
    ctx->pc = 0x562E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E38u;
    // 0x562e3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x562E38u, 0x562E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E40u;
label_562e40:
    // 0x562e40: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x562E40u;
    SET_GPR_U32(ctx, 31, 0x562E48u);
    ctx->pc = 0x562E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E40u;
    // 0x562e44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x562E40u, 0x562E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E48u;
label_562e48:
    // 0x562e48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x562e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562e4c: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x562E4Cu;
    SET_GPR_U32(ctx, 31, 0x562E54u);
    ctx->pc = 0x562E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E4Cu;
    // 0x562e50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x562E4Cu, 0x562E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E54u;
label_562e54:
    // 0x562e54: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x562E54u;
    SET_GPR_U32(ctx, 31, 0x562E5Cu);
    ctx->pc = 0x562E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E54u;
    // 0x562e58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x562E54u, 0x562E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E5Cu;
label_562e5c:
    // 0x562e5c: 0xc123396  jal         func_48CE58
    ctx->pc = 0x562E5Cu;
    SET_GPR_U32(ctx, 31, 0x562E64u);
    ctx->pc = 0x562E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E5Cu;
    // 0x562e60: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE58u, 0x562E5Cu, 0x562E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E64u;
label_562e64:
    // 0x562e64: 0xc1670ee  jal         func_59C3B8
    ctx->pc = 0x562E64u;
    SET_GPR_U32(ctx, 31, 0x562E6Cu);
    ctx->pc = 0x59C3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C3B8u, 0x562E64u, 0x562E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E6Cu;
label_562e6c:
    // 0x562e6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x562e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562e70: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562e70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562e74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x562e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x562e78: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x562e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x562e7c: 0xc1bd8b4  jal         func_6F62D0
    ctx->pc = 0x562E7Cu;
    SET_GPR_U32(ctx, 31, 0x562E84u);
    ctx->pc = 0x562E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562E7Cu;
    // 0x562e80: 0xa3839018  sb          $v1, -0x6FE8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938648), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F62D0u, 0x562E7Cu, 0x562E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E84u;
label_562e84:
    // 0x562e84: 0xc1c6ff4  jal         func_71BFD0
    ctx->pc = 0x562E84u;
    SET_GPR_U32(ctx, 31, 0x562E8Cu);
    ctx->pc = 0x71BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71BFD0u, 0x562E84u, 0x562E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E8Cu;
label_562e8c:
    // 0x562e8c: 0xc1cf65c  jal         func_73D970
    ctx->pc = 0x562E8Cu;
    SET_GPR_U32(ctx, 31, 0x562E94u);
    ctx->pc = 0x73D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D970u, 0x562E8Cu, 0x562E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E94u;
label_562e94:
    // 0x562e94: 0xc1a005e  jal         func_680178
    ctx->pc = 0x562E94u;
    SET_GPR_U32(ctx, 31, 0x562E9Cu);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x562E94u, 0x562E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562E9Cu;
label_562e9c:
    // 0x562e9c: 0xc1a003a  jal         func_6800E8
    ctx->pc = 0x562E9Cu;
    SET_GPR_U32(ctx, 31, 0x562EA4u);
    ctx->pc = 0x6800E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800E8u, 0x562E9Cu, 0x562EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562EA4u;
label_562ea4:
    // 0x562ea4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x562ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x562ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562eac: 0x3e00008  jr          $ra
    ctx->pc = 0x562EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562EACu;
        // 0x562eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562EB4u;
    // 0x562eb4: 0x0  nop
    ctx->pc = 0x562eb4u;
    // NOP
}
