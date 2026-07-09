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

// Function: sub_00789A40
// Address: 0x789a40 - 0x789b30
void sub_00789A40_0x789a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789A40_0x789a40");
#endif

    switch (ctx->pc) {
        case 0x789a58u: goto label_789a58;
        case 0x789a90u: goto label_789a90;
        case 0x789ac8u: goto label_789ac8;
        default: break;
    }

    ctx->pc = 0x789a40u;

    // 0x789a40: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x789a40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x789a44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x789a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789a48: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x789A48u;
    {
        const bool branch_taken_0x789a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x789A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789A48u;
        // 0x789a4c: 0x3c080094  lui         $t0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789a48) {
            ctx->pc = 0x789A78u;
            goto label_789a78;
        }
    }
    ctx->pc = 0x789A50u;
    // 0x789a50: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x789a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x789a54: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x789a54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_789a58:
    // 0x789a58: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x789a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x789a5c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x789a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x789a60: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x789a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x789a64: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x789a64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x789a68: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x789a68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x789a6c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x789a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x789a70: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x789A70u;
    {
        const bool branch_taken_0x789a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x789A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789A70u;
        // 0x789a74: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789a70) {
            ctx->pc = 0x789A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789a58;
        }
    }
    ctx->pc = 0x789A78u;
label_789a78:
    // 0x789a78: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x789a78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x789a7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x789a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789a80: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x789A80u;
    {
        const bool branch_taken_0x789a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x789A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789A80u;
        // 0x789a84: 0x24860020  addiu       $a2, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789a80) {
            ctx->pc = 0x789AB0u;
            goto label_789ab0;
        }
    }
    ctx->pc = 0x789A88u;
    // 0x789a88: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x789a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x789a8c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x789a8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_789a90:
    // 0x789a90: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x789a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x789a94: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x789a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x789a98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x789a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x789a9c: 0xac470008  sw          $a3, 0x8($v0)
    ctx->pc = 0x789a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 7));
    // 0x789aa0: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x789aa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x789aa4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x789aa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x789aa8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x789AA8u;
    {
        const bool branch_taken_0x789aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x789AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789AA8u;
        // 0x789aac: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789aa8) {
            ctx->pc = 0x789A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789a90;
        }
    }
    ctx->pc = 0x789AB0u;
label_789ab0:
    // 0x789ab0: 0x9482000e  lhu         $v0, 0xE($a0)
    ctx->pc = 0x789ab0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x789ab4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x789AB4u;
    {
        const bool branch_taken_0x789ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x789AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789AB4u;
        // 0x789ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789ab4) {
            ctx->pc = 0x789AE8u;
            goto label_789ae8;
        }
    }
    ctx->pc = 0x789ABCu;
    // 0x789abc: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x789abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x789ac0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x789ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x789ac4: 0x0  nop
    ctx->pc = 0x789ac4u;
    // NOP
label_789ac8:
    // 0x789ac8: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x789ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x789acc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x789accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x789ad0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x789ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x789ad4: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x789ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
    // 0x789ad8: 0x9482000e  lhu         $v0, 0xE($a0)
    ctx->pc = 0x789ad8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x789adc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x789adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x789ae0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x789AE0u;
    {
        const bool branch_taken_0x789ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x789ae0) {
            ctx->pc = 0x789AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789AE0u;
            // 0x789ae4: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789ac8;
        }
    }
    ctx->pc = 0x789AE8u;
label_789ae8:
    // 0x789ae8: 0x8d024c88  lw          $v0, 0x4C88($t0)
    ctx->pc = 0x789ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 19592)));
    // 0x789aec: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x789AECu;
    {
        const bool branch_taken_0x789aec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x789aec) {
            ctx->pc = 0x789AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789AECu;
            // 0x789af0: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789B00u;
            goto label_789b00;
        }
    }
    ctx->pc = 0x789AF4u;
    // 0x789af4: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x789af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x789af8: 0xad024c88  sw          $v0, 0x4C88($t0)
    ctx->pc = 0x789af8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 19592), GPR_U32(ctx, 2));
    // 0x789afc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x789afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_789b00:
    // 0x789b00: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x789B00u;
    {
        const bool branch_taken_0x789b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x789b00) {
            ctx->pc = 0x789B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789B00u;
            // 0x789b04: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789B14u;
            goto label_789b14;
        }
    }
    ctx->pc = 0x789B08u;
    // 0x789b08: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x789b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x789b0c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x789b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x789b10: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x789b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_789b14:
    // 0x789b14: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x789B14u;
    {
        const bool branch_taken_0x789b14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x789b14) {
            ctx->pc = 0x789B24u;
            goto label_789b24;
        }
    }
    ctx->pc = 0x789B1Cu;
    // 0x789b1c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x789b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x789b20: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x789b20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_789b24:
    // 0x789b24: 0x3e00008  jr          $ra
    ctx->pc = 0x789B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789B24u;
        // 0x789b28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789B2Cu;
    // 0x789b2c: 0x0  nop
    ctx->pc = 0x789b2cu;
    // NOP
}
