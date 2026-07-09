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

// Function: sub_005860C0
// Address: 0x5860c0 - 0x5860f0
void sub_005860C0_0x5860c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005860C0_0x5860c0");
#endif

    ctx->pc = 0x5860c0u;

    // 0x5860c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5860c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5860c4: 0x24422238  addiu       $v0, $v0, 0x2238
    ctx->pc = 0x5860c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8760));
    // 0x5860c8: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5860C8u;
    {
        const bool branch_taken_0x5860c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5860c8) {
            ctx->pc = 0x5860CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5860C8u;
            // 0x5860cc: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5860E0u;
            goto label_5860e0;
        }
    }
    ctx->pc = 0x5860D0u;
    // 0x5860d0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x5860d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5860d4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x5860d4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x5860d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5860D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5860DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5860D8u;
        // 0x5860dc: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5860D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5860E0u;
label_5860e0:
    // 0x5860e0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x5860e0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x5860e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5860E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5860E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5860E4u;
        // 0x5860e8: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5860E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5860ECu;
    // 0x5860ec: 0x0  nop
    ctx->pc = 0x5860ecu;
    // NOP
}
