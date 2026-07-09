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

// Function: sub_0068BB58
// Address: 0x68bb58 - 0x68bba0
void sub_0068BB58_0x68bb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068BB58_0x68bb58");
#endif

    switch (ctx->pc) {
        case 0x68bb78u: goto label_68bb78;
        default: break;
    }

    ctx->pc = 0x68bb58u;

    // 0x68bb58: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x68bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x68bb5c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x68bb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x68bb60: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x68bb60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x68bb64: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x68bb64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x68bb68: 0x2463d078  addiu       $v1, $v1, -0x2F88
    ctx->pc = 0x68bb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955128));
    // 0x68bb6c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x68bb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68bb70: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x68bb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x68bb74: 0x0  nop
    ctx->pc = 0x68bb74u;
    // NOP
label_68bb78:
    // 0x68bb78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x68bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x68bb7c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x68bb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x68bb80: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x68bb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x68bb84: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x68bb84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x68bb88: 0x0  nop
    ctx->pc = 0x68bb88u;
    // NOP
    // 0x68bb8c: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x68BB8Cu;
    {
        const bool branch_taken_0x68bb8c = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x68BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BB8Cu;
        // 0x68bb90: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bb8c) {
            ctx->pc = 0x68BB78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68bb78;
        }
    }
    ctx->pc = 0x68BB94u;
    // 0x68bb94: 0x3e00008  jr          $ra
    ctx->pc = 0x68BB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68BB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68BB9Cu;
    // 0x68bb9c: 0x0  nop
    ctx->pc = 0x68bb9cu;
    // NOP
}
