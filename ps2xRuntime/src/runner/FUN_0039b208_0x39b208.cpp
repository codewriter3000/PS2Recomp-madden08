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

// Function: FUN_0039b208
// Address: 0x39b208 - 0x39b238
void FUN_0039b208_0x39b208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b208_0x39b208");
#endif

    switch (ctx->pc) {
        case 0x39b224u: goto label_39b224;
        case 0x39b22cu: goto label_39b22c;
        default: break;
    }

    ctx->pc = 0x39b208u;

    // 0x39b208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b20c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b210: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39B210u;
    {
        const bool branch_taken_0x39b210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B210u;
        // 0x39b214: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b210) {
            ctx->pc = 0x39B224u;
            goto label_39b224;
        }
    }
    ctx->pc = 0x39B218u;
    // 0x39b218: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    // 0x39b21c: 0xc0e14d8  jal         func_385360
    ctx->pc = 0x39B21Cu;
    SET_GPR_U32(ctx, 31, 0x39B224u);
    ctx->pc = 0x39B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B21Cu;
    // 0x39b220: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385360u, 0x39B21Cu, 0x39B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B224u;
label_39b224:
    // 0x39b224: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B224u;
    SET_GPR_U32(ctx, 31, 0x39B22Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B224u, 0x39B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B22Cu;
label_39b22c:
    // 0x39b22c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b230: 0x3e00008  jr          $ra
    ctx->pc = 0x39B230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B230u;
        // 0x39b234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B238u;
}
