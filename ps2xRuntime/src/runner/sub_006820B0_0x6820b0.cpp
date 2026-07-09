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

// Function: sub_006820B0
// Address: 0x6820b0 - 0x6820e0
void sub_006820B0_0x6820b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006820B0_0x6820b0");
#endif

    ctx->pc = 0x6820b0u;

    // 0x6820b0: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x6820b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x6820b4: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x6820b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x6820b8: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x6820b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6820bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6820BCu;
    {
        const bool branch_taken_0x6820bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6820C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6820BCu;
        // 0x6820c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6820bc) {
            ctx->pc = 0x6820D0u;
            goto label_6820d0;
        }
    }
    ctx->pc = 0x6820C4u;
    // 0x6820c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6820c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6820c8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6820C8u;
    {
        const bool branch_taken_0x6820c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6820c8) {
            ctx->pc = 0x6820D4u;
            goto label_6820d4;
        }
    }
    ctx->pc = 0x6820D0u;
label_6820d0:
    // 0x6820d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6820d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6820d4:
    // 0x6820d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6820D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6820D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6820D4u;
        // 0x6820d8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6820D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6820DCu;
    // 0x6820dc: 0x0  nop
    ctx->pc = 0x6820dcu;
    // NOP
}
