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

// Function: sub_007A2470
// Address: 0x7a2470 - 0x7a24a0
void sub_007A2470_0x7a2470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2470_0x7a2470");
#endif

    ctx->pc = 0x7a2470u;

    // 0x7a2470: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a2470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a2474: 0x3c030178  lui         $v1, 0x178
    ctx->pc = 0x7a2474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)376 << 16));
    // 0x7a2478: 0x8c46c55c  lw          $a2, -0x3AA4($v0)
    ctx->pc = 0x7a2478u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x88C55Cu));
    // 0x7a247c: 0x34639a34  ori         $v1, $v1, 0x9A34
    ctx->pc = 0x7a247cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39476);
    // 0x7a2480: 0x14c30004  bne         $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A2480u;
    {
        const bool branch_taken_0x7a2480 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A2484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2480u;
        // 0x7a2484: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2480) {
            ctx->pc = 0x7A2494u;
            goto label_7a2494;
        }
    }
    ctx->pc = 0x7A2488u;
    // 0x7a2488: 0x24420a90  addiu       $v0, $v0, 0xA90
    ctx->pc = 0x7a2488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2704));
    // 0x7a248c: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x7a248cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x7a2490: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x7a2490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_7a2494:
    // 0x7a2494: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A249Cu;
    // 0x7a249c: 0x0  nop
    ctx->pc = 0x7a249cu;
    // NOP
}
