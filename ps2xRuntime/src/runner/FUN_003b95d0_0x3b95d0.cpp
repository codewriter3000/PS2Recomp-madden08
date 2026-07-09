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

// Function: FUN_003b95d0
// Address: 0x3b95d0 - 0x3b960c
void FUN_003b95d0_0x3b95d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b95d0_0x3b95d0");
#endif

    switch (ctx->pc) {
        case 0x3b95f0u: goto label_3b95f0;
        case 0x3b9600u: goto label_3b9600;
        default: break;
    }

    ctx->pc = 0x3b95d0u;

    // 0x3b95d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b95d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b95d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b95d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b95d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B95D8u;
    {
        const bool branch_taken_0x3b95d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B95DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B95D8u;
        // 0x3b95dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b95d8) {
            ctx->pc = 0x3B95F8u;
            goto label_3b95f8;
        }
    }
    ctx->pc = 0x3B95E0u;
    // 0x3b95e0: 0x8f824840  lw          $v0, 0x4840($gp)
    ctx->pc = 0x3b95e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b95e4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b95e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b95e8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B95E8u;
    SET_GPR_U32(ctx, 31, 0x3B95F0u);
    ctx->pc = 0x3B95ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B95E8u;
    // 0x3b95ec: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B95E8u, 0x3B95F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B95F0u;
label_3b95f0:
    // 0x3b95f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B95F0u;
    {
        const bool branch_taken_0x3b95f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B95F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B95F0u;
        // 0x3b95f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b95f0) {
            ctx->pc = 0x3B9604u;
            goto label_3b9604;
        }
    }
    ctx->pc = 0x3B95F8u;
label_3b95f8:
    // 0x3b95f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B95F8u;
    SET_GPR_U32(ctx, 31, 0x3B9600u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B95F8u, 0x3B9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9600u;
label_3b9600:
    // 0x3b9600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9604:
    // 0x3b9604: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9604u;
        // 0x3b9608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B960Cu;
}
