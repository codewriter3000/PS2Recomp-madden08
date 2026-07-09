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

// Function: FUN_0048c8a8
// Address: 0x48c8a8 - 0x48c8d0
void FUN_0048c8a8_0x48c8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048c8a8_0x48c8a8");
#endif

    ctx->pc = 0x48c8a8u;

    // 0x48c8a8: 0x2c820020  sltiu       $v0, $a0, 0x20
    ctx->pc = 0x48c8a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x48c8ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48C8ACu;
    {
        const bool branch_taken_0x48c8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C8ACu;
        // 0x48c8b0: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c8ac) {
            ctx->pc = 0x48C8C8u;
            goto label_48c8c8;
        }
    }
    ctx->pc = 0x48C8B4u;
    // 0x48c8b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x48c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x48c8b8: 0x24429b18  addiu       $v0, $v0, -0x64E8
    ctx->pc = 0x48c8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941464));
    // 0x48c8bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x48c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48c8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x48C8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C8C0u;
        // 0x48c8c4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C8C8u;
label_48c8c8:
    // 0x48c8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x48C8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C8C8u;
        // 0x48c8cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C8D0u;
}
