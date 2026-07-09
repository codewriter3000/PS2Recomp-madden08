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

// Function: sub_0019BA20
// Address: 0x19ba20 - 0x19baf8
void sub_0019BA20_0x19ba20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BA20_0x19ba20");
#endif

    switch (ctx->pc) {
        case 0x19ba64u: goto label_19ba64;
        case 0x19ba7cu: goto label_19ba7c;
        case 0x19bac4u: goto label_19bac4;
        case 0x19badcu: goto label_19badc;
        default: break;
    }

    ctx->pc = 0x19ba20u;

    // 0x19ba20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19ba20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19ba24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19ba28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19ba28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19ba2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19ba2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19ba30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19ba30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba34: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x19ba34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba38: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19ba38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19ba3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19ba3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19ba40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ba40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ba44: 0x24a57b18  addiu       $a1, $a1, 0x7B18
    ctx->pc = 0x19ba44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31512));
    // 0x19ba48: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19ba48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19ba4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ba4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba50: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19ba50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19ba54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19ba54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba58: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19ba58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19ba5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BA5Cu;
    SET_GPR_U32(ctx, 31, 0x19BA64u);
    ctx->pc = 0x19BA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BA5Cu;
    // 0x19ba60: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BA5Cu, 0x19BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA64u;
label_19ba64:
    // 0x19ba64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ba64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba68: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BA68u;
    {
        const bool branch_taken_0x19ba68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA68u;
        // 0x19ba6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ba68) {
            ctx->pc = 0x19BA80u;
            goto label_19ba80;
        }
    }
    ctx->pc = 0x19BA70u;
    // 0x19ba70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19ba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba74: 0xc066dfc  jal         func_19B7F0
    ctx->pc = 0x19BA74u;
    SET_GPR_U32(ctx, 31, 0x19BA7Cu);
    ctx->pc = 0x19BA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BA74u;
    // 0x19ba78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B7F0u, 0x19BA74u, 0x19BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA7Cu;
label_19ba7c:
    // 0x19ba7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ba7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ba80:
    // 0x19ba80: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BA80u;
    {
        const bool branch_taken_0x19ba80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA80u;
        // 0x19ba84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ba80) {
            ctx->pc = 0x19BAA4u;
            goto label_19baa4;
        }
    }
    ctx->pc = 0x19BA88u;
    // 0x19ba88: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19ba8c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BA8Cu;
    {
        const bool branch_taken_0x19ba8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA8Cu;
        // 0x19ba90: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ba8c) {
            ctx->pc = 0x19BAA4u;
            goto label_19baa4;
        }
    }
    ctx->pc = 0x19BA94u;
    // 0x19ba94: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BA94u;
    {
        const bool branch_taken_0x19ba94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA94u;
        // 0x19ba98: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ba94) {
            ctx->pc = 0x19BAA4u;
            goto label_19baa4;
        }
    }
    ctx->pc = 0x19BA9Cu;
    // 0x19ba9c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BA9Cu;
    {
        const bool branch_taken_0x19ba9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA9Cu;
        // 0x19baa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ba9c) {
            ctx->pc = 0x19BAACu;
            goto label_19baac;
        }
    }
    ctx->pc = 0x19BAA4u;
label_19baa4:
    // 0x19baa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19baa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19baac:
    // 0x19baac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19BAACu;
    {
        const bool branch_taken_0x19baac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BAACu;
        // 0x19bab0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19baac) {
            ctx->pc = 0x19BACCu;
            goto label_19bacc;
        }
    }
    ctx->pc = 0x19BAB4u;
    // 0x19bab4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19BAB4u;
    {
        const bool branch_taken_0x19bab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BAB4u;
        // 0x19bab8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bab4) {
            ctx->pc = 0x19BADCu;
            goto label_19badc;
        }
    }
    ctx->pc = 0x19BABCu;
    // 0x19babc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19BABCu;
    SET_GPR_U32(ctx, 31, 0x19BAC4u);
    ctx->pc = 0x19BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BABCu;
    // 0x19bac0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19BABCu, 0x19BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BAC4u;
label_19bac4:
    // 0x19bac4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19BAC4u;
    {
        const bool branch_taken_0x19bac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BAC4u;
        // 0x19bac8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bac4) {
            ctx->pc = 0x19BADCu;
            goto label_19badc;
        }
    }
    ctx->pc = 0x19BACCu;
label_19bacc:
    // 0x19bacc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19BACCu;
    {
        const bool branch_taken_0x19bacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BACCu;
        // 0x19bad0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bacc) {
            ctx->pc = 0x19BAE0u;
            goto label_19bae0;
        }
    }
    ctx->pc = 0x19BAD4u;
    // 0x19bad4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19BAD4u;
    SET_GPR_U32(ctx, 31, 0x19BADCu);
    ctx->pc = 0x19BAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BAD4u;
    // 0x19bad8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19BAD4u, 0x19BADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BADCu;
label_19badc:
    // 0x19badc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19badcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19bae0:
    // 0x19bae0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19bae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19bae4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19bae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19bae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19bae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19baec: 0x3e00008  jr          $ra
    ctx->pc = 0x19BAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BAECu;
        // 0x19baf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BAF4u;
    // 0x19baf4: 0x0  nop
    ctx->pc = 0x19baf4u;
    // NOP
}
