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

// Function: FUN_0079ea40
// Address: 0x79ea40 - 0x79eab8
void FUN_0079ea40_0x79ea40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079ea40_0x79ea40");
#endif

    ctx->pc = 0x79ea40u;

    // 0x79ea40: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79ea40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x79ea44: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x79ea44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79ea48: 0x24475600  addiu       $a3, $v0, 0x5600
    ctx->pc = 0x79ea48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x79ea4c: 0x94e31a9a  lhu         $v1, 0x1A9A($a3)
    ctx->pc = 0x79ea4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x94709Au));
    // 0x79ea50: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x79ea50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79ea54: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x79EA54u;
    {
        const bool branch_taken_0x79ea54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79ea54) {
            ctx->pc = 0x79EA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79EA54u;
            // 0x79ea58: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79EA78u;
            goto label_79ea78;
        }
    }
    ctx->pc = 0x79EA5Cu;
    // 0x79ea5c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x79ea5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x79ea60: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x79ea60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x79ea64: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79ea64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79ea68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x79ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79ea6c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x79ea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x79ea70: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x79ea70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79ea74: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79ea74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_79ea78:
    // 0x79ea78: 0x94e31a9c  lhu         $v1, 0x1A9C($a3)
    ctx->pc = 0x79ea78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6812)));
    // 0x79ea7c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x79ea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x79ea80: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x79ea80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79ea84: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x79EA84u;
    {
        const bool branch_taken_0x79ea84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EA84u;
        // 0x79ea88: 0x661023  subu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ea84) {
            ctx->pc = 0x79EA90u;
            goto label_79ea90;
        }
    }
    ctx->pc = 0x79EA8Cu;
    // 0x79ea8c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x79ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_79ea90:
    // 0x79ea90: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x79ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79ea94: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79ea98: 0x94e31a9e  lhu         $v1, 0x1A9E($a3)
    ctx->pc = 0x79ea98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6814)));
    // 0x79ea9c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x79ea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79eaa0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x79eaa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79eaa4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x79EAA4u;
    {
        const bool branch_taken_0x79eaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EAA4u;
        // 0x79eaa8: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eaa4) {
            ctx->pc = 0x79EAB0u;
            goto label_79eab0;
        }
    }
    ctx->pc = 0x79EAACu;
    // 0x79eaac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x79eaacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_79eab0:
    // 0x79eab0: 0x3e00008  jr          $ra
    ctx->pc = 0x79EAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79EAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79EAB8u;
}
