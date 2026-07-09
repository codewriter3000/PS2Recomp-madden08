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

// Function: sub_007C40D8
// Address: 0x7c40d8 - 0x7c4120
void sub_007C40D8_0x7c40d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C40D8_0x7c40d8");
#endif

    switch (ctx->pc) {
        case 0x7c40e0u: goto label_7c40e0;
        default: break;
    }

    ctx->pc = 0x7c40d8u;

    // 0x7c40d8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7c40d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c40dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c40dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c40e0:
    // 0x7c40e0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7c40e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c40e4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7c40e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7c40e8: 0x2ce40004  sltiu       $a0, $a3, 0x4
    ctx->pc = 0x7c40e8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7c40ec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7c40ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7c40f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7c40f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7c40f4: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x7c40f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x7c40f8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7c40f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7c40fc: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x7c40fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x7c4100: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7c4100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7c4104: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x7c4104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7c4108: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x7c4108u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x7c410c: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7C410Cu;
    {
        const bool branch_taken_0x7c410c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C410Cu;
        // 0x7c4110: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c410c) {
            ctx->pc = 0x7C40E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c40e0;
        }
    }
    ctx->pc = 0x7C4114u;
    // 0x7c4114: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C411Cu;
    // 0x7c411c: 0x0  nop
    ctx->pc = 0x7c411cu;
    // NOP
}
