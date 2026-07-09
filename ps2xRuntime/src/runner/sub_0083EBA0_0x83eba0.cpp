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

// Function: sub_0083EBA0
// Address: 0x83eba0 - 0x83ec78
void sub_0083EBA0_0x83eba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083EBA0_0x83eba0");
#endif

    ctx->pc = 0x83eba0u;

    // 0x83eba0: 0x8f835ad8  lw          $v1, 0x5AD8($gp)
    ctx->pc = 0x83eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23256)));
    // 0x83eba4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x83eba4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eba8: 0x8f824ddc  lw          $v0, 0x4DDC($gp)
    ctx->pc = 0x83eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83ebac: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x83ebacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x83ebb0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x83ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83ebb4: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x83ebb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83ebb8: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83EBB8u;
    {
        const bool branch_taken_0x83ebb8 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x83EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EBB8u;
        // 0x83ebbc: 0xaf835ad8  sw          $v1, 0x5AD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ebb8) {
            ctx->pc = 0x83EBD0u;
            goto label_83ebd0;
        }
    }
    ctx->pc = 0x83EBC0u;
    // 0x83ebc0: 0x8f824dd8  lw          $v0, 0x4DD8($gp)
    ctx->pc = 0x83ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
    // 0x83ebc4: 0x881804  sllv        $v1, $t0, $a0
    ctx->pc = 0x83ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 4) & 0x1F));
    // 0x83ebc8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x83EBC8u;
    {
        const bool branch_taken_0x83ebc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EBC8u;
        // 0x83ebcc: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ebc8) {
            ctx->pc = 0x83EBF4u;
            goto label_83ebf4;
        }
    }
    ctx->pc = 0x83EBD0u;
label_83ebd0:
    // 0x83ebd0: 0x4810007  bgez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83EBD0u;
    {
        const bool branch_taken_0x83ebd0 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x83EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EBD0u;
        // 0x83ebd4: 0x8f824dd8  lw          $v0, 0x4DD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ebd0) {
            ctx->pc = 0x83EBF0u;
            goto label_83ebf0;
        }
    }
    ctx->pc = 0x83EBD8u;
    // 0x83ebd8: 0x8f834dd8  lw          $v1, 0x4DD8($gp)
    ctx->pc = 0x83ebd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
    // 0x83ebdc: 0x41023  negu        $v0, $a0
    ctx->pc = 0x83ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x83ebe0: 0x481006  srlv        $v0, $t0, $v0
    ctx->pc = 0x83ebe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 2) & 0x1F));
    // 0x83ebe4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x83ebe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x83ebe8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83EBE8u;
    {
        const bool branch_taken_0x83ebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EBE8u;
        // 0x83ebec: 0xaf834dd8  sw          $v1, 0x4DD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ebe8) {
            ctx->pc = 0x83EBF8u;
            goto label_83ebf8;
        }
    }
    ctx->pc = 0x83EBF0u;
label_83ebf0:
    // 0x83ebf0: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x83ebf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
label_83ebf4:
    // 0x83ebf4: 0xaf824dd8  sw          $v0, 0x4DD8($gp)
    ctx->pc = 0x83ebf4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 2));
label_83ebf8:
    // 0x83ebf8: 0x8f824ddc  lw          $v0, 0x4DDC($gp)
    ctx->pc = 0x83ebf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83ebfc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x83ebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83ec00: 0x441001a  bgez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x83EC00u;
    {
        const bool branch_taken_0x83ec00 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x83EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EC00u;
        // 0x83ec04: 0xaf824ddc  sw          $v0, 0x4DDC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19932), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ec00) {
            ctx->pc = 0x83EC6Cu;
            goto label_83ec6c;
        }
    }
    ctx->pc = 0x83EC08u;
    // 0x83ec08: 0x8f854dd8  lw          $a1, 0x4DD8($gp)
    ctx->pc = 0x83ec08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
    // 0x83ec0c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x83ec0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x83ec10: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x83ec10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x83ec14: 0x30a4ff00  andi        $a0, $a1, 0xFF00
    ctx->pc = 0x83ec14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x83ec18: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x83ec18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x83ec1c: 0x51a02  srl         $v1, $a1, 8
    ctx->pc = 0x83ec1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x83ec20: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x83ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x83ec24: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x83ec24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x83ec28: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x83ec28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x83ec2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x83ec2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x83ec30: 0x52e02  srl         $a1, $a1, 24
    ctx->pc = 0x83ec30u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x83ec34: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x83ec34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x83ec38: 0xaf824dd8  sw          $v0, 0x4DD8($gp)
    ctx->pc = 0x83ec38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 2));
    // 0x83ec3c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x83ec3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x83ec40: 0x8f834ddc  lw          $v1, 0x4DDC($gp)
    ctx->pc = 0x83ec40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83ec44: 0x24620020  addiu       $v0, $v1, 0x20
    ctx->pc = 0x83ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x83ec48: 0x10470005  beq         $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x83EC48u;
    {
        const bool branch_taken_0x83ec48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x83EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EC48u;
        // 0x83ec4c: 0xaf824ddc  sw          $v0, 0x4DDC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19932), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ec48) {
            ctx->pc = 0x83EC60u;
            goto label_83ec60;
        }
    }
    ctx->pc = 0x83EC50u;
    // 0x83ec50: 0x24620021  addiu       $v0, $v1, 0x21
    ctx->pc = 0x83ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 33));
    // 0x83ec54: 0x481004  sllv        $v0, $t0, $v0
    ctx->pc = 0x83ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 2) & 0x1F));
    // 0x83ec58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83EC58u;
    {
        const bool branch_taken_0x83ec58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EC58u;
        // 0x83ec5c: 0xaf824dd8  sw          $v0, 0x4DD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ec58) {
            ctx->pc = 0x83EC64u;
            goto label_83ec64;
        }
    }
    ctx->pc = 0x83EC60u;
label_83ec60:
    // 0x83ec60: 0xaf804dd8  sw          $zero, 0x4DD8($gp)
    ctx->pc = 0x83ec60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 0));
label_83ec64:
    // 0x83ec64: 0x3e00008  jr          $ra
    ctx->pc = 0x83EC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EC64u;
        // 0x83ec68: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83EC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83EC6Cu;
label_83ec6c:
    // 0x83ec6c: 0x3e00008  jr          $ra
    ctx->pc = 0x83EC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EC6Cu;
        // 0x83ec70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83EC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83EC74u;
    // 0x83ec74: 0x0  nop
    ctx->pc = 0x83ec74u;
    // NOP
}
