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

// Function: FUN_005faaf0
// Address: 0x5faaf0 - 0x5fabd8
void FUN_005faaf0_0x5faaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005faaf0_0x5faaf0");
#endif

    switch (ctx->pc) {
        case 0x5fab14u: goto label_5fab14;
        case 0x5fab20u: goto label_5fab20;
        case 0x5fab28u: goto label_5fab28;
        case 0x5fab3cu: goto label_5fab3c;
        case 0x5fab50u: goto label_5fab50;
        case 0x5fab60u: goto label_5fab60;
        case 0x5fab70u: goto label_5fab70;
        case 0x5fab80u: goto label_5fab80;
        case 0x5fab90u: goto label_5fab90;
        case 0x5faba4u: goto label_5faba4;
        default: break;
    }

    ctx->pc = 0x5faaf0u;

    // 0x5faaf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5faaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5faaf4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5faaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5faaf8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5faaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5faafc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5faafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5fab00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5fab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5fab04: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5fab04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5fab08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fab08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fab0c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5FAB0Cu;
    SET_GPR_U32(ctx, 31, 0x5FAB14u);
    ctx->pc = 0x5FAB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAB0Cu;
    // 0x5fab10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5FAB0Cu, 0x5FAB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAB14u;
label_5fab14:
    // 0x5fab14: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5fab14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fab18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5fab18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fab1c: 0x0  nop
    ctx->pc = 0x5fab1cu;
    // NOP
label_5fab20:
    // 0x5fab20: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FAB20u;
    SET_GPR_U32(ctx, 31, 0x5FAB28u);
    ctx->pc = 0x5FAB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAB20u;
    // 0x5fab24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FAB20u, 0x5FAB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAB28u;
label_5fab28:
    // 0x5fab28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5fab28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fab2c: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5FAB2Cu;
    {
        const bool branch_taken_0x5fab2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAB2Cu;
        // 0x5fab30: 0x26320404  addiu       $s2, $s1, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fab2c) {
            ctx->pc = 0x5FABA4u;
            goto label_5faba4;
        }
    }
    ctx->pc = 0x5FAB34u;
    // 0x5fab34: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FAB34u;
    SET_GPR_U32(ctx, 31, 0x5FAB3Cu);
    ctx->pc = 0x5FAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAB34u;
    // 0x5fab38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FAB34u, 0x5FAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAB3Cu;
label_5fab3c:
    // 0x5fab3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fab3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fab40: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5FAB40u;
    {
        const bool branch_taken_0x5fab40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAB40u;
        // 0x5fab44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fab40) {
            ctx->pc = 0x5FABA4u;
            goto label_5faba4;
        }
    }
    ctx->pc = 0x5FAB48u;
    // 0x5fab48: 0xc181888  jal         func_606220
    ctx->pc = 0x5FAB48u;
    SET_GPR_U32(ctx, 31, 0x5FAB50u);
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5FAB48u, 0x5FAB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAB50u;
label_5fab50:
    // 0x5fab50: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5FAB50u;
    {
        const bool branch_taken_0x5fab50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAB50u;
        // 0x5fab54: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fab50) {
            ctx->pc = 0x5FABA8u;
            goto label_5faba8;
        }
    }
    ctx->pc = 0x5FAB58u;
    // 0x5fab58: 0xc181888  jal         func_606220
    ctx->pc = 0x5FAB58u;
    SET_GPR_U32(ctx, 31, 0x5FAB60u);
    ctx->pc = 0x5FAB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAB58u;
    // 0x5fab5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5FAB58u, 0x5FAB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAB60u;
label_5fab60:
    // 0x5fab60: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5FAB60u;
    {
        const bool branch_taken_0x5fab60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAB60u;
        // 0x5fab64: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fab60) {
            ctx->pc = 0x5FABA8u;
            goto label_5faba8;
        }
    }
    ctx->pc = 0x5FAB68u;
    // 0x5fab68: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FAB68u;
    SET_GPR_U32(ctx, 31, 0x5FAB70u);
    ctx->pc = 0x5FAB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAB68u;
    // 0x5fab6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FAB68u, 0x5FAB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAB70u;
label_5fab70:
    // 0x5fab70: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5FAB70u;
    {
        const bool branch_taken_0x5fab70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAB70u;
        // 0x5fab74: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fab70) {
            ctx->pc = 0x5FABA4u;
            goto label_5faba4;
        }
    }
    ctx->pc = 0x5FAB78u;
    // 0x5fab78: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FAB78u;
    SET_GPR_U32(ctx, 31, 0x5FAB80u);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FAB78u, 0x5FAB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAB80u;
label_5fab80:
    // 0x5fab80: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FAB80u;
    {
        const bool branch_taken_0x5fab80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FAB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAB80u;
        // 0x5fab84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fab80) {
            ctx->pc = 0x5FABA4u;
            goto label_5faba4;
        }
    }
    ctx->pc = 0x5FAB88u;
    // 0x5fab88: 0xc17eaf6  jal         func_5FABD8
    ctx->pc = 0x5FAB88u;
    SET_GPR_U32(ctx, 31, 0x5FAB90u);
    ctx->pc = 0x5FAB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAB88u;
    // 0x5fab8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FABD8u, 0x5FAB88u, 0x5FAB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAB90u;
label_5fab90:
    // 0x5fab90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fab90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fab94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FAB94u;
    {
        const bool branch_taken_0x5fab94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAB94u;
        // 0x5fab98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fab94) {
            ctx->pc = 0x5FABA4u;
            goto label_5faba4;
        }
    }
    ctx->pc = 0x5FAB9Cu;
    // 0x5fab9c: 0xc17eb66  jal         func_5FAD98
    ctx->pc = 0x5FAB9Cu;
    SET_GPR_U32(ctx, 31, 0x5FABA4u);
    ctx->pc = 0x5FAD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FAD98u, 0x5FAB9Cu, 0x5FABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FABA4u;
label_5faba4:
    // 0x5faba4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5faba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5faba8:
    // 0x5faba8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5faba8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5fabac: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5fabacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5fabb0: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x5FABB0u;
    {
        const bool branch_taken_0x5fabb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FABB0u;
        // 0x5fabb4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fabb0) {
            ctx->pc = 0x5FAB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fab20;
        }
    }
    ctx->pc = 0x5FABB8u;
    // 0x5fabb8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5fabb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5fabbc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5fabbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5fabc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5fabc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fabc4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5fabc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fabc8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5fabc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fabcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fabccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fabd0: 0x3e00008  jr          $ra
    ctx->pc = 0x5FABD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FABD0u;
        // 0x5fabd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FABD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FABD8u;
}
