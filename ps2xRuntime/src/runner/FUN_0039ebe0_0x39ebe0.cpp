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

// Function: FUN_0039ebe0
// Address: 0x39ebe0 - 0x39ec54
void FUN_0039ebe0_0x39ebe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ebe0_0x39ebe0");
#endif

    switch (ctx->pc) {
        case 0x39ebe0u: goto label_39ebe0;
        case 0x39ebe4u: goto label_39ebe4;
        case 0x39ebe8u: goto label_39ebe8;
        case 0x39ebecu: goto label_39ebec;
        case 0x39ebf0u: goto label_39ebf0;
        case 0x39ebf4u: goto label_39ebf4;
        case 0x39ebf8u: goto label_39ebf8;
        case 0x39ebfcu: goto label_39ebfc;
        case 0x39ec00u: goto label_39ec00;
        case 0x39ec04u: goto label_39ec04;
        case 0x39ec08u: goto label_39ec08;
        case 0x39ec0cu: goto label_39ec0c;
        case 0x39ec10u: goto label_39ec10;
        case 0x39ec14u: goto label_39ec14;
        case 0x39ec18u: goto label_39ec18;
        case 0x39ec1cu: goto label_39ec1c;
        case 0x39ec20u: goto label_39ec20;
        case 0x39ec24u: goto label_39ec24;
        case 0x39ec28u: goto label_39ec28;
        case 0x39ec2cu: goto label_39ec2c;
        case 0x39ec30u: goto label_39ec30;
        case 0x39ec34u: goto label_39ec34;
        case 0x39ec38u: goto label_39ec38;
        case 0x39ec3cu: goto label_39ec3c;
        case 0x39ec40u: goto label_39ec40;
        case 0x39ec44u: goto label_39ec44;
        case 0x39ec48u: goto label_39ec48;
        case 0x39ec4cu: goto label_39ec4c;
        case 0x39ec50u: goto label_39ec50;
        default: break;
    }

    ctx->pc = 0x39ebe0u;

label_39ebe0:
    // 0x39ebe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39ebe4:
    // 0x39ebe4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ebe8:
    // 0x39ebe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39ebe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39ebec:
    // 0x39ebec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39ebf0:
    if (ctx->pc == 0x39EBF0u) {
        ctx->pc = 0x39EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBECu;
        // 0x39ebf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBF4u;
        goto label_39ebf4;
    }
    ctx->pc = 0x39EBECu;
    {
        const bool branch_taken_0x39ebec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBECu;
        // 0x39ebf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ebec) {
            ctx->pc = 0x39EC3Cu;
            goto label_39ec3c;
        }
    }
    ctx->pc = 0x39EBF4u;
label_39ebf4:
    // 0x39ebf4: 0xc0e94b8  jal         func_3A52E0
label_39ebf8:
    if (ctx->pc == 0x39EBF8u) {
        ctx->pc = 0x39EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBF4u;
        // 0x39ebf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBFCu;
        goto label_39ebfc;
    }
    ctx->pc = 0x39EBF4u;
    SET_GPR_U32(ctx, 31, 0x39EBFCu);
    ctx->pc = 0x39EBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EBF4u;
    // 0x39ebf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EBF4u, 0x39EBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EBFCu;
label_39ebfc:
    // 0x39ebfc: 0x8f833bc0  lw          $v1, 0x3BC0($gp)
    ctx->pc = 0x39ebfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ec00:
    // 0x39ec00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39ec00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ec04:
    // 0x39ec04: 0xc0e25bc  jal         func_3896F0
label_39ec08:
    if (ctx->pc == 0x39EC08u) {
        ctx->pc = 0x39EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC04u;
        // 0x39ec08: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC0Cu;
        goto label_39ec0c;
    }
    ctx->pc = 0x39EC04u;
    SET_GPR_U32(ctx, 31, 0x39EC0Cu);
    ctx->pc = 0x39EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC04u;
    // 0x39ec08: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x39EC04u, 0x39EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC0Cu;
label_39ec0c:
    // 0x39ec0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ec0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ec10:
    // 0x39ec10: 0xc116efa  jal         func_45BBE8
label_39ec14:
    if (ctx->pc == 0x39EC14u) {
        ctx->pc = 0x39EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC10u;
        // 0x39ec14: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC18u;
        goto label_39ec18;
    }
    ctx->pc = 0x39EC10u;
    SET_GPR_U32(ctx, 31, 0x39EC18u);
    ctx->pc = 0x39EC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC10u;
    // 0x39ec14: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x39EC10u, 0x39EC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC18u;
label_39ec18:
    // 0x39ec18: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ec18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ec1c:
    // 0x39ec1c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x39ec1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39ec20:
    // 0x39ec20: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x39ec20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39ec24:
    // 0x39ec24: 0xa0f809  jalr        $a1
label_39ec28:
    if (ctx->pc == 0x39EC28u) {
        ctx->pc = 0x39EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC24u;
        // 0x39ec28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC2Cu;
        goto label_39ec2c;
    }
    ctx->pc = 0x39EC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39EC2Cu);
        ctx->pc = 0x39EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC24u;
        // 0x39ec28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EC24u, 0x39EC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39EC2Cu;
label_39ec2c:
    // 0x39ec2c: 0xc0e950e  jal         func_3A5438
label_39ec30:
    if (ctx->pc == 0x39EC30u) {
        ctx->pc = 0x39EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC2Cu;
        // 0x39ec30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC34u;
        goto label_39ec34;
    }
    ctx->pc = 0x39EC2Cu;
    SET_GPR_U32(ctx, 31, 0x39EC34u);
    ctx->pc = 0x39EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC2Cu;
    // 0x39ec30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EC2Cu, 0x39EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC34u;
label_39ec34:
    // 0x39ec34: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ec38:
    if (ctx->pc == 0x39EC38u) {
        ctx->pc = 0x39EC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC34u;
        // 0x39ec38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC3Cu;
        goto label_39ec3c;
    }
    ctx->pc = 0x39EC34u;
    {
        const bool branch_taken_0x39ec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC34u;
        // 0x39ec38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ec34) {
            ctx->pc = 0x39EC48u;
            goto label_39ec48;
        }
    }
    ctx->pc = 0x39EC3Cu;
label_39ec3c:
    // 0x39ec3c: 0xc0e94f0  jal         func_3A53C0
label_39ec40:
    if (ctx->pc == 0x39EC40u) {
        ctx->pc = 0x39EC44u;
        goto label_39ec44;
    }
    ctx->pc = 0x39EC3Cu;
    SET_GPR_U32(ctx, 31, 0x39EC44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EC3Cu, 0x39EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC44u;
label_39ec44:
    // 0x39ec44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39ec44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39ec48:
    // 0x39ec48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ec48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ec4c:
    // 0x39ec4c: 0x3e00008  jr          $ra
label_39ec50:
    if (ctx->pc == 0x39EC50u) {
        ctx->pc = 0x39EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC4Cu;
        // 0x39ec50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC54u;
        goto label_fallthrough_0x39ec4c;
    }
    ctx->pc = 0x39EC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC4Cu;
        // 0x39ec50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ec4c:
    ctx->pc = 0x39EC54u;
}
