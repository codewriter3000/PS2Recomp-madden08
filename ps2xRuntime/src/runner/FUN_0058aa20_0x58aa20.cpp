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

// Function: FUN_0058aa20
// Address: 0x58aa20 - 0x58aa40
void FUN_0058aa20_0x58aa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058aa20_0x58aa20");
#endif

    ctx->pc = 0x58aa20u;

    // 0x58aa20: 0x938295f5  lbu         $v0, -0x6A0B($gp)
    ctx->pc = 0x58aa20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940149)));
    // 0x58aa24: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x58aa24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x58aa28: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58AA28u;
    {
        const bool branch_taken_0x58aa28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x58AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AA28u;
        // 0x58aa2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58aa28) {
            ctx->pc = 0x58AA38u;
            goto label_58aa38;
        }
    }
    ctx->pc = 0x58AA30u;
    // 0x58aa30: 0xa38495f5  sb          $a0, -0x6A0B($gp)
    ctx->pc = 0x58aa30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940149), (uint8_t)GPR_U32(ctx, 4));
    // 0x58aa34: 0xa38295f3  sb          $v0, -0x6A0D($gp)
    ctx->pc = 0x58aa34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940147), (uint8_t)GPR_U32(ctx, 2));
label_58aa38:
    // 0x58aa38: 0x3e00008  jr          $ra
    ctx->pc = 0x58AA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AA40u;
}
