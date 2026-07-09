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

// Function: sub_0058A588
// Address: 0x58a588 - 0x58a5b0
void sub_0058A588_0x58a588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A588_0x58a588");
#endif

    ctx->pc = 0x58a588u;

    // 0x58a588: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x58a588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x58a58c: 0x8f8395bc  lw          $v1, -0x6A44($gp)
    ctx->pc = 0x58a58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x58a590: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x58A590u;
    {
        const bool branch_taken_0x58a590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A590u;
        // 0x58a594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a590) {
            ctx->pc = 0x58A5A4u;
            goto label_58a5a4;
        }
    }
    ctx->pc = 0x58A598u;
    // 0x58a598: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x58a598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x58a59c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58a5a0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x58a5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_58a5a4:
    // 0x58a5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x58A5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A5A4u;
        // 0x58a5a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A5ACu;
    // 0x58a5ac: 0x0  nop
    ctx->pc = 0x58a5acu;
    // NOP
}
