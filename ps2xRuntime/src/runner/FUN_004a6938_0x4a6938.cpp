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

// Function: FUN_004a6938
// Address: 0x4a6938 - 0x4a6968
void FUN_004a6938_0x4a6938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6938_0x4a6938");
#endif

    ctx->pc = 0x4a6938u;

    // 0x4a6938: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x4a6938u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x4a693c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x4a693cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x4a6940: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A6940u;
    {
        const bool branch_taken_0x4a6940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6940u;
        // 0x4a6944: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6940) {
            ctx->pc = 0x4A6958u;
            goto label_4a6958;
        }
    }
    ctx->pc = 0x4A6948u;
    // 0x4a6948: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A6948u;
    {
        const bool branch_taken_0x4a6948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6948u;
        // 0x4a694c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6948) {
            ctx->pc = 0x4A6960u;
            goto label_4a6960;
        }
    }
    ctx->pc = 0x4A6950u;
    // 0x4a6950: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6958u;
label_4a6958:
    // 0x4a6958: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6958u;
        // 0x4a695c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6960u;
label_4a6960:
    // 0x4a6960: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6960u;
        // 0x4a6964: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6968u;
}
