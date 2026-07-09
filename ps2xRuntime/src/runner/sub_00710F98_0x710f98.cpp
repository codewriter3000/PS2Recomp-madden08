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

// Function: sub_00710F98
// Address: 0x710f98 - 0x710fe0
void sub_00710F98_0x710f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710F98_0x710f98");
#endif

    switch (ctx->pc) {
        case 0x710fa0u: goto label_710fa0;
        case 0x710fa4u: goto label_710fa4;
        default: break;
    }

    ctx->pc = 0x710f98u;

    // 0x710f98: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x710f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x710f9c: 0x8c46875c  lw          $a2, -0x78A4($v0)
    ctx->pc = 0x710f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x93875Cu));
label_710fa0:
    // 0x710fa0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x710fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_710fa4:
    // 0x710fa4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x710fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x710fa8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x710FA8u;
    {
        const bool branch_taken_0x710fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x710fa8) {
            ctx->pc = 0x710FCCu;
            goto label_710fcc;
        }
    }
    ctx->pc = 0x710FB0u;
    // 0x710fb0: 0x0  nop
    ctx->pc = 0x710fb0u;
    // NOP
    // 0x710fb4: 0x0  nop
    ctx->pc = 0x710fb4u;
    // NOP
    // 0x710fb8: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x710FB8u;
    {
        const bool branch_taken_0x710fb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x710fb8) {
            ctx->pc = 0x710FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710FB8u;
            // 0x710fbc: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710FA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_710fa4;
        }
    }
    ctx->pc = 0x710FC0u;
    // 0x710fc0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x710fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x710fc4: 0x5445fff6  bnel        $v0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x710FC4u;
    {
        const bool branch_taken_0x710fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x710fc4) {
            ctx->pc = 0x710FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710FC4u;
            // 0x710fc8: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_710fa0;
        }
    }
    ctx->pc = 0x710FCCu;
label_710fcc:
    // 0x710fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x710FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710FCCu;
        // 0x710fd0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710FD4u;
    // 0x710fd4: 0x0  nop
    ctx->pc = 0x710fd4u;
    // NOP
    // 0x710fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x710FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710FD8u;
        // 0x710fdc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710FE0u;
}
