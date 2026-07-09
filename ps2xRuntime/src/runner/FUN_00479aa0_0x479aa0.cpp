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

// Function: FUN_00479aa0
// Address: 0x479aa0 - 0x479ac8
void FUN_00479aa0_0x479aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479aa0_0x479aa0");
#endif

    ctx->pc = 0x479aa0u;

    // 0x479aa0: 0x28a2ff88  slti        $v0, $a1, -0x78
    ctx->pc = 0x479aa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967176) ? 1 : 0);
    // 0x479aa4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x479AA4u;
    {
        const bool branch_taken_0x479aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x479AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479AA4u;
        // 0x479aa8: 0xac851c3c  sw          $a1, 0x1C3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 7228), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479aa4) {
            ctx->pc = 0x479ABCu;
            goto label_479abc;
        }
    }
    ctx->pc = 0x479AACu;
    // 0x479aac: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x479aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x479ab0: 0x28a20079  slti        $v0, $a1, 0x79
    ctx->pc = 0x479ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x479ab4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x479AB4u;
    {
        const bool branch_taken_0x479ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479AB4u;
        // 0x479ab8: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479ab4) {
            ctx->pc = 0x479AC0u;
            goto label_479ac0;
        }
    }
    ctx->pc = 0x479ABCu;
label_479abc:
    // 0x479abc: 0x2405ff88  addiu       $a1, $zero, -0x78
    ctx->pc = 0x479abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
label_479ac0:
    // 0x479ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x479AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479AC0u;
        // 0x479ac4: 0xac851c3c  sw          $a1, 0x1C3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 7228), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479AC8u;
}
