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

// Function: sub_003E0DE0
// Address: 0x3e0de0 - 0x3e0e18
void sub_003E0DE0_0x3e0de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E0DE0_0x3e0de0");
#endif

    ctx->pc = 0x3e0de0u;

    // 0x3e0de0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x3e0de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3e0de4: 0x41a02  srl         $v1, $a0, 8
    ctx->pc = 0x3e0de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3e0de8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3e0de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3e0dec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x3e0decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3e0df0: 0x42c02  srl         $a1, $a0, 16
    ctx->pc = 0x3e0df0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x3e0df4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3e0df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3e0df8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3e0df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3e0dfc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x3e0dfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x3e0e00: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x3e0e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x3e0e04: 0x42602  srl         $a0, $a0, 24
    ctx->pc = 0x3e0e04u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x3e0e08: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3e0e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3e0e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0E0Cu;
        // 0x3e0e10: 0x441025  or          $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0E14u;
    // 0x3e0e14: 0x0  nop
    ctx->pc = 0x3e0e14u;
    // NOP
}
