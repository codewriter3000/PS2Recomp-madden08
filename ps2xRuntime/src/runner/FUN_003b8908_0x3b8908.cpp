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

// Function: FUN_003b8908
// Address: 0x3b8908 - 0x3b893c
void FUN_003b8908_0x3b8908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8908_0x3b8908");
#endif

    switch (ctx->pc) {
        case 0x3b8920u: goto label_3b8920;
        case 0x3b8930u: goto label_3b8930;
        default: break;
    }

    ctx->pc = 0x3b8908u;

    // 0x3b8908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b890c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b890cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8910: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B8910u;
    {
        const bool branch_taken_0x3b8910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8910u;
        // 0x3b8914: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8910) {
            ctx->pc = 0x3B8928u;
            goto label_3b8928;
        }
    }
    ctx->pc = 0x3B8918u;
    // 0x3b8918: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8918u;
    SET_GPR_U32(ctx, 31, 0x3B8920u);
    ctx->pc = 0x3B891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8918u;
    // 0x3b891c: 0x8f844740  lw          $a0, 0x4740($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8918u, 0x3B8920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8920u;
label_3b8920:
    // 0x3b8920: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8920u;
    {
        const bool branch_taken_0x3b8920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8920u;
        // 0x3b8924: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8920) {
            ctx->pc = 0x3B8934u;
            goto label_3b8934;
        }
    }
    ctx->pc = 0x3B8928u;
label_3b8928:
    // 0x3b8928: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8928u;
    SET_GPR_U32(ctx, 31, 0x3B8930u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8928u, 0x3B8930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8930u;
label_3b8930:
    // 0x3b8930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8934:
    // 0x3b8934: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8934u;
        // 0x3b8938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B893Cu;
}
