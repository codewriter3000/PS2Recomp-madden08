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

// Function: sub_006D11A8
// Address: 0x6d11a8 - 0x6d11e8
void sub_006D11A8_0x6d11a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D11A8_0x6d11a8");
#endif

    ctx->pc = 0x6d11a8u;

    // 0x6d11a8: 0x8f86bfc8  lw          $a2, -0x4038($gp)
    ctx->pc = 0x6d11a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
    // 0x6d11ac: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D11ACu;
    {
        const bool branch_taken_0x6d11ac = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x6D11B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D11ACu;
        // 0x6d11b0: 0x8f82bfc4  lw          $v0, -0x403C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d11ac) {
            ctx->pc = 0x6D11C8u;
            goto label_6d11c8;
        }
    }
    ctx->pc = 0x6D11B4u;
    // 0x6d11b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6d11b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6d11b8: 0x50c20003  beql        $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D11B8u;
    {
        const bool branch_taken_0x6d11b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x6d11b8) {
            ctx->pc = 0x6D11BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D11B8u;
            // 0x6d11bc: 0x8f82bfc4  lw          $v0, -0x403C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D11C8u;
            goto label_6d11c8;
        }
    }
    ctx->pc = 0x6D11C0u;
    // 0x6d11c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D11C0u;
    {
        const bool branch_taken_0x6d11c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D11C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D11C0u;
        // 0x6d11c4: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d11c0) {
            ctx->pc = 0x6D11CCu;
            goto label_6d11cc;
        }
    }
    ctx->pc = 0x6D11C8u;
label_6d11c8:
    // 0x6d11c8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6d11c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_6d11cc:
    // 0x6d11cc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d11ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d11d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d11d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d11d4: 0x2442a280  addiu       $v0, $v0, -0x5D80
    ctx->pc = 0x6d11d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943360));
    // 0x6d11d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d11d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d11dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D11DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D11E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D11DCu;
        // 0x6d11e0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D11DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D11E4u;
    // 0x6d11e4: 0x0  nop
    ctx->pc = 0x6d11e4u;
    // NOP
}
