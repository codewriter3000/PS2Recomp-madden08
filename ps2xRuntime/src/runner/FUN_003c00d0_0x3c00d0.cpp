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

// Function: FUN_003c00d0
// Address: 0x3c00d0 - 0x3c0100
void FUN_003c00d0_0x3c00d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c00d0_0x3c00d0");
#endif

    switch (ctx->pc) {
        case 0x3c00ecu: goto label_3c00ec;
        case 0x3c00f4u: goto label_3c00f4;
        default: break;
    }

    ctx->pc = 0x3c00d0u;

    // 0x3c00d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c00d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c00d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c00d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c00d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C00D8u;
    {
        const bool branch_taken_0x3c00d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00D8u;
        // 0x3c00dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c00d8) {
            ctx->pc = 0x3C00ECu;
            goto label_3c00ec;
        }
    }
    ctx->pc = 0x3C00E0u;
    // 0x3c00e0: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3c00e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3c00e4: 0xc0f0312  jal         func_3C0C48
    ctx->pc = 0x3C00E4u;
    SET_GPR_U32(ctx, 31, 0x3C00ECu);
    ctx->pc = 0x3C00E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C00E4u;
    // 0x3c00e8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0C48u, 0x3C00E4u, 0x3C00ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00ECu;
label_3c00ec:
    // 0x3c00ec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C00ECu;
    SET_GPR_U32(ctx, 31, 0x3C00F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C00ECu, 0x3C00F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00F4u;
label_3c00f4:
    // 0x3c00f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c00f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c00f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C00F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00F8u;
        // 0x3c00fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C00F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0100u;
}
