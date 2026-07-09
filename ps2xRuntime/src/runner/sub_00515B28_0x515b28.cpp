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

// Function: sub_00515B28
// Address: 0x515b28 - 0x515b50
void sub_00515B28_0x515b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00515B28_0x515b28");
#endif

    ctx->pc = 0x515b28u;

    // 0x515b28: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x515b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515b2c: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x515b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x515b30: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x515b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x515b34: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x515b34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x515b38: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x515B38u;
    {
        const bool branch_taken_0x515b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x515B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515B38u;
        // 0x515b3c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515b38) {
            ctx->pc = 0x515B44u;
            goto label_515b44;
        }
    }
    ctx->pc = 0x515B40u;
    // 0x515b40: 0xa0c50178  sb          $a1, 0x178($a2)
    ctx->pc = 0x515b40u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 376), (uint8_t)GPR_U32(ctx, 5));
label_515b44:
    // 0x515b44: 0x3e00008  jr          $ra
    ctx->pc = 0x515B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515B4Cu;
    // 0x515b4c: 0x0  nop
    ctx->pc = 0x515b4cu;
    // NOP
}
