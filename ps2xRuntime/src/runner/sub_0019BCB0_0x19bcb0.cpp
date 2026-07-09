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

// Function: sub_0019BCB0
// Address: 0x19bcb0 - 0x19bd90
void sub_0019BCB0_0x19bcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BCB0_0x19bcb0");
#endif

    switch (ctx->pc) {
        case 0x19bcfcu: goto label_19bcfc;
        case 0x19bd14u: goto label_19bd14;
        case 0x19bd5cu: goto label_19bd5c;
        case 0x19bd74u: goto label_19bd74;
        default: break;
    }

    ctx->pc = 0x19bcb0u;

    // 0x19bcb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19bcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19bcb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19bcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19bcb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19bcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19bcbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19bcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19bcc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19bcc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bcc4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19bcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19bcc8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19bcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19bccc: 0x24a57350  addiu       $a1, $a1, 0x7350
    ctx->pc = 0x19bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29520));
    // 0x19bcd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19bcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19bcd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bcd8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19bcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19bcdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19bcdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bce0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19bce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19bce4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19bce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bce8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19bce8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19bcec: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19bcecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19bcf0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19bcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19bcf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BCF4u;
    SET_GPR_U32(ctx, 31, 0x19BCFCu);
    ctx->pc = 0x19BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BCF4u;
    // 0x19bcf8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BCF4u, 0x19BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BCFCu;
label_19bcfc:
    // 0x19bcfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bd00: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BD00u;
    {
        const bool branch_taken_0x19bd00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD00u;
        // 0x19bd04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd00) {
            ctx->pc = 0x19BD18u;
            goto label_19bd18;
        }
    }
    ctx->pc = 0x19BD08u;
    // 0x19bd08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19bd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bd0c: 0xc066dfc  jal         func_19B7F0
    ctx->pc = 0x19BD0Cu;
    SET_GPR_U32(ctx, 31, 0x19BD14u);
    ctx->pc = 0x19BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BD0Cu;
    // 0x19bd10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B7F0u, 0x19BD0Cu, 0x19BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD14u;
label_19bd14:
    // 0x19bd14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bd18:
    // 0x19bd18: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BD18u;
    {
        const bool branch_taken_0x19bd18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD18u;
        // 0x19bd1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd18) {
            ctx->pc = 0x19BD3Cu;
            goto label_19bd3c;
        }
    }
    ctx->pc = 0x19BD20u;
    // 0x19bd20: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19bd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19bd24: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BD24u;
    {
        const bool branch_taken_0x19bd24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD24u;
        // 0x19bd28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd24) {
            ctx->pc = 0x19BD3Cu;
            goto label_19bd3c;
        }
    }
    ctx->pc = 0x19BD2Cu;
    // 0x19bd2c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BD2Cu;
    {
        const bool branch_taken_0x19bd2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD2Cu;
        // 0x19bd30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd2c) {
            ctx->pc = 0x19BD3Cu;
            goto label_19bd3c;
        }
    }
    ctx->pc = 0x19BD34u;
    // 0x19bd34: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BD34u;
    {
        const bool branch_taken_0x19bd34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD34u;
        // 0x19bd38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd34) {
            ctx->pc = 0x19BD44u;
            goto label_19bd44;
        }
    }
    ctx->pc = 0x19BD3Cu;
label_19bd3c:
    // 0x19bd3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bd40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19bd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19bd44:
    // 0x19bd44: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19BD44u;
    {
        const bool branch_taken_0x19bd44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD44u;
        // 0x19bd48: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd44) {
            ctx->pc = 0x19BD64u;
            goto label_19bd64;
        }
    }
    ctx->pc = 0x19BD4Cu;
    // 0x19bd4c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19BD4Cu;
    {
        const bool branch_taken_0x19bd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD4Cu;
        // 0x19bd50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd4c) {
            ctx->pc = 0x19BD74u;
            goto label_19bd74;
        }
    }
    ctx->pc = 0x19BD54u;
    // 0x19bd54: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19BD54u;
    SET_GPR_U32(ctx, 31, 0x19BD5Cu);
    ctx->pc = 0x19BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BD54u;
    // 0x19bd58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19BD54u, 0x19BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD5Cu;
label_19bd5c:
    // 0x19bd5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19BD5Cu;
    {
        const bool branch_taken_0x19bd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD5Cu;
        // 0x19bd60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd5c) {
            ctx->pc = 0x19BD74u;
            goto label_19bd74;
        }
    }
    ctx->pc = 0x19BD64u;
label_19bd64:
    // 0x19bd64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19BD64u;
    {
        const bool branch_taken_0x19bd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD64u;
        // 0x19bd68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd64) {
            ctx->pc = 0x19BD78u;
            goto label_19bd78;
        }
    }
    ctx->pc = 0x19BD6Cu;
    // 0x19bd6c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19BD6Cu;
    SET_GPR_U32(ctx, 31, 0x19BD74u);
    ctx->pc = 0x19BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BD6Cu;
    // 0x19bd70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19BD6Cu, 0x19BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD74u;
label_19bd74:
    // 0x19bd74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19bd74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19bd78:
    // 0x19bd78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19bd78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19bd7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19bd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19bd80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19bd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19bd84: 0x3e00008  jr          $ra
    ctx->pc = 0x19BD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD84u;
        // 0x19bd88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BD8Cu;
    // 0x19bd8c: 0x0  nop
    ctx->pc = 0x19bd8cu;
    // NOP
}
