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

// Function: sub_001CC480
// Address: 0x1cc480 - 0x1cc4c0
void sub_001CC480_0x1cc480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC480_0x1cc480");
#endif

    switch (ctx->pc) {
        case 0x1cc490u: goto label_1cc490;
        default: break;
    }

    ctx->pc = 0x1cc480u;

    // 0x1cc480: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1cc480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1cc484: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1cc484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc488: 0x2448f2e0  addiu       $t0, $v0, -0xD20
    ctx->pc = 0x1cc488u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963936));
    // 0x1cc48c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cc48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc490:
    // 0x1cc490: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1cc490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1cc494: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x1cc494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1cc498: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x1cc498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1cc49c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1cc49cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc4a0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1cc4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cc4a4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1cc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1cc4a8: 0x2cc30004  sltiu       $v1, $a2, 0x4
    ctx->pc = 0x1cc4a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cc4ac: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1CC4ACu;
    {
        const bool branch_taken_0x1cc4ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC4ACu;
        // 0x1cc4b0: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc4ac) {
            ctx->pc = 0x1CC490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cc490;
        }
    }
    ctx->pc = 0x1CC4B4u;
    // 0x1cc4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC4BCu;
    // 0x1cc4bc: 0x0  nop
    ctx->pc = 0x1cc4bcu;
    // NOP
}
