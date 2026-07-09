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

// Function: FUN_0039e4a8
// Address: 0x39e4a8 - 0x39e4d4
void FUN_0039e4a8_0x39e4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e4a8_0x39e4a8");
#endif

    switch (ctx->pc) {
        case 0x39e4c0u: goto label_39e4c0;
        case 0x39e4c8u: goto label_39e4c8;
        default: break;
    }

    ctx->pc = 0x39e4a8u;

    // 0x39e4a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e4ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e4b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39E4B0u;
    {
        const bool branch_taken_0x39e4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4B0u;
        // 0x39e4b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e4b0) {
            ctx->pc = 0x39E4C0u;
            goto label_39e4c0;
        }
    }
    ctx->pc = 0x39E4B8u;
    // 0x39e4b8: 0xc0e789e  jal         func_39E278
    ctx->pc = 0x39E4B8u;
    SET_GPR_U32(ctx, 31, 0x39E4C0u);
    ctx->pc = 0x39E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E4B8u;
    // 0x39e4bc: 0x8f843b80  lw          $a0, 0x3B80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39E278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39E278u, 0x39E4B8u, 0x39E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E4C0u;
label_39e4c0:
    // 0x39e4c0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E4C0u;
    SET_GPR_U32(ctx, 31, 0x39E4C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E4C0u, 0x39E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E4C8u;
label_39e4c8:
    // 0x39e4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x39E4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4CCu;
        // 0x39e4d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E4D4u;
}
