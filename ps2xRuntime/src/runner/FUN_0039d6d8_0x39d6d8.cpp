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

// Function: FUN_0039d6d8
// Address: 0x39d6d8 - 0x39d704
void FUN_0039d6d8_0x39d6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d6d8_0x39d6d8");
#endif

    switch (ctx->pc) {
        case 0x39d6f0u: goto label_39d6f0;
        case 0x39d6f8u: goto label_39d6f8;
        default: break;
    }

    ctx->pc = 0x39d6d8u;

    // 0x39d6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39d6dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d6e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39D6E0u;
    {
        const bool branch_taken_0x39d6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6E0u;
        // 0x39d6e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d6e0) {
            ctx->pc = 0x39D6F0u;
            goto label_39d6f0;
        }
    }
    ctx->pc = 0x39D6E8u;
    // 0x39d6e8: 0xc0e757e  jal         func_39D5F8
    ctx->pc = 0x39D6E8u;
    SET_GPR_U32(ctx, 31, 0x39D6F0u);
    ctx->pc = 0x39D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D6E8u;
    // 0x39d6ec: 0x8f843aa0  lw          $a0, 0x3AA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39D5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39D5F8u, 0x39D6E8u, 0x39D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6F0u;
label_39d6f0:
    // 0x39d6f0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D6F0u;
    SET_GPR_U32(ctx, 31, 0x39D6F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D6F0u, 0x39D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6F8u;
label_39d6f8:
    // 0x39d6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39d6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x39D6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6FCu;
        // 0x39d700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D704u;
}
