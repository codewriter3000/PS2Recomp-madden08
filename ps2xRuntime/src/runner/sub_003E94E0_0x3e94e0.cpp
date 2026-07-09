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

// Function: sub_003E94E0
// Address: 0x3e94e0 - 0x3e9510
void sub_003E94E0_0x3e94e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E94E0_0x3e94e0");
#endif

    ctx->pc = 0x3e94e0u;

    // 0x3e94e0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E94E0u;
    {
        const bool branch_taken_0x3e94e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E94E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E94E0u;
        // 0x3e94e4: 0x2403ff93  addiu       $v1, $zero, -0x6D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967187));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e94e0) {
            ctx->pc = 0x3E94ECu;
            goto label_3e94ec;
        }
    }
    ctx->pc = 0x3E94E8u;
    // 0x3e94e8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3e94e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3e94ec:
    // 0x3e94ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e94ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e94f0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E94F0u;
    {
        const bool branch_taken_0x3e94f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e94f0) {
            ctx->pc = 0x3E9504u;
            goto label_3e9504;
        }
    }
    ctx->pc = 0x3E94F8u;
    // 0x3e94f8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E94F8u;
    {
        const bool branch_taken_0x3e94f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E94F8u;
        // 0x3e94fc: 0x2402ff93  addiu       $v0, $zero, -0x6D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967187));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e94f8) {
            ctx->pc = 0x3E9504u;
            goto label_3e9504;
        }
    }
    ctx->pc = 0x3E9500u;
    // 0x3e9500: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x3e9500u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
label_3e9504:
    // 0x3e9504: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9504u;
        // 0x3e9508: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E950Cu;
    // 0x3e950c: 0x0  nop
    ctx->pc = 0x3e950cu;
    // NOP
}
