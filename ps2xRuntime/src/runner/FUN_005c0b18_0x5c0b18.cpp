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

// Function: FUN_005c0b18
// Address: 0x5c0b18 - 0x5c0b38
void FUN_005c0b18_0x5c0b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c0b18_0x5c0b18");
#endif

    ctx->pc = 0x5c0b18u;

    // 0x5c0b18: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0b1c: 0x90620029  lbu         $v0, 0x29($v1)
    ctx->pc = 0x5c0b1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x5c0b20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C0B20u;
    {
        const bool branch_taken_0x5c0b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0B20u;
        // 0x5c0b24: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0b20) {
            ctx->pc = 0x5C0B2Cu;
            goto label_5c0b2c;
        }
    }
    ctx->pc = 0x5C0B28u;
    // 0x5c0b28: 0xa0620029  sb          $v0, 0x29($v1)
    ctx->pc = 0x5c0b28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 41), (uint8_t)GPR_U32(ctx, 2));
label_5c0b2c:
    // 0x5c0b2c: 0x8f8298d8  lw          $v0, -0x6728($gp)
    ctx->pc = 0x5c0b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0b30: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0B30u;
        // 0x5c0b34: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0B38u;
}
