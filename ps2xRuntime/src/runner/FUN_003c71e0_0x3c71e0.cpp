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

// Function: FUN_003c71e0
// Address: 0x3c71e0 - 0x3c7210
void FUN_003c71e0_0x3c71e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c71e0_0x3c71e0");
#endif

    switch (ctx->pc) {
        case 0x3c71fcu: goto label_3c71fc;
        case 0x3c7204u: goto label_3c7204;
        default: break;
    }

    ctx->pc = 0x3c71e0u;

    // 0x3c71e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c71e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c71e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c71e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c71e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C71E8u;
    {
        const bool branch_taken_0x3c71e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C71ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71E8u;
        // 0x3c71ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c71e8) {
            ctx->pc = 0x3C71FCu;
            goto label_3c71fc;
        }
    }
    ctx->pc = 0x3C71F0u;
    // 0x3c71f0: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c71f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
    // 0x3c71f4: 0xc0f2a44  jal         func_3CA910
    ctx->pc = 0x3C71F4u;
    SET_GPR_U32(ctx, 31, 0x3C71FCu);
    ctx->pc = 0x3C71F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C71F4u;
    // 0x3c71f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA910u, 0x3C71F4u, 0x3C71FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71FCu;
label_3c71fc:
    // 0x3c71fc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C71FCu;
    SET_GPR_U32(ctx, 31, 0x3C7204u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C71FCu, 0x3C7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7204u;
label_3c7204:
    // 0x3c7204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c7208: 0x3e00008  jr          $ra
    ctx->pc = 0x3C7208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7208u;
        // 0x3c720c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7210u;
}
