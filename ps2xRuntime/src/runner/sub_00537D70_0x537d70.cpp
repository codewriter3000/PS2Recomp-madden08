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

// Function: sub_00537D70
// Address: 0x537d70 - 0x537d98
void sub_00537D70_0x537d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00537D70_0x537d70");
#endif

    ctx->pc = 0x537d70u;

    // 0x537d70: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x537d70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x537d74: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x537d74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x537d78: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x537d78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x537d7c: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x537d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x537d80: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x537d80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x537d84: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x537d84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x537d88: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x537d88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x537d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x537D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537D8Cu;
        // 0x537d90: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537D94u;
    // 0x537d94: 0x0  nop
    ctx->pc = 0x537d94u;
    // NOP
}
