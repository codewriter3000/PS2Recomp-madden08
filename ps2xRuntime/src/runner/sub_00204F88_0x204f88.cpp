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

// Function: sub_00204F88
// Address: 0x204f88 - 0x204fd0
void sub_00204F88_0x204f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204F88_0x204f88");
#endif

    switch (ctx->pc) {
        case 0x204fa0u: goto label_204fa0;
        default: break;
    }

    ctx->pc = 0x204f88u;

    // 0x204f88: 0x8f82d8e4  lw          $v0, -0x271C($gp)
    ctx->pc = 0x204f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957284)));
    // 0x204f8c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x204f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x204f90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x204f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204f94: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x204f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x204f98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x204f98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204f9c: 0x0  nop
    ctx->pc = 0x204f9cu;
    // NOP
label_204fa0:
    // 0x204fa0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x204fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x204fa4: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x204FA4u;
    {
        const bool branch_taken_0x204fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x204FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204FA4u;
        // 0x204fa8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204fa4) {
            ctx->pc = 0x204FB4u;
            goto label_204fb4;
        }
    }
    ctx->pc = 0x204FACu;
    // 0x204fac: 0x3e00008  jr          $ra
    ctx->pc = 0x204FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204FACu;
        // 0x204fb0: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204FB4u;
label_204fb4:
    // 0x204fb4: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x204fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x204fb8: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x204fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x204fbc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x204FBCu;
    {
        const bool branch_taken_0x204fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204FBCu;
        // 0x204fc0: 0x24630040  addiu       $v1, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204fbc) {
            ctx->pc = 0x204FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_204fa0;
        }
    }
    ctx->pc = 0x204FC4u;
    // 0x204fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x204FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204FC4u;
        // 0x204fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204FCCu;
    // 0x204fcc: 0x0  nop
    ctx->pc = 0x204fccu;
    // NOP
}
