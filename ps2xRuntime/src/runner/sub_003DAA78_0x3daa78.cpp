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

// Function: sub_003DAA78
// Address: 0x3daa78 - 0x3dab28
void sub_003DAA78_0x3daa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAA78_0x3daa78");
#endif

    switch (ctx->pc) {
        case 0x3daa8cu: goto label_3daa8c;
        case 0x3daae0u: goto label_3daae0;
        default: break;
    }

    ctx->pc = 0x3daa78u;

    // 0x3daa78: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3daa78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3daa7c: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x3daa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x3daa80: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x3daa80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3daa84: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DAA84u;
    {
        const bool branch_taken_0x3daa84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3daa84) {
            ctx->pc = 0x3DAA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAA84u;
            // 0x3daa88: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAA94u;
            goto label_3daa94;
        }
    }
    ctx->pc = 0x3DAA8Cu;
label_3daa8c:
    // 0x3daa8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA8Cu;
        // 0x3daa90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAA94u;
label_3daa94:
    // 0x3daa94: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x3daa94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3daa98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3daa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3daa9c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x3daa9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3daaa0: 0x10e0fffa  beqz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DAAA0u;
    {
        const bool branch_taken_0x3daaa0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3daaa0) {
            ctx->pc = 0x3DAA8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3daa8c;
        }
    }
    ctx->pc = 0x3DAAA8u;
    // 0x3daaa8: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x3daaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x3daaac: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x3daaacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3daab0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DAAB0u;
    {
        const bool branch_taken_0x3daab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAAB0u;
        // 0x3daab4: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3daab0) {
            ctx->pc = 0x3DAAC8u;
            goto label_3daac8;
        }
    }
    ctx->pc = 0x3DAAB8u;
    // 0x3daab8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x3daab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3daabc: 0xacc30018  sw          $v1, 0x18($a2)
    ctx->pc = 0x3daabcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
    // 0x3daac0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3daac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3daac4: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x3daac4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
label_3daac8:
    // 0x3daac8: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x3daac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x3daacc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3daaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3daad0: 0xa2182a  slt         $v1, $a1, $v0
    ctx->pc = 0x3daad0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3daad4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3DAAD4u;
    {
        const bool branch_taken_0x3daad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAAD4u;
        // 0x3daad8: 0xacc2001c  sw          $v0, 0x1C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3daad4) {
            ctx->pc = 0x3DAB04u;
            goto label_3dab04;
        }
    }
    ctx->pc = 0x3DAADCu;
    // 0x3daadc: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x3daadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_3daae0:
    // 0x3daae0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x3daae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3daae4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3daae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3daae8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3daae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3daaec: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3daaecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3daaf0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3daaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x3daaf4: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x3daaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x3daaf8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x3daaf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3daafc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DAAFCu;
    {
        const bool branch_taken_0x3daafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3daafc) {
            ctx->pc = 0x3DAB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAAFCu;
            // 0x3dab00: 0x8cc20044  lw          $v0, 0x44($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAAE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3daae0;
        }
    }
    ctx->pc = 0x3DAB04u;
label_3dab04:
    // 0x3dab04: 0x8cc3003c  lw          $v1, 0x3C($a2)
    ctx->pc = 0x3dab04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x3dab08: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3dab08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dab0c: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x3dab0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x3dab10: 0xacc7003c  sw          $a3, 0x3C($a2)
    ctx->pc = 0x3dab10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 7));
    // 0x3dab14: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x3dab14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x3dab18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3dab18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3dab1c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAB1Cu;
        // 0x3dab20: 0xacc30014  sw          $v1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAB24u;
    // 0x3dab24: 0x0  nop
    ctx->pc = 0x3dab24u;
    // NOP
}
