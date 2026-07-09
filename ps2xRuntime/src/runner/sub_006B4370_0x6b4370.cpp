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

// Function: sub_006B4370
// Address: 0x6b4370 - 0x6b43a0
void sub_006B4370_0x6b4370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B4370_0x6b4370");
#endif

    ctx->pc = 0x6b4370u;

    // 0x6b4370: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6b4370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6b4374: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b4374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4378: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B4378u;
    {
        const bool branch_taken_0x6b4378 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4378u;
        // 0x6b437c: 0x8f83b8d8  lw          $v1, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4378) {
            ctx->pc = 0x6B438Cu;
            goto label_6b438c;
        }
    }
    ctx->pc = 0x6B4380u;
    // 0x6b4380: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6b4380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6b4384: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B4384u;
    {
        const bool branch_taken_0x6b4384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6b4384) {
            ctx->pc = 0x6B4394u;
            goto label_6b4394;
        }
    }
    ctx->pc = 0x6B438Cu;
label_6b438c:
    // 0x6b438c: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x6b438cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x6b4390: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b4390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b4394:
    // 0x6b4394: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4394u;
        // 0x6b4398: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B439Cu;
    // 0x6b439c: 0x0  nop
    ctx->pc = 0x6b439cu;
    // NOP
}
