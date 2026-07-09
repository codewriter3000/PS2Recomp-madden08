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

// Function: FUN_0080f600
// Address: 0x80f600 - 0x80f648
void FUN_0080f600_0x80f600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080f600_0x80f600");
#endif

    switch (ctx->pc) {
        case 0x80f610u: goto label_80f610;
        default: break;
    }

    ctx->pc = 0x80f600u;

    // 0x80f600: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x80f600u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f604: 0x18c0000e  blez        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x80F604u;
    {
        const bool branch_taken_0x80f604 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x80F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F604u;
        // 0x80f608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f604) {
            ctx->pc = 0x80F640u;
            goto label_80f640;
        }
    }
    ctx->pc = 0x80F60Cu;
    // 0x80f60c: 0x0  nop
    ctx->pc = 0x80f60cu;
    // NOP
label_80f610:
    // 0x80f610: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x80f610u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80f614: 0x78a30010  lq          $v1, 0x10($a1)
    ctx->pc = 0x80f614u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x80f618: 0x7002133f  psraw       $v0, $v0, 12
    ctx->pc = 0x80f618u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 12));
    // 0x80f61c: 0x70031b3f  psraw       $v1, $v1, 12
    ctx->pc = 0x80f61cu;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 12));
    // 0x80f620: 0x70400269  pmtlo       $v0
    ctx->pc = 0x80f620u;
    ctx->lo = GPR_U32(ctx, 2);
    // 0x80f624: 0x70600229  pmthi       $v1
    ctx->pc = 0x80f624u;
    ctx->hi = GPR_U32(ctx, 3);
    // 0x80f628: 0x70001130  pmfhl.sh    $v0
    ctx->pc = 0x80f628u;
    SET_GPR_VEC(ctx, 2, PS2_PMFHL_SH(ctx->hi, ctx->lo));
    // 0x80f62c: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x80f62cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x80f630: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x80f630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x80f634: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x80f634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x80f638: 0x1cc0fff5  bgtz        $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x80F638u;
    {
        const bool branch_taken_0x80f638 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x80F63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F638u;
        // 0x80f63c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f638) {
            ctx->pc = 0x80F610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f610;
        }
    }
    ctx->pc = 0x80F640u;
label_80f640:
    // 0x80f640: 0x3e00008  jr          $ra
    ctx->pc = 0x80F640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F648u;
}
