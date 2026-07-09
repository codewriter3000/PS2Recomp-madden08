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

// Function: FUN_00290810
// Address: 0x290810 - 0x290838
void FUN_00290810_0x290810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00290810_0x290810");
#endif

    ctx->pc = 0x290810u;

    // 0x290810: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x290810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x290814: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290814u;
    {
        const bool branch_taken_0x290814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x290818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290814u;
        // 0x290818: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290814) {
            ctx->pc = 0x29082Cu;
            goto label_29082c;
        }
    }
    ctx->pc = 0x29081Cu;
    // 0x29081c: 0x8f83f8c8  lw          $v1, -0x738($gp)
    ctx->pc = 0x29081cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x290820: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x290820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x290824: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x290824u;
    {
        const bool branch_taken_0x290824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290824u;
        // 0x290828: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290824) {
            ctx->pc = 0x290830u;
            goto label_290830;
        }
    }
    ctx->pc = 0x29082Cu;
label_29082c:
    // 0x29082c: 0x8f85f8cc  lw          $a1, -0x734($gp)
    ctx->pc = 0x29082cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
label_290830:
    // 0x290830: 0x3e00008  jr          $ra
    ctx->pc = 0x290830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x290834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290830u;
        // 0x290834: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x290838u;
}
