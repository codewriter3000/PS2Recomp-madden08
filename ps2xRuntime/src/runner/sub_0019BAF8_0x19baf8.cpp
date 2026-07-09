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

// Function: sub_0019BAF8
// Address: 0x19baf8 - 0x19bbd8
void sub_0019BAF8_0x19baf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BAF8_0x19baf8");
#endif

    switch (ctx->pc) {
        case 0x19bb44u: goto label_19bb44;
        case 0x19bb5cu: goto label_19bb5c;
        case 0x19bba4u: goto label_19bba4;
        case 0x19bbbcu: goto label_19bbbc;
        default: break;
    }

    ctx->pc = 0x19baf8u;

    // 0x19baf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19baf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19bafc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19bafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19bb00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19bb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19bb04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19bb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19bb08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19bb08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb0c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19bb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19bb10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19bb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19bb14: 0x24a57350  addiu       $a1, $a1, 0x7350
    ctx->pc = 0x19bb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29520));
    // 0x19bb18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19bb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19bb1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb20: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19bb20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19bb24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19bb24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19bb2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19bb2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb30: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19bb30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19bb34: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19bb34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19bb38: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19bb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19bb3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BB3Cu;
    SET_GPR_U32(ctx, 31, 0x19BB44u);
    ctx->pc = 0x19BB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BB3Cu;
    // 0x19bb40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BB3Cu, 0x19BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BB44u;
label_19bb44:
    // 0x19bb44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bb44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb48: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BB48u;
    {
        const bool branch_taken_0x19bb48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB48u;
        // 0x19bb4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bb48) {
            ctx->pc = 0x19BB60u;
            goto label_19bb60;
        }
    }
    ctx->pc = 0x19BB50u;
    // 0x19bb50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19bb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb54: 0xc066dfc  jal         func_19B7F0
    ctx->pc = 0x19BB54u;
    SET_GPR_U32(ctx, 31, 0x19BB5Cu);
    ctx->pc = 0x19BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BB54u;
    // 0x19bb58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B7F0u, 0x19BB54u, 0x19BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BB5Cu;
label_19bb5c:
    // 0x19bb5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bb60:
    // 0x19bb60: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BB60u;
    {
        const bool branch_taken_0x19bb60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB60u;
        // 0x19bb64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bb60) {
            ctx->pc = 0x19BB84u;
            goto label_19bb84;
        }
    }
    ctx->pc = 0x19BB68u;
    // 0x19bb68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19bb6c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BB6Cu;
    {
        const bool branch_taken_0x19bb6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB6Cu;
        // 0x19bb70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bb6c) {
            ctx->pc = 0x19BB84u;
            goto label_19bb84;
        }
    }
    ctx->pc = 0x19BB74u;
    // 0x19bb74: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BB74u;
    {
        const bool branch_taken_0x19bb74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB74u;
        // 0x19bb78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bb74) {
            ctx->pc = 0x19BB84u;
            goto label_19bb84;
        }
    }
    ctx->pc = 0x19BB7Cu;
    // 0x19bb7c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BB7Cu;
    {
        const bool branch_taken_0x19bb7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB7Cu;
        // 0x19bb80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bb7c) {
            ctx->pc = 0x19BB8Cu;
            goto label_19bb8c;
        }
    }
    ctx->pc = 0x19BB84u;
label_19bb84:
    // 0x19bb84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19bb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bb88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19bb8c:
    // 0x19bb8c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19BB8Cu;
    {
        const bool branch_taken_0x19bb8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB8Cu;
        // 0x19bb90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bb8c) {
            ctx->pc = 0x19BBACu;
            goto label_19bbac;
        }
    }
    ctx->pc = 0x19BB94u;
    // 0x19bb94: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19BB94u;
    {
        const bool branch_taken_0x19bb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BB94u;
        // 0x19bb98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bb94) {
            ctx->pc = 0x19BBBCu;
            goto label_19bbbc;
        }
    }
    ctx->pc = 0x19BB9Cu;
    // 0x19bb9c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19BB9Cu;
    SET_GPR_U32(ctx, 31, 0x19BBA4u);
    ctx->pc = 0x19BBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BB9Cu;
    // 0x19bba0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19BB9Cu, 0x19BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BBA4u;
label_19bba4:
    // 0x19bba4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19BBA4u;
    {
        const bool branch_taken_0x19bba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BBA4u;
        // 0x19bba8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bba4) {
            ctx->pc = 0x19BBBCu;
            goto label_19bbbc;
        }
    }
    ctx->pc = 0x19BBACu;
label_19bbac:
    // 0x19bbac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19BBACu;
    {
        const bool branch_taken_0x19bbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BBACu;
        // 0x19bbb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bbac) {
            ctx->pc = 0x19BBC0u;
            goto label_19bbc0;
        }
    }
    ctx->pc = 0x19BBB4u;
    // 0x19bbb4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19BBB4u;
    SET_GPR_U32(ctx, 31, 0x19BBBCu);
    ctx->pc = 0x19BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BBB4u;
    // 0x19bbb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19BBB4u, 0x19BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BBBCu;
label_19bbbc:
    // 0x19bbbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19bbbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19bbc0:
    // 0x19bbc0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19bbc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19bbc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19bbc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19bbc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19bbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19bbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x19BBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BBCCu;
        // 0x19bbd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BBD4u;
    // 0x19bbd4: 0x0  nop
    ctx->pc = 0x19bbd4u;
    // NOP
}
