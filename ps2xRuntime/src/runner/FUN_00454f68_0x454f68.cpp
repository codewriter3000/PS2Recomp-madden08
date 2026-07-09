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

// Function: FUN_00454f68
// Address: 0x454f68 - 0x454f88
void FUN_00454f68_0x454f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454f68_0x454f68");
#endif

    ctx->pc = 0x454f68u;

    // 0x454f68: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454f6c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x454f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x454f70: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x454F70u;
    {
        const bool branch_taken_0x454f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x454F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454F70u;
        // 0x454f74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454f70) {
            ctx->pc = 0x454F80u;
            goto label_454f80;
        }
    }
    ctx->pc = 0x454F78u;
    // 0x454f78: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x454f78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x454f7c: 0xa0640012  sb          $a0, 0x12($v1)
    ctx->pc = 0x454f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 4));
label_454f80:
    // 0x454f80: 0x3e00008  jr          $ra
    ctx->pc = 0x454F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454F88u;
}
