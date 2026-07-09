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

// Function: sub_003F1708
// Address: 0x3f1708 - 0x3f1730
void sub_003F1708_0x3f1708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F1708_0x3f1708");
#endif

    ctx->pc = 0x3f1708u;

    // 0x3f1708: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3f1708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3f170c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x3f170cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x3f1710: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F1710u;
    {
        const bool branch_taken_0x3f1710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f1710) {
            ctx->pc = 0x3F1720u;
            goto label_3f1720;
        }
    }
    ctx->pc = 0x3F1718u;
    // 0x3f1718: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1718u;
        // 0x3f171c: 0x94820032  lhu         $v0, 0x32($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1720u;
label_3f1720:
    // 0x3f1720: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1720u;
        // 0x3f1724: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1728u;
    // 0x3f1728: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3f1728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f172c: 0x0  nop
    ctx->pc = 0x3f172cu;
    // NOP
}
