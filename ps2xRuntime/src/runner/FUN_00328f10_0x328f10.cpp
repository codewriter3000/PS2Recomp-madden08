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

// Function: FUN_00328f10
// Address: 0x328f10 - 0x328f50
void FUN_00328f10_0x328f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328f10_0x328f10");
#endif

    ctx->pc = 0x328f10u;

    // 0x328f10: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x328F10u;
    {
        const bool branch_taken_0x328f10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x328F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F10u;
        // 0x328f14: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328f10) {
            ctx->pc = 0x328F30u;
            goto label_328f30;
        }
    }
    ctx->pc = 0x328F18u;
    // 0x328f18: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x328f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x328f1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x328f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x328f20: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x328f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
    // 0x328f24: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x328f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x328f28: 0x3e00008  jr          $ra
    ctx->pc = 0x328F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F28u;
        // 0x328f2c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328F30u;
label_328f30:
    // 0x328f30: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x328f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x328f34: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x328f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x328f38: 0x3463c03f  ori         $v1, $v1, 0xC03F
    ctx->pc = 0x328f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49215);
    // 0x328f3c: 0x52180  sll         $a0, $a1, 6
    ctx->pc = 0x328f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x328f40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x328f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x328f44: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x328f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x328f48: 0x3e00008  jr          $ra
    ctx->pc = 0x328F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328F48u;
        // 0x328f4c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328F50u;
}
