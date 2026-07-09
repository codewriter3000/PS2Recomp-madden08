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

// Function: sub_007894D8
// Address: 0x7894d8 - 0x789520
void sub_007894D8_0x7894d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007894D8_0x7894d8");
#endif

    ctx->pc = 0x7894d8u;

    // 0x7894d8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7894d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7894dc: 0x4630003  bgezl       $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7894DCu;
    {
        const bool branch_taken_0x7894dc = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x7894dc) {
            ctx->pc = 0x7894E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7894DCu;
            // 0x7894e0: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7894ECu;
            goto label_7894ec;
        }
    }
    ctx->pc = 0x7894E4u;
    // 0x7894e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7894E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7894E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7894E4u;
        // 0x7894e8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7894E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7894ECu;
label_7894ec:
    // 0x7894ec: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7894ECu;
    {
        const bool branch_taken_0x7894ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7894ec) {
            ctx->pc = 0x7894F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7894ECu;
            // 0x7894f0: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7894FCu;
            goto label_7894fc;
        }
    }
    ctx->pc = 0x7894F4u;
    // 0x7894f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7894F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7894F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7894F4u;
        // 0x7894f8: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7894F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7894FCu;
label_7894fc:
    // 0x7894fc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7894FCu;
    {
        const bool branch_taken_0x7894fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x789500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7894FCu;
        // 0x789500: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7894fc) {
            ctx->pc = 0x789510u;
            goto label_789510;
        }
    }
    ctx->pc = 0x789504u;
    // 0x789504: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x789504u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x789508: 0x3e00008  jr          $ra
    ctx->pc = 0x789508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789508u;
        // 0x78950c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789510u;
label_789510:
    // 0x789510: 0x3e00008  jr          $ra
    ctx->pc = 0x789510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789510u;
        // 0x789514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789518u;
    // 0x789518: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x789518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x78951c: 0x0  nop
    ctx->pc = 0x78951cu;
    // NOP
}
