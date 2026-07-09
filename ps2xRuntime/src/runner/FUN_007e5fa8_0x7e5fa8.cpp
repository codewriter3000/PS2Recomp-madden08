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

// Function: FUN_007e5fa8
// Address: 0x7e5fa8 - 0x7e5fd0
void FUN_007e5fa8_0x7e5fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e5fa8_0x7e5fa8");
#endif

    ctx->pc = 0x7e5fa8u;

    // 0x7e5fa8: 0x4c10007  bgez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E5FA8u;
    {
        const bool branch_taken_0x7e5fa8 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x7E5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5FA8u;
        // 0x7e5fac: 0x3c037fff  lui         $v1, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5fa8) {
            ctx->pc = 0x7E5FC8u;
            goto label_7e5fc8;
        }
    }
    ctx->pc = 0x7E5FB0u;
    // 0x7e5fb0: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x7e5fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7e5fb4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7e5fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7e5fb8: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x7e5fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7e5fbc: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x7e5fbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x7e5fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5FC0u;
        // 0x7e5fc4: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5FC8u;
label_7e5fc8:
    // 0x7e5fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5FC8u;
        // 0x7e5fcc: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5FD0u;
}
