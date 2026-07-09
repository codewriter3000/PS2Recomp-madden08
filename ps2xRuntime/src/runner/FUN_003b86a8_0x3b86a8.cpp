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

// Function: FUN_003b86a8
// Address: 0x3b86a8 - 0x3b86e8
void FUN_003b86a8_0x3b86a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b86a8_0x3b86a8");
#endif

    switch (ctx->pc) {
        case 0x3b86ccu: goto label_3b86cc;
        case 0x3b86dcu: goto label_3b86dc;
        default: break;
    }

    ctx->pc = 0x3b86a8u;

    // 0x3b86a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b86a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b86ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b86acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b86b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B86B0u;
    {
        const bool branch_taken_0x3b86b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B86B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86B0u;
        // 0x3b86b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b86b0) {
            ctx->pc = 0x3B86D4u;
            goto label_3b86d4;
        }
    }
    ctx->pc = 0x3B86B8u;
    // 0x3b86b8: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b86b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b86bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b86bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b86c0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b86c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b86c4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B86C4u;
    SET_GPR_U32(ctx, 31, 0x3B86CCu);
    ctx->pc = 0x3B86C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B86C4u;
    // 0x3b86c8: 0x8ca4007c  lw          $a0, 0x7C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B86C4u, 0x3B86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B86CCu;
label_3b86cc:
    // 0x3b86cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B86CCu;
    {
        const bool branch_taken_0x3b86cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86CCu;
        // 0x3b86d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b86cc) {
            ctx->pc = 0x3B86E0u;
            goto label_3b86e0;
        }
    }
    ctx->pc = 0x3B86D4u;
label_3b86d4:
    // 0x3b86d4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B86D4u;
    SET_GPR_U32(ctx, 31, 0x3B86DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B86D4u, 0x3B86DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B86DCu;
label_3b86dc:
    // 0x3b86dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b86dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b86e0:
    // 0x3b86e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B86E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B86E0u;
        // 0x3b86e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B86E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B86E8u;
}
