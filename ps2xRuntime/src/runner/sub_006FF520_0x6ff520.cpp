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

// Function: sub_006FF520
// Address: 0x6ff520 - 0x6ff580
void sub_006FF520_0x6ff520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF520_0x6ff520");
#endif

    switch (ctx->pc) {
        case 0x6ff538u: goto label_6ff538;
        case 0x6ff548u: goto label_6ff548;
        default: break;
    }

    ctx->pc = 0x6ff520u;

    // 0x6ff520: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6ff520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6ff524: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ff524u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff528: 0x244683c0  addiu       $a2, $v0, -0x7C40
    ctx->pc = 0x6ff528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935488));
    // 0x6ff52c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6ff52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff530: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6ff530u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ff534: 0x0  nop
    ctx->pc = 0x6ff534u;
    // NOP
label_6ff538:
    // 0x6ff538: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6ff538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6ff53c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6ff53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6ff540: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6ff540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6ff544: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ff544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6ff548:
    // 0x6ff548: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6ff548u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6ff54c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6ff54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6ff550: 0x0  nop
    ctx->pc = 0x6ff550u;
    // NOP
    // 0x6ff554: 0x0  nop
    ctx->pc = 0x6ff554u;
    // NOP
    // 0x6ff558: 0x0  nop
    ctx->pc = 0x6ff558u;
    // NOP
    // 0x6ff55c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FF55Cu;
    {
        const bool branch_taken_0x6ff55c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF55Cu;
        // 0x6ff560: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff55c) {
            ctx->pc = 0x6FF548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ff548;
        }
    }
    ctx->pc = 0x6FF564u;
    // 0x6ff564: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6ff564u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff568: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6ff568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ff56c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FF56Cu;
    {
        const bool branch_taken_0x6ff56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF56Cu;
        // 0x6ff570: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff56c) {
            ctx->pc = 0x6FF538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ff538;
        }
    }
    ctx->pc = 0x6FF574u;
    // 0x6ff574: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF57Cu;
    // 0x6ff57c: 0x0  nop
    ctx->pc = 0x6ff57cu;
    // NOP
}
