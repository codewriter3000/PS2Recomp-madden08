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

// Function: sub_0027A128
// Address: 0x27a128 - 0x27a160
void sub_0027A128_0x27a128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027A128_0x27a128");
#endif

    ctx->pc = 0x27a128u;

    // 0x27a128: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27a128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27a12c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x27a12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x27a130: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x27a130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x27a134: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27A134u;
    {
        const bool branch_taken_0x27a134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A134u;
        // 0x27a138: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a134) {
            ctx->pc = 0x27A150u;
            goto label_27a150;
        }
    }
    ctx->pc = 0x27A13Cu;
    // 0x27a13c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27a13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27a140: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x27a140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x27a144: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x27a144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27a148: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x27A148u;
    {
        const bool branch_taken_0x27a148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a148) {
            ctx->pc = 0x27A154u;
            goto label_27a154;
        }
    }
    ctx->pc = 0x27A150u;
label_27a150:
    // 0x27a150: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x27a150u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27a154:
    // 0x27a154: 0x3e00008  jr          $ra
    ctx->pc = 0x27A154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A154u;
        // 0x27a158: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A15Cu;
    // 0x27a15c: 0x0  nop
    ctx->pc = 0x27a15cu;
    // NOP
}
