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

// Function: FUN_0024b9e0
// Address: 0x24b9e0 - 0x24ba18
void FUN_0024b9e0_0x24b9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024b9e0_0x24b9e0");
#endif

    switch (ctx->pc) {
        case 0x24b9f0u: goto label_24b9f0;
        default: break;
    }

    ctx->pc = 0x24b9e0u;

    // 0x24b9e0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24b9e4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x24b9e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b9e8: 0x24451a68  addiu       $a1, $v0, 0x1A68
    ctx->pc = 0x24b9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6760));
    // 0x24b9ec: 0x0  nop
    ctx->pc = 0x24b9ecu;
    // NOP
label_24b9f0:
    // 0x24b9f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x24b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24b9f4: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24B9F4u;
    {
        const bool branch_taken_0x24b9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x24b9f4) {
            ctx->pc = 0x24B9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B9F4u;
            // 0x24b9f8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24BA04u;
            goto label_24ba04;
        }
    }
    ctx->pc = 0x24B9FCu;
    // 0x24b9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x24B9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B9FCu;
        // 0x24ba00: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BA04u;
label_24ba04:
    // 0x24ba04: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x24ba04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x24ba08: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24BA08u;
    {
        const bool branch_taken_0x24ba08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA08u;
        // 0x24ba0c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ba08) {
            ctx->pc = 0x24B9F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24b9f0;
        }
    }
    ctx->pc = 0x24BA10u;
    // 0x24ba10: 0x3e00008  jr          $ra
    ctx->pc = 0x24BA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA10u;
        // 0x24ba14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BA18u;
}
