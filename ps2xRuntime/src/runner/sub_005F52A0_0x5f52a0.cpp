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

// Function: sub_005F52A0
// Address: 0x5f52a0 - 0x5f52c0
void sub_005F52A0_0x5f52a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F52A0_0x5f52a0");
#endif

    ctx->pc = 0x5f52a0u;

    // 0x5f52a0: 0x908200c4  lbu         $v0, 0xC4($a0)
    ctx->pc = 0x5f52a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x5f52a4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F52A4u;
    {
        const bool branch_taken_0x5f52a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f52a4) {
            ctx->pc = 0x5F52A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F52A4u;
            // 0x5f52a8: 0xa08000c4  sb          $zero, 0xC4($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 196), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F52B4u;
            goto label_5f52b4;
        }
    }
    ctx->pc = 0x5F52ACu;
    // 0x5f52ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5F52ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F52B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F52ACu;
        // 0x5f52b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F52ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F52B4u;
label_5f52b4:
    // 0x5f52b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F52B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F52B4u;
        // 0x5f52b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F52B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F52BCu;
    // 0x5f52bc: 0x0  nop
    ctx->pc = 0x5f52bcu;
    // NOP
}
