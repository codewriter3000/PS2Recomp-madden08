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

// Function: FUN_006043e0
// Address: 0x6043e0 - 0x604418
void FUN_006043e0_0x6043e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006043e0_0x6043e0");
#endif

    ctx->pc = 0x6043e0u;

    // 0x6043e0: 0x2483ffcf  addiu       $v1, $a0, -0x31
    ctx->pc = 0x6043e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967247));
    // 0x6043e4: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x6043e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x6043e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6043E8u;
    {
        const bool branch_taken_0x6043e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6043ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6043E8u;
        // 0x6043ec: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6043e8) {
            ctx->pc = 0x604410u;
            goto label_604410;
        }
    }
    ctx->pc = 0x6043F0u;
    // 0x6043f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6043f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6043f4: 0x24420110  addiu       $v0, $v0, 0x110
    ctx->pc = 0x6043f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x6043f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6043f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6043fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6043fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x604400: 0x800008  jr          $a0
    ctx->pc = 0x604400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x604408u: goto label_604408;
            case 0x604410u: goto label_604410;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x604400u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x604408u;
label_604408:
    // 0x604408: 0x3e00008  jr          $ra
    ctx->pc = 0x604408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604408u;
        // 0x60440c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x604408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x604410u;
label_604410:
    // 0x604410: 0x3e00008  jr          $ra
    ctx->pc = 0x604410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x604414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604410u;
        // 0x604414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x604410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x604418u;
}
