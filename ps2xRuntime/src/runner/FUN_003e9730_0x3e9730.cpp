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

// Function: FUN_003e9730
// Address: 0x3e9730 - 0x3e9758
void FUN_003e9730_0x3e9730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9730_0x3e9730");
#endif

    ctx->pc = 0x3e9730u;

    // 0x3e9730: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E9730u;
    {
        const bool branch_taken_0x3e9730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9730) {
            ctx->pc = 0x3E9744u;
            goto label_3e9744;
        }
    }
    ctx->pc = 0x3E9738u;
    // 0x3e9738: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3e9738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e973c: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E973Cu;
    {
        const bool branch_taken_0x3e973c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e973c) {
            ctx->pc = 0x3E9740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E973Cu;
            // 0x3e9740: 0x8c8200e4  lw          $v0, 0xE4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E974Cu;
            goto label_3e974c;
        }
    }
    ctx->pc = 0x3E9744u;
label_3e9744:
    // 0x3e9744: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9744u;
        // 0x3e9748: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E974Cu;
label_3e974c:
    // 0x3e974c: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x3e974cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x3e9750: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9750u;
        // 0x3e9754: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9758u;
}
