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

// Function: FUN_004934e0
// Address: 0x4934e0 - 0x493510
void FUN_004934e0_0x4934e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004934e0_0x4934e0");
#endif

    ctx->pc = 0x4934e0u;

    // 0x4934e0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x4934e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x4934e4: 0x3083003e  andi        $v1, $a0, 0x3E
    ctx->pc = 0x4934e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)62);
    // 0x4934e8: 0x417c0  sll         $v0, $a0, 31
    ctx->pc = 0x4934e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 31));
    // 0x4934ec: 0x308507c0  andi        $a1, $a0, 0x7C0
    ctx->pc = 0x4934ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1984);
    // 0x4934f0: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x4934f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x4934f4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4934f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4934f8: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x4934f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x4934fc: 0x3084f800  andi        $a0, $a0, 0xF800
    ctx->pc = 0x4934fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63488);
    // 0x493500: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x493500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x493504: 0x42242  srl         $a0, $a0, 9
    ctx->pc = 0x493504u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 9));
    // 0x493508: 0x3e00008  jr          $ra
    ctx->pc = 0x493508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493508u;
        // 0x49350c: 0x441025  or          $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493510u;
}
