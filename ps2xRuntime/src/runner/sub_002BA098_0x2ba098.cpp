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

// Function: sub_002BA098
// Address: 0x2ba098 - 0x2ba0b8
void sub_002BA098_0x2ba098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA098_0x2ba098");
#endif

    ctx->pc = 0x2ba098u;

    // 0x2ba098: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2ba098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2ba09c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ba09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ba0a0: 0x244229f0  addiu       $v0, $v0, 0x29F0
    ctx->pc = 0x2ba0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x2ba0a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2ba0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ba0a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ba0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ba0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA0ACu;
        // 0x2ba0b0: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA0B4u;
    // 0x2ba0b4: 0x0  nop
    ctx->pc = 0x2ba0b4u;
    // NOP
}
