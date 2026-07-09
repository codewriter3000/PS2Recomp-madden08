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

// Function: FUN_0079ed98
// Address: 0x79ed98 - 0x79edd0
void FUN_0079ed98_0x79ed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079ed98_0x79ed98");
#endif

    ctx->pc = 0x79ed98u;

    // 0x79ed98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x79ed98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x79ed9c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x79ed9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79eda0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79EDA0u;
    {
        const bool branch_taken_0x79eda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EDA0u;
        // 0x79eda4: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eda0) {
            ctx->pc = 0x79EDB0u;
            goto label_79edb0;
        }
    }
    ctx->pc = 0x79EDA8u;
    // 0x79eda8: 0x8ce20068  lw          $v0, 0x68($a3)
    ctx->pc = 0x79eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 104)));
    // 0x79edac: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x79edacu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_79edb0:
    // 0x79edb0: 0x8ce30068  lw          $v1, 0x68($a3)
    ctx->pc = 0x79edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 104)));
    // 0x79edb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79edb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79edb8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x79edb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x79edbc: 0x8ce50064  lw          $a1, 0x64($a3)
    ctx->pc = 0x79edbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x79edc0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x79edc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x79edc4: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x79edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x79edc8: 0x3e00008  jr          $ra
    ctx->pc = 0x79EDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EDC8u;
        // 0x79edcc: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79EDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79EDD0u;
}
