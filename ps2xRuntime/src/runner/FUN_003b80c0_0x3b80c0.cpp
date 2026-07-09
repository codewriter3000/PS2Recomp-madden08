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

// Function: FUN_003b80c0
// Address: 0x3b80c0 - 0x3b80f0
void FUN_003b80c0_0x3b80c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b80c0_0x3b80c0");
#endif

    switch (ctx->pc) {
        case 0x3b80d8u: goto label_3b80d8;
        case 0x3b80e4u: goto label_3b80e4;
        default: break;
    }

    ctx->pc = 0x3b80c0u;

    // 0x3b80c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b80c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b80c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b80c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b80c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B80C8u;
    {
        const bool branch_taken_0x3b80c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B80CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B80C8u;
        // 0x3b80cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b80c8) {
            ctx->pc = 0x3B80DCu;
            goto label_3b80dc;
        }
    }
    ctx->pc = 0x3B80D0u;
    // 0x3b80d0: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3B80D0u;
    SET_GPR_U32(ctx, 31, 0x3B80D8u);
    ctx->pc = 0x3B80D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B80D0u;
    // 0x3b80d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3B80D0u, 0x3B80D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80D8u;
label_3b80d8:
    // 0x3b80d8: 0xaf824888  sw          $v0, 0x4888($gp)
    ctx->pc = 0x3b80d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18568), GPR_U32(ctx, 2));
label_3b80dc:
    // 0x3b80dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B80DCu;
    SET_GPR_U32(ctx, 31, 0x3B80E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B80DCu, 0x3B80E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80E4u;
label_3b80e4:
    // 0x3b80e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b80e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b80e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B80E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B80E8u;
        // 0x3b80ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B80E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B80F0u;
}
