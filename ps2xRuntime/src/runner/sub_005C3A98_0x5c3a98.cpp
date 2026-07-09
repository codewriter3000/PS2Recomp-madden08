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

// Function: sub_005C3A98
// Address: 0x5c3a98 - 0x5c3b40
void sub_005C3A98_0x5c3a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3A98_0x5c3a98");
#endif

    switch (ctx->pc) {
        case 0x5c3ab0u: goto label_5c3ab0;
        case 0x5c3abcu: goto label_5c3abc;
        default: break;
    }

    ctx->pc = 0x5c3a98u;

    // 0x5c3a98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c3a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c3a9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5c3a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c3aa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c3aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c3aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c3aa8: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5C3AA8u;
    SET_GPR_U32(ctx, 31, 0x5C3AB0u);
    ctx->pc = 0x5C3AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3AA8u;
    // 0x5c3aac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5C3AA8u, 0x5C3AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3AB0u;
label_5c3ab0:
    // 0x5c3ab0: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5c3ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5c3ab4: 0xc16bfb0  jal         func_5AFEC0
    ctx->pc = 0x5C3AB4u;
    SET_GPR_U32(ctx, 31, 0x5C3ABCu);
    ctx->pc = 0x5C3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3AB4u;
    // 0x5c3ab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFEC0u, 0x5C3AB4u, 0x5C3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3ABCu;
label_5c3abc:
    // 0x5c3abc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c3abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3ac0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5c3ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c3ac4: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5c3ac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c3ac8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5c3ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c3acc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5c3accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c3ad0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5c3ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5c3ad4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c3ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c3ad8: 0x10a4000a  beq         $a1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x5C3AD8u;
    {
        const bool branch_taken_0x5c3ad8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x5C3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3AD8u;
        // 0x5c3adc: 0x62802b  sltu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3ad8) {
            ctx->pc = 0x5C3B04u;
            goto label_5c3b04;
        }
    }
    ctx->pc = 0x5C3AE0u;
    // 0x5c3ae0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5c3ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5c3ae4: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C3AE4u;
    {
        const bool branch_taken_0x5c3ae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3AE4u;
        // 0x5c3ae8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3ae4) {
            ctx->pc = 0x5C3B04u;
            goto label_5c3b04;
        }
    }
    ctx->pc = 0x5C3AECu;
    // 0x5c3aec: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C3AECu;
    {
        const bool branch_taken_0x5c3aec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c3aec) {
            ctx->pc = 0x5C3AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3AECu;
            // 0x5c3af0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3B08u;
            goto label_5c3b08;
        }
    }
    ctx->pc = 0x5C3AF4u;
    // 0x5c3af4: 0x10a60003  beq         $a1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C3AF4u;
    {
        const bool branch_taken_0x5c3af4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x5C3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3AF4u;
        // 0x5c3af8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3af4) {
            ctx->pc = 0x5C3B04u;
            goto label_5c3b04;
        }
    }
    ctx->pc = 0x5C3AFCu;
    // 0x5c3afc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C3AFCu;
    {
        const bool branch_taken_0x5c3afc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3AFCu;
        // 0x5c3b00: 0x8f8498f8  lw          $a0, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3afc) {
            ctx->pc = 0x5C3B0Cu;
            goto label_5c3b0c;
        }
    }
    ctx->pc = 0x5C3B04u;
label_5c3b04:
    // 0x5c3b04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c3b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c3b08:
    // 0x5c3b08: 0x8f8498f8  lw          $a0, -0x6708($gp)
    ctx->pc = 0x5c3b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
label_5c3b0c:
    // 0x5c3b0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5c3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c3b10: 0x80830102  lb          $v1, 0x102($a0)
    ctx->pc = 0x5c3b10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 258)));
    // 0x5c3b14: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C3B14u;
    {
        const bool branch_taken_0x5c3b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C3B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3B14u;
        // 0x5c3b18: 0x831821  addu        $v1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3b14) {
            ctx->pc = 0x5C3B28u;
            goto label_5c3b28;
        }
    }
    ctx->pc = 0x5C3B1Cu;
    // 0x5c3b1c: 0x806200fc  lb          $v0, 0xFC($v1)
    ctx->pc = 0x5c3b1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 252)));
    // 0x5c3b20: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x5c3b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x5c3b24: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5c3b24u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5c3b28:
    // 0x5c3b28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5c3b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c3b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c3b30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c3b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3b34: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3B34u;
        // 0x5c3b38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3B3Cu;
    // 0x5c3b3c: 0x0  nop
    ctx->pc = 0x5c3b3cu;
    // NOP
}
