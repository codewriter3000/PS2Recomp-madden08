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

// Function: FUN_0039b530
// Address: 0x39b530 - 0x39b560
void FUN_0039b530_0x39b530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b530_0x39b530");
#endif

    switch (ctx->pc) {
        case 0x39b54cu: goto label_39b54c;
        case 0x39b554u: goto label_39b554;
        default: break;
    }

    ctx->pc = 0x39b530u;

    // 0x39b530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b534: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b538: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39B538u;
    {
        const bool branch_taken_0x39b538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B538u;
        // 0x39b53c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b538) {
            ctx->pc = 0x39B54Cu;
            goto label_39b54c;
        }
    }
    ctx->pc = 0x39B540u;
    // 0x39b540: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b544: 0xc0e32c4  jal         func_38CB10
    ctx->pc = 0x39B544u;
    SET_GPR_U32(ctx, 31, 0x39B54Cu);
    ctx->pc = 0x39B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B544u;
    // 0x39b548: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CB10u, 0x39B544u, 0x39B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B54Cu;
label_39b54c:
    // 0x39b54c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B54Cu;
    SET_GPR_U32(ctx, 31, 0x39B554u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B54Cu, 0x39B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B554u;
label_39b554:
    // 0x39b554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b558: 0x3e00008  jr          $ra
    ctx->pc = 0x39B558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B558u;
        // 0x39b55c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B560u;
}
