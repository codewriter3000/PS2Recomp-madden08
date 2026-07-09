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

// Function: FUN_007063d8
// Address: 0x7063d8 - 0x706408
void FUN_007063d8_0x7063d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007063d8_0x7063d8");
#endif

    switch (ctx->pc) {
        case 0x7063f4u: goto label_7063f4;
        default: break;
    }

    ctx->pc = 0x7063d8u;

    // 0x7063d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7063d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7063dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7063dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7063e0: 0x8c842b40  lw          $a0, 0x2B40($a0)
    ctx->pc = 0x7063e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B40u));
    // 0x7063e4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7063E4u;
    {
        const bool branch_taken_0x7063e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7063E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7063E4u;
        // 0x7063e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7063e4) {
            ctx->pc = 0x7063FCu;
            goto label_7063fc;
        }
    }
    ctx->pc = 0x7063ECu;
    // 0x7063ec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7063ECu;
    SET_GPR_U32(ctx, 31, 0x7063F4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7063ECu, 0x7063F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7063F4u;
label_7063f4:
    // 0x7063f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7063f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7063f8: 0xac202b40  sw          $zero, 0x2B40($at)
    ctx->pc = 0x7063f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B40u, _value); } while (0);
label_7063fc:
    // 0x7063fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7063fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x706400: 0x3e00008  jr          $ra
    ctx->pc = 0x706400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x706404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706400u;
        // 0x706404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x706400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x706408u;
}
