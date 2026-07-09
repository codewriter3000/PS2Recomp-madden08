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

// Function: sub_006F8F98
// Address: 0x6f8f98 - 0x6f91d0
void sub_006F8F98_0x6f8f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F8F98_0x6f8f98");
#endif

    switch (ctx->pc) {
        case 0x6f8fb8u: goto label_6f8fb8;
        case 0x6f900cu: goto label_6f900c;
        case 0x6f9030u: goto label_6f9030;
        case 0x6f9050u: goto label_6f9050;
        case 0x6f9118u: goto label_6f9118;
        case 0x6f9178u: goto label_6f9178;
        case 0x6f91a8u: goto label_6f91a8;
        case 0x6f91b8u: goto label_6f91b8;
        default: break;
    }

    ctx->pc = 0x6f8f98u;

    // 0x6f8f98: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8FA0u;
    // 0x6f8fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FA0u;
        // 0x6f8fa4: 0xa380c7e8  sb          $zero, -0x3818($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952936), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8FA8u;
    // 0x6f8fa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8fac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8fb0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F8FB0u;
    SET_GPR_U32(ctx, 31, 0x6F8FB8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F8FB0u, 0x6F8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8FB8u;
label_6f8fb8:
    // 0x6f8fb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f8fb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8fbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f8fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f8fc0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F8FC0u;
    {
        const bool branch_taken_0x6f8fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FC0u;
        // 0x6f8fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8fc0) {
            ctx->pc = 0x6F8FDCu;
            goto label_6f8fdc;
        }
    }
    ctx->pc = 0x6F8FC8u;
    // 0x6f8fc8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6f8fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6f8fcc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F8FCCu;
    {
        const bool branch_taken_0x6f8fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FCCu;
        // 0x6f8fd0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8fcc) {
            ctx->pc = 0x6F8FDCu;
            goto label_6f8fdc;
        }
    }
    ctx->pc = 0x6F8FD4u;
    // 0x6f8fd4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F8FD4u;
    {
        const bool branch_taken_0x6f8fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FD4u;
        // 0x6f8fd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8fd4) {
            ctx->pc = 0x6F8FE8u;
            goto label_6f8fe8;
        }
    }
    ctx->pc = 0x6F8FDCu;
label_6f8fdc:
    // 0x6f8fdc: 0x9382c7e8  lbu         $v0, -0x3818($gp)
    ctx->pc = 0x6f8fdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952936)));
    // 0x6f8fe0: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6f8fe0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6f8fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f8fe8:
    // 0x6f8fe8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f8fe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8fec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8FECu;
        // 0x6f8ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8FF4u;
    // 0x6f8ff4: 0x0  nop
    ctx->pc = 0x6f8ff4u;
    // NOP
    // 0x6f8ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8ffc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f8ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f9000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f9004: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F9004u;
    SET_GPR_U32(ctx, 31, 0x6F900Cu);
    ctx->pc = 0x6F9008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9004u;
    // 0x6f9008: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F9004u, 0x6F900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F900Cu;
label_6f900c:
    // 0x6f900c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f900cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f9010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f9010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f9014: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9014u;
        // 0x6f9018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F901Cu;
    // 0x6f901c: 0x0  nop
    ctx->pc = 0x6f901cu;
    // NOP
    // 0x6f9020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f9024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f9028: 0xc1be486  jal         func_6F9218
    ctx->pc = 0x6F9028u;
    SET_GPR_U32(ctx, 31, 0x6F9030u);
    ctx->pc = 0x6F9218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F9218u, 0x6F9028u, 0x6F9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9030u;
label_6f9030:
    // 0x6f9030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f9034: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9034u;
        // 0x6f9038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F903Cu;
    // 0x6f903c: 0x0  nop
    ctx->pc = 0x6f903cu;
    // NOP
    // 0x6f9040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f9044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f9048: 0xc1be474  jal         func_6F91D0
    ctx->pc = 0x6F9048u;
    SET_GPR_U32(ctx, 31, 0x6F9050u);
    ctx->pc = 0x6F91D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F91D0u, 0x6F9048u, 0x6F9050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9050u;
label_6f9050:
    // 0x6f9050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f9050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f9054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f9058: 0xa382c7e8  sb          $v0, -0x3818($gp)
    ctx->pc = 0x6f9058u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952936), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f905c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F905Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F905Cu;
        // 0x6f9060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F905Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9064u;
    // 0x6f9064: 0x0  nop
    ctx->pc = 0x6f9064u;
    // NOP
    // 0x6f9068: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9068u;
        // 0x6f906c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9070u;
    // 0x6f9070: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9070u;
        // 0x6f9074: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9078u;
    // 0x6f9078: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9080u;
    // 0x6f9080: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6f9080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f9084: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F9084u;
    {
        const bool branch_taken_0x6f9084 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6F9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9084u;
        // 0x6f9088: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9084) {
            ctx->pc = 0x6F90A8u;
            goto label_6f90a8;
        }
    }
    ctx->pc = 0x6F908Cu;
    // 0x6f908c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f908cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f9090: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F9090u;
    {
        const bool branch_taken_0x6f9090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9090u;
        // 0x6f9094: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9090) {
            ctx->pc = 0x6F90A8u;
            goto label_6f90a8;
        }
    }
    ctx->pc = 0x6F9098u;
    // 0x6f9098: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x6f9098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x6f909c: 0x244280b8  addiu       $v0, $v0, -0x7F48
    ctx->pc = 0x6f909cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934712));
    // 0x6f90a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f90a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f90a4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x6f90a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_6f90a8:
    // 0x6f90a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F90A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F90ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F90A8u;
        // 0x6f90ac: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F90A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F90B0u;
    // 0x6f90b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f90b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f90b4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f90b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f90b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f90b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f90bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f90bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f90c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f90c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f90c4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f90c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f90c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f90c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f90cc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6f90ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f90d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f90d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f90d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6f90d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f90d8: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f90d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f90dc: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f90dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f90e0: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f90e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f90e4: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f90e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f90e8: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f90e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f90ec: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f90ecu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f90f0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f90f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f90f4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f90f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f90f8: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f90f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f90fc: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f90fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f9100: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f9100u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f9104: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f9104u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f9108: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f9108u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f910c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f910cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f9110: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F9110u;
    SET_GPR_U32(ctx, 31, 0x6F9118u);
    ctx->pc = 0x6F9114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9110u;
    // 0x6f9114: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F9110u, 0x6F9118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9118u;
label_6f9118:
    // 0x6f9118: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x6f9118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6f911c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6F911Cu;
    {
        const bool branch_taken_0x6f911c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F911Cu;
        // 0x6f9120: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f911c) {
            ctx->pc = 0x6F91A8u;
            goto label_6f91a8;
        }
    }
    ctx->pc = 0x6F9124u;
    // 0x6f9124: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6f9124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f9128: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x6f9128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x6f912c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f912cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f9130: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f9134: 0x800008  jr          $a0
    ctx->pc = 0x6F9134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F913Cu: goto label_6f913c;
            case 0x6F9150u: goto label_6f9150;
            case 0x6F9180u: goto label_6f9180;
            case 0x6F91A8u: goto label_6f91a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9134u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F913Cu;
label_6f913c:
    // 0x6f913c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f913cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f9140: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x6f9140u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x6f9144: 0x24c69f60  addiu       $a2, $a2, -0x60A0
    ctx->pc = 0x6f9144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942560));
    // 0x6f9148: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6F9148u;
    {
        const bool branch_taken_0x6f9148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9148u;
        // 0x6f914c: 0x24e780c8  addiu       $a3, $a3, -0x7F38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9148) {
            ctx->pc = 0x6F916Cu;
            goto label_6f916c;
        }
    }
    ctx->pc = 0x6F9150u;
label_6f9150:
    // 0x6f9150: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9154: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x6f9154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x6f9158: 0x244280b8  addiu       $v0, $v0, -0x7F48
    ctx->pc = 0x6f9158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934712));
    // 0x6f915c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f915cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f9160: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f9164: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f9164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f9168: 0x94670000  lhu         $a3, 0x0($v1)
    ctx->pc = 0x6f9168u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_6f916c:
    // 0x6f916c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f916cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9170: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F9170u;
    SET_GPR_U32(ctx, 31, 0x6F9178u);
    ctx->pc = 0x6F9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9170u;
    // 0x6f9174: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F9170u, 0x6F9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9178u;
label_6f9178:
    // 0x6f9178: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6F9178u;
    {
        const bool branch_taken_0x6f9178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9178u;
        // 0x6f917c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9178) {
            ctx->pc = 0x6F91ACu;
            goto label_6f91ac;
        }
    }
    ctx->pc = 0x6F9180u;
label_6f9180:
    // 0x6f9180: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9184: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x6f9184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x6f9188: 0x244280b8  addiu       $v0, $v0, -0x7F48
    ctx->pc = 0x6f9188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934712));
    // 0x6f918c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f918cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f9190: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f9194: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f9194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f9198: 0x94670000  lhu         $a3, 0x0($v1)
    ctx->pc = 0x6f9198u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f919c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f91a0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F91A0u;
    SET_GPR_U32(ctx, 31, 0x6F91A8u);
    ctx->pc = 0x6F91A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F91A0u;
    // 0x6f91a4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F91A0u, 0x6F91A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F91A8u;
label_6f91a8:
    // 0x6f91a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f91a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f91ac:
    // 0x6f91ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f91acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f91b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F91B0u;
    SET_GPR_U32(ctx, 31, 0x6F91B8u);
    ctx->pc = 0x6F91B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F91B0u;
    // 0x6f91b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F91B0u, 0x6F91B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F91B8u;
label_6f91b8:
    // 0x6f91b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f91b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f91bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f91bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f91c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f91c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f91c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f91c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f91c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F91C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F91CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F91C8u;
        // 0x6f91cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F91C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F91D0u;
}
