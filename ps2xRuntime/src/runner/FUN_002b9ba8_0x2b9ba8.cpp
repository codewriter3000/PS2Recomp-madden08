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

// Function: FUN_002b9ba8
// Address: 0x2b9ba8 - 0x2b9c60
void FUN_002b9ba8_0x2b9ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9ba8_0x2b9ba8");
#endif

    switch (ctx->pc) {
        case 0x2b9bd0u: goto label_2b9bd0;
        case 0x2b9c18u: goto label_2b9c18;
        default: break;
    }

    ctx->pc = 0x2b9ba8u;

    // 0x2b9ba8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2b9ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2b9bac: 0x978d03aa  lhu         $t5, 0x3AA($gp)
    ctx->pc = 0x2b9bacu;
    SET_GPR_U32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9bb0: 0x8c7829f0  lw          $t8, 0x29F0($v1)
    ctx->pc = 0x2b9bb0u;
    SET_GPR_S32(ctx, 24, (int32_t)FAST_READ32(0x9429F0u));
    // 0x2b9bb4: 0x247929f0  addiu       $t9, $v1, 0x29F0
    ctx->pc = 0x2b9bb4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 3), 10736));
    // 0x2b9bb8: 0x978803a4  lhu         $t0, 0x3A4($gp)
    ctx->pc = 0x2b9bb8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 932)));
    // 0x2b9bbc: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x2b9bbcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9bc0: 0x978c03a0  lhu         $t4, 0x3A0($gp)
    ctx->pc = 0x2b9bc0u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 928)));
    // 0x2b9bc4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2b9bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b9bc8: 0x8f8e039c  lw          $t6, 0x39C($gp)
    ctx->pc = 0x2b9bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 924)));
    // 0x2b9bcc: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x2b9bccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2b9bd0:
    // 0x2b9bd0: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9BD0u;
    {
        const bool branch_taken_0x2b9bd0 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x2B9BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9BD0u;
        // 0x2b9bd4: 0x10c102a  slt         $v0, $t0, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9bd0) {
            ctx->pc = 0x2B9BE0u;
            goto label_2b9be0;
        }
    }
    ctx->pc = 0x2B9BD8u;
    // 0x2b9bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B9BD8u;
    {
        const bool branch_taken_0x2b9bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9BD8u;
        // 0x2b9bdc: 0x2588ffff  addiu       $t0, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9bd8) {
            ctx->pc = 0x2B9BE4u;
            goto label_2b9be4;
        }
    }
    ctx->pc = 0x2B9BE0u;
label_2b9be0:
    // 0x2b9be0: 0x2400a  movz        $t0, $zero, $v0
    ctx->pc = 0x2b9be0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
label_2b9be4:
    // 0x2b9be4: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x2b9be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2b9be8: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x2b9be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x2b9bec: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2B9BECu;
    {
        const bool branch_taken_0x2b9bec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9BECu;
        // 0x2b9bf0: 0x8c4a0000  lw          $t2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9bec) {
            ctx->pc = 0x2B9C40u;
            goto label_2b9c40;
        }
    }
    ctx->pc = 0x2B9BF4u;
    // 0x2b9bf4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2b9bf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9bf8: 0x11a00011  beqz        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B9BF8u;
    {
        const bool branch_taken_0x2b9bf8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9BF8u;
        // 0x2b9bfc: 0x31ebffff  andi        $t3, $t7, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9bf8) {
            ctx->pc = 0x2B9C40u;
            goto label_2b9c40;
        }
    }
    ctx->pc = 0x2B9C00u;
    // 0x2b9c00: 0x1158000d  beq         $t2, $t8, . + 4 + (0xD << 2)
    ctx->pc = 0x2B9C00u;
    {
        const bool branch_taken_0x2b9c00 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 24));
        ctx->pc = 0x2B9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9C00u;
        // 0x2b9c04: 0xeb102b  sltu        $v0, $a3, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9c00) {
            ctx->pc = 0x2B9C38u;
            goto label_2b9c38;
        }
    }
    ctx->pc = 0x2B9C08u;
    // 0x2b9c08: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x2b9c08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9c0c: 0x320302d  daddu       $a2, $t9, $zero
    ctx->pc = 0x2b9c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9c10: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2b9c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b9c14: 0x0  nop
    ctx->pc = 0x2b9c14u;
    // NOP
label_2b9c18:
    // 0x2b9c18: 0xe9102b  sltu        $v0, $a3, $t1
    ctx->pc = 0x2b9c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x2b9c1c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B9C1Cu;
    {
        const bool branch_taken_0x2b9c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9C1Cu;
        // 0x2b9c20: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9c1c) {
            ctx->pc = 0x2B9C40u;
            goto label_2b9c40;
        }
    }
    ctx->pc = 0x2B9C24u;
    // 0x2b9c24: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2b9c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b9c28: 0x0  nop
    ctx->pc = 0x2b9c28u;
    // NOP
    // 0x2b9c2c: 0x5542fffa  bnel        $t2, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B9C2Cu;
    {
        const bool branch_taken_0x2b9c2c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b9c2c) {
            ctx->pc = 0x2B9C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9C2Cu;
            // 0x2b9c30: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9c18;
        }
    }
    ctx->pc = 0x2B9C34u;
    // 0x2b9c34: 0xeb102b  sltu        $v0, $a3, $t3
    ctx->pc = 0x2b9c34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
label_2b9c38:
    // 0x2b9c38: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B9C38u;
    {
        const bool branch_taken_0x2b9c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9c38) {
            ctx->pc = 0x2B9C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9C38u;
            // 0x2b9c3c: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9bd0;
        }
    }
    ctx->pc = 0x2B9C40u;
label_2b9c40:
    // 0x2b9c40: 0x978203a8  lhu         $v0, 0x3A8($gp)
    ctx->pc = 0x2b9c40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 936)));
    // 0x2b9c44: 0x246329f0  addiu       $v1, $v1, 0x29F0
    ctx->pc = 0x2b9c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10736));
    // 0x2b9c48: 0xa78803a4  sh          $t0, 0x3A4($gp)
    ctx->pc = 0x2b9c48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 932), (uint16_t)GPR_U32(ctx, 8));
    // 0x2b9c4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b9c50: 0xa78a03a6  sh          $t2, 0x3A6($gp)
    ctx->pc = 0x2b9c50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 934), (uint16_t)GPR_U32(ctx, 10));
    // 0x2b9c54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b9c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b9c58: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9C58u;
        // 0x2b9c5c: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9C60u;
}
