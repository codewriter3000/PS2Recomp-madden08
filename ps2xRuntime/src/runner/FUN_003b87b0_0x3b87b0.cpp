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

// Function: FUN_003b87b0
// Address: 0x3b87b0 - 0x3b87f0
void FUN_003b87b0_0x3b87b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b87b0_0x3b87b0");
#endif

    switch (ctx->pc) {
        case 0x3b87d4u: goto label_3b87d4;
        case 0x3b87e4u: goto label_3b87e4;
        default: break;
    }

    ctx->pc = 0x3b87b0u;

    // 0x3b87b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b87b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b87b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b87b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b87b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B87B8u;
    {
        const bool branch_taken_0x3b87b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87B8u;
        // 0x3b87bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b87b8) {
            ctx->pc = 0x3B87DCu;
            goto label_3b87dc;
        }
    }
    ctx->pc = 0x3B87C0u;
    // 0x3b87c0: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b87c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b87c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b87c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b87c8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b87c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b87cc: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B87CCu;
    SET_GPR_U32(ctx, 31, 0x3B87D4u);
    ctx->pc = 0x3B87D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B87CCu;
    // 0x3b87d0: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B87CCu, 0x3B87D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B87D4u;
label_3b87d4:
    // 0x3b87d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B87D4u;
    {
        const bool branch_taken_0x3b87d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87D4u;
        // 0x3b87d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b87d4) {
            ctx->pc = 0x3B87E8u;
            goto label_3b87e8;
        }
    }
    ctx->pc = 0x3B87DCu;
label_3b87dc:
    // 0x3b87dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B87DCu;
    SET_GPR_U32(ctx, 31, 0x3B87E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B87DCu, 0x3B87E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B87E4u;
label_3b87e4:
    // 0x3b87e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b87e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b87e8:
    // 0x3b87e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B87E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87E8u;
        // 0x3b87ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B87E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B87F0u;
}
