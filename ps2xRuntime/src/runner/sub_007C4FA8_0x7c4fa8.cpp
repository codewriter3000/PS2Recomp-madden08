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

// Function: sub_007C4FA8
// Address: 0x7c4fa8 - 0x7c4fe8
void sub_007C4FA8_0x7c4fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4FA8_0x7c4fa8");
#endif

    switch (ctx->pc) {
        case 0x7c4fc8u: goto label_7c4fc8;
        default: break;
    }

    ctx->pc = 0x7c4fa8u;

    // 0x7c4fa8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7c4fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c4fac: 0x41027  nor         $v0, $zero, $a0
    ctx->pc = 0x7c4facu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x7c4fb0: 0x82280b  movn        $a1, $a0, $v0
    ctx->pc = 0x7c4fb0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x7c4fb4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C4FB4u;
    {
        const bool branch_taken_0x7c4fb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C4FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4FB4u;
        // 0x7c4fb8: 0x8f831c78  lw          $v1, 0x1C78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4fb4) {
            ctx->pc = 0x7C4FC4u;
            goto label_7c4fc4;
        }
    }
    ctx->pc = 0x7C4FBCu;
    // 0x7c4fbc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C4FBCu;
    {
        const bool branch_taken_0x7c4fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c4fbc) {
            ctx->pc = 0x7C4FDCu;
            goto label_7c4fdc;
        }
    }
    ctx->pc = 0x7C4FC4u;
label_7c4fc4:
    // 0x7c4fc4: 0x8f831c74  lw          $v1, 0x1C74($gp)
    ctx->pc = 0x7c4fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
label_7c4fc8:
    // 0x7c4fc8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C4FC8u;
    {
        const bool branch_taken_0x7c4fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4fc8) {
            ctx->pc = 0x7C4FDCu;
            goto label_7c4fdc;
        }
    }
    ctx->pc = 0x7C4FD0u;
    // 0x7c4fd0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c4fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c4fd4: 0x5445fffc  bnel        $v0, $a1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7C4FD4u;
    {
        const bool branch_taken_0x7c4fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7c4fd4) {
            ctx->pc = 0x7C4FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C4FD4u;
            // 0x7c4fd8: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C4FC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c4fc8;
        }
    }
    ctx->pc = 0x7C4FDCu;
label_7c4fdc:
    // 0x7c4fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4FDCu;
        // 0x7c4fe0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4FE4u;
    // 0x7c4fe4: 0x0  nop
    ctx->pc = 0x7c4fe4u;
    // NOP
}
