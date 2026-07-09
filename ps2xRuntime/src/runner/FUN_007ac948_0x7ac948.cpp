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

// Function: FUN_007ac948
// Address: 0x7ac948 - 0x7ac990
void FUN_007ac948_0x7ac948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ac948_0x7ac948");
#endif

    switch (ctx->pc) {
        case 0x7ac968u: goto label_7ac968;
        default: break;
    }

    ctx->pc = 0x7ac948u;

    // 0x7ac948: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7ac948u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ac94c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ac94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ac950: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7AC950u;
    {
        const bool branch_taken_0x7ac950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7ac950) {
            ctx->pc = 0x7AC988u;
            goto label_7ac988;
        }
    }
    ctx->pc = 0x7AC958u;
    // 0x7ac958: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7ac958u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7ac95c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AC95Cu;
    {
        const bool branch_taken_0x7ac95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC95Cu;
        // 0x7ac960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac95c) {
            ctx->pc = 0x7AC988u;
            goto label_7ac988;
        }
    }
    ctx->pc = 0x7AC964u;
    // 0x7ac964: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x7ac964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_7ac968:
    // 0x7ac968: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7ac968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ac96c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ac96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ac970: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7ac970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ac974: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7ac974u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7ac978: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7ac978u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7ac97c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7ac97cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7ac980: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AC980u;
    {
        const bool branch_taken_0x7ac980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC980u;
        // 0x7ac984: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac980) {
            ctx->pc = 0x7AC968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac968;
        }
    }
    ctx->pc = 0x7AC988u;
label_7ac988:
    // 0x7ac988: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC990u;
}
