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

// Function: FUN_006fa808
// Address: 0x6fa808 - 0x6fa860
void FUN_006fa808_0x6fa808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fa808_0x6fa808");
#endif

    switch (ctx->pc) {
        case 0x6fa820u: goto label_6fa820;
        case 0x6fa830u: goto label_6fa830;
        default: break;
    }

    ctx->pc = 0x6fa808u;

    // 0x6fa808: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa80c: 0xaf80c810  sw          $zero, -0x37F0($gp)
    ctx->pc = 0x6fa80cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952976), GPR_U32(ctx, 0));
    // 0x6fa810: 0x24478130  addiu       $a3, $v0, -0x7ED0
    ctx->pc = 0x6fa810u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934832));
    // 0x6fa814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fa814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa818: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x6fa818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6fa81c: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x6fa81cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6fa820:
    // 0x6fa820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fa820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa824: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6fa824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6fa828: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x6fa828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6fa82c: 0x0  nop
    ctx->pc = 0x6fa82cu;
    // NOP
label_6fa830:
    // 0x6fa830: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x6fa830u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x6fa834: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6fa834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6fa838: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x6fa838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6fa83c: 0x0  nop
    ctx->pc = 0x6fa83cu;
    // NOP
    // 0x6fa840: 0x0  nop
    ctx->pc = 0x6fa840u;
    // NOP
    // 0x6fa844: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FA844u;
    {
        const bool branch_taken_0x6fa844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FA848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA844u;
        // 0x6fa848: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa844) {
            ctx->pc = 0x6FA830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fa830;
        }
    }
    ctx->pc = 0x6FA84Cu;
    // 0x6fa84c: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x6fa84cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fa850: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6FA850u;
    {
        const bool branch_taken_0x6fa850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA850u;
        // 0x6fa854: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa850) {
            ctx->pc = 0x6FA820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fa820;
        }
    }
    ctx->pc = 0x6FA858u;
    // 0x6fa858: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA860u;
}
