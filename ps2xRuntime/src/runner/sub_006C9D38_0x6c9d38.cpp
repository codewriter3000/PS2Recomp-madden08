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

// Function: sub_006C9D38
// Address: 0x6c9d38 - 0x6c9d68
void sub_006C9D38_0x6c9d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9D38_0x6c9d38");
#endif

    ctx->pc = 0x6c9d38u;

    // 0x6c9d38: 0x8f82bd9c  lw          $v0, -0x4264($gp)
    ctx->pc = 0x6c9d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950300)));
    // 0x6c9d3c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c9d3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c9d40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C9D40u;
    {
        const bool branch_taken_0x6c9d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9D40u;
        // 0x6c9d44: 0x240303ff  addiu       $v1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9d40) {
            ctx->pc = 0x6C9D5Cu;
            goto label_6c9d5c;
        }
    }
    ctx->pc = 0x6C9D48u;
    // 0x6c9d48: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6c9d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6c9d4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x6c9d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6c9d50: 0x244246c0  addiu       $v0, $v0, 0x46C0
    ctx->pc = 0x6c9d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18112));
    // 0x6c9d54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c9d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c9d58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x6c9d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6c9d5c:
    // 0x6c9d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9D5Cu;
        // 0x6c9d60: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9D64u;
    // 0x6c9d64: 0x0  nop
    ctx->pc = 0x6c9d64u;
    // NOP
}
