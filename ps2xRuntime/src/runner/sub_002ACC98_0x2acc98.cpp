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

// Function: sub_002ACC98
// Address: 0x2acc98 - 0x2acda0
void sub_002ACC98_0x2acc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ACC98_0x2acc98");
#endif

    switch (ctx->pc) {
        case 0x2accdcu: goto label_2accdc;
        case 0x2acd34u: goto label_2acd34;
        default: break;
    }

    ctx->pc = 0x2acc98u;

    // 0x2acc98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2acc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2acc9c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2acc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2acca0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2acca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2acca4: 0x30c9ffff  andi        $t1, $a2, 0xFFFF
    ctx->pc = 0x2acca4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2acca8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2acca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2accac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2accacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2accb0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2accb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2accb4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2accb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2accb8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2accb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2accbc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2accbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2accc0: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x2accc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2accc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2accc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2accc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2accc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2acccc: 0x24a5ffa8  addiu       $a1, $a1, -0x58
    ctx->pc = 0x2accccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967208));
    // 0x2accd0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2accd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2accd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ACCD4u;
    SET_GPR_U32(ctx, 31, 0x2ACCDCu);
    ctx->pc = 0x2ACCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACCD4u;
    // 0x2accd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ACCD4u, 0x2ACCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACCDCu;
label_2accdc:
    // 0x2accdc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2accdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acce0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACCE0u;
    {
        const bool branch_taken_0x2acce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACCE0u;
        // 0x2acce4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acce0) {
            ctx->pc = 0x2ACD04u;
            goto label_2acd04;
        }
    }
    ctx->pc = 0x2ACCE8u;
    // 0x2acce8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2acce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2accec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ACCECu;
    {
        const bool branch_taken_0x2accec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACCECu;
        // 0x2accf0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2accec) {
            ctx->pc = 0x2ACD04u;
            goto label_2acd04;
        }
    }
    ctx->pc = 0x2ACCF4u;
    // 0x2accf4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACCF4u;
    {
        const bool branch_taken_0x2accf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACCF4u;
        // 0x2accf8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2accf4) {
            ctx->pc = 0x2ACD04u;
            goto label_2acd04;
        }
    }
    ctx->pc = 0x2ACCFCu;
    // 0x2accfc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACCFCu;
    {
        const bool branch_taken_0x2accfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ACD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACCFCu;
        // 0x2acd00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2accfc) {
            ctx->pc = 0x2ACD0Cu;
            goto label_2acd0c;
        }
    }
    ctx->pc = 0x2ACD04u;
label_2acd04:
    // 0x2acd04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2acd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2acd08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2acd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2acd0c:
    // 0x2acd0c: 0x5482001f  bnel        $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2ACD0Cu;
    {
        const bool branch_taken_0x2acd0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2acd0c) {
            ctx->pc = 0x2ACD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACD0Cu;
            // 0x2acd10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACD8Cu;
            goto label_2acd8c;
        }
    }
    ctx->pc = 0x2ACD14u;
    // 0x2acd14: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2acd14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2acd18: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2acd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2acd1c: 0x10e2001a  beq         $a3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2ACD1Cu;
    {
        const bool branch_taken_0x2acd1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD1Cu;
        // 0x2acd20: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acd1c) {
            ctx->pc = 0x2ACD88u;
            goto label_2acd88;
        }
    }
    ctx->pc = 0x2ACD24u;
    // 0x2acd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2acd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acd28: 0x24a50000  addiu       $a1, $a1, 0x0
    ctx->pc = 0x2acd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 0));
    // 0x2acd2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ACD2Cu;
    SET_GPR_U32(ctx, 31, 0x2ACD34u);
    ctx->pc = 0x2ACD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACD2Cu;
    // 0x2acd30: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ACD2Cu, 0x2ACD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACD34u;
label_2acd34:
    // 0x2acd34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2acd34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acd38: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACD38u;
    {
        const bool branch_taken_0x2acd38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD38u;
        // 0x2acd3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acd38) {
            ctx->pc = 0x2ACD5Cu;
            goto label_2acd5c;
        }
    }
    ctx->pc = 0x2ACD40u;
    // 0x2acd40: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2acd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2acd44: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ACD44u;
    {
        const bool branch_taken_0x2acd44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD44u;
        // 0x2acd48: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acd44) {
            ctx->pc = 0x2ACD5Cu;
            goto label_2acd5c;
        }
    }
    ctx->pc = 0x2ACD4Cu;
    // 0x2acd4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACD4Cu;
    {
        const bool branch_taken_0x2acd4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD4Cu;
        // 0x2acd50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acd4c) {
            ctx->pc = 0x2ACD5Cu;
            goto label_2acd5c;
        }
    }
    ctx->pc = 0x2ACD54u;
    // 0x2acd54: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACD54u;
    {
        const bool branch_taken_0x2acd54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ACD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD54u;
        // 0x2acd58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acd54) {
            ctx->pc = 0x2ACD64u;
            goto label_2acd64;
        }
    }
    ctx->pc = 0x2ACD5Cu;
label_2acd5c:
    // 0x2acd5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2acd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2acd60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2acd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2acd64:
    // 0x2acd64: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2ACD64u;
    {
        const bool branch_taken_0x2acd64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2acd64) {
            ctx->pc = 0x2ACD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACD64u;
            // 0x2acd68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACD8Cu;
            goto label_2acd8c;
        }
    }
    ctx->pc = 0x2ACD6Cu;
    // 0x2acd6c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2acd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2acd70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2acd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2acd74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2acd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2acd78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2acd78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2acd7c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2acd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2acd80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2acd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2acd84: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2acd84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2acd88:
    // 0x2acd88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2acd88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2acd8c:
    // 0x2acd8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2acd8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acd90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2acd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acd94: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD94u;
        // 0x2acd98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACD9Cu;
    // 0x2acd9c: 0x0  nop
    ctx->pc = 0x2acd9cu;
    // NOP
}
