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

// Function: sub_00687850
// Address: 0x687850 - 0x687898
void sub_00687850_0x687850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00687850_0x687850");
#endif

    ctx->pc = 0x687850u;

    // 0x687850: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x687850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x687854: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x687854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x687858: 0x2446b4d0  addiu       $a2, $v0, -0x4B30
    ctx->pc = 0x687858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68785c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68785cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x687860: 0x8ca5a50c  lw          $a1, -0x5AF4($a1)
    ctx->pc = 0x687860u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x687864: 0xacc30080  sw          $v1, 0x80($a2)
    ctx->pc = 0x687864u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B550u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B550u, _value); } while (0);
    // 0x687868: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x687868u;
    {
        const bool branch_taken_0x687868 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x68786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687868u;
        // 0x68786c: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687868) {
            ctx->pc = 0x687884u;
            goto label_687884;
        }
    }
    ctx->pc = 0x687870u;
    // 0x687870: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x687870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x687874: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x687874u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x687878: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x687878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x68787c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68787Cu;
    {
        const bool branch_taken_0x68787c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x68787c) {
            ctx->pc = 0x68788Cu;
            goto label_68788c;
        }
    }
    ctx->pc = 0x687884u;
label_687884:
    // 0x687884: 0x3e00008  jr          $ra
    ctx->pc = 0x687884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687884u;
        // 0x687888: 0xacc40004  sw          $a0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68788Cu;
label_68788c:
    // 0x68788c: 0x3e00008  jr          $ra
    ctx->pc = 0x68788Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68788Cu;
        // 0x687890: 0xacc40080  sw          $a0, 0x80($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68788Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687894u;
    // 0x687894: 0x0  nop
    ctx->pc = 0x687894u;
    // NOP
}
