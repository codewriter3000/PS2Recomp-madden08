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

// Function: sub_004ABB58
// Address: 0x4abb58 - 0x4abb78
void sub_004ABB58_0x4abb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004ABB58_0x4abb58");
#endif

    ctx->pc = 0x4abb58u;

    // 0x4abb58: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4abb58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4abb5c: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x4abb5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4abb60: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4ABB60u;
    {
        const bool branch_taken_0x4abb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABB60u;
        // 0x4abb64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abb60) {
            ctx->pc = 0x4ABB6Cu;
            goto label_4abb6c;
        }
    }
    ctx->pc = 0x4ABB68u;
    // 0x4abb68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4abb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4abb6c:
    // 0x4abb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4ABB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ABB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABB6Cu;
        // 0x4abb70: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ABB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ABB74u;
    // 0x4abb74: 0x0  nop
    ctx->pc = 0x4abb74u;
    // NOP
}
