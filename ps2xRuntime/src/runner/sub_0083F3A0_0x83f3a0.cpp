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

// Function: sub_0083F3A0
// Address: 0x83f3a0 - 0x83f3d8
void sub_0083F3A0_0x83f3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083F3A0_0x83f3a0");
#endif

    switch (ctx->pc) {
        case 0x83f3b0u: goto label_83f3b0;
        default: break;
    }

    ctx->pc = 0x83f3a0u;

    // 0x83f3a0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x83f3a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x83f3a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x83F3A4u;
    {
        const bool branch_taken_0x83f3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F3A4u;
        // 0x83f3a8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f3a4) {
            ctx->pc = 0x83F3CCu;
            goto label_83f3cc;
        }
    }
    ctx->pc = 0x83F3ACu;
    // 0x83f3ac: 0x0  nop
    ctx->pc = 0x83f3acu;
    // NOP
label_83f3b0:
    // 0x83f3b0: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x83f3b0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x83f3b4: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x83f3b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x83f3b8: 0x0  nop
    ctx->pc = 0x83f3b8u;
    // NOP
    // 0x83f3bc: 0x0  nop
    ctx->pc = 0x83f3bcu;
    // NOP
    // 0x83f3c0: 0x0  nop
    ctx->pc = 0x83f3c0u;
    // NOP
    // 0x83f3c4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83F3C4u;
    {
        const bool branch_taken_0x83f3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F3C4u;
        // 0x83f3c8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f3c4) {
            ctx->pc = 0x83F3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f3b0;
        }
    }
    ctx->pc = 0x83F3CCu;
label_83f3cc:
    // 0x83f3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x83F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F3CCu;
        // 0x83f3d0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83F3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83F3D4u;
    // 0x83f3d4: 0x0  nop
    ctx->pc = 0x83f3d4u;
    // NOP
}
