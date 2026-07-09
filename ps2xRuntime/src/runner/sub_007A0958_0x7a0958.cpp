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

// Function: sub_007A0958
// Address: 0x7a0958 - 0x7a0988
void sub_007A0958_0x7a0958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0958_0x7a0958");
#endif

    switch (ctx->pc) {
        case 0x7a0960u: goto label_7a0960;
        default: break;
    }

    ctx->pc = 0x7a0958u;

    // 0x7a0958: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7a0958u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a095c: 0x631018  mult        $v0, $v1, $v1
    ctx->pc = 0x7a095cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7a0960:
    // 0x7a0960: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A0960u;
    {
        const bool branch_taken_0x7a0960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7A0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0960u;
        // 0x7a0964: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0960) {
            ctx->pc = 0x7A0970u;
            goto label_7a0970;
        }
    }
    ctx->pc = 0x7A0968u;
    // 0x7a0968: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0968u;
        // 0x7a096c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0970u;
label_7a0970:
    // 0x7a0970: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7a0970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a0974: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A0974u;
    {
        const bool branch_taken_0x7a0974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0974u;
        // 0x7a0978: 0x631018  mult        $v0, $v1, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0974) {
            ctx->pc = 0x7A0960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0960;
        }
    }
    ctx->pc = 0x7A097Cu;
    // 0x7a097c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A097Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A097Cu;
        // 0x7a0980: 0x2462fffe  addiu       $v0, $v1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A097Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0984u;
    // 0x7a0984: 0x0  nop
    ctx->pc = 0x7a0984u;
    // NOP
}
