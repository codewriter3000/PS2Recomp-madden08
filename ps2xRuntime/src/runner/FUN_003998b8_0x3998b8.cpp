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

// Function: FUN_003998b8
// Address: 0x3998b8 - 0x3998e8
void FUN_003998b8_0x3998b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003998b8_0x3998b8");
#endif

    switch (ctx->pc) {
        case 0x3998d4u: goto label_3998d4;
        case 0x3998dcu: goto label_3998dc;
        default: break;
    }

    ctx->pc = 0x3998b8u;

    // 0x3998b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3998b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3998bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3998bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3998c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3998C0u;
    {
        const bool branch_taken_0x3998c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3998C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998C0u;
        // 0x3998c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3998c0) {
            ctx->pc = 0x3998D4u;
            goto label_3998d4;
        }
    }
    ctx->pc = 0x3998C8u;
    // 0x3998c8: 0x8f8236f8  lw          $v0, 0x36F8($gp)
    ctx->pc = 0x3998c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
    // 0x3998cc: 0xc0e0eaa  jal         func_383AA8
    ctx->pc = 0x3998CCu;
    SET_GPR_U32(ctx, 31, 0x3998D4u);
    ctx->pc = 0x3998D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3998CCu;
    // 0x3998d0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383AA8u, 0x3998CCu, 0x3998D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3998D4u;
label_3998d4:
    // 0x3998d4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3998D4u;
    SET_GPR_U32(ctx, 31, 0x3998DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3998D4u, 0x3998DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3998DCu;
label_3998dc:
    // 0x3998dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3998dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3998e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3998E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3998E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998E0u;
        // 0x3998e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3998E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3998E8u;
}
