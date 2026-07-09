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

// Function: FUN_003c6888
// Address: 0x3c6888 - 0x3c68b8
void FUN_003c6888_0x3c6888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6888_0x3c6888");
#endif

    switch (ctx->pc) {
        case 0x3c68a4u: goto label_3c68a4;
        case 0x3c68acu: goto label_3c68ac;
        default: break;
    }

    ctx->pc = 0x3c6888u;

    // 0x3c6888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c688c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c688cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6890: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C6890u;
    {
        const bool branch_taken_0x3c6890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6890u;
        // 0x3c6894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6890) {
            ctx->pc = 0x3C68A4u;
            goto label_3c68a4;
        }
    }
    ctx->pc = 0x3C6898u;
    // 0x3c6898: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c689c: 0xc0f20b0  jal         func_3C82C0
    ctx->pc = 0x3C689Cu;
    SET_GPR_U32(ctx, 31, 0x3C68A4u);
    ctx->pc = 0x3C68A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C689Cu;
    // 0x3c68a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C82C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C82C0u, 0x3C689Cu, 0x3C68A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C68A4u;
label_3c68a4:
    // 0x3c68a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C68A4u;
    SET_GPR_U32(ctx, 31, 0x3C68ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C68A4u, 0x3C68ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C68ACu;
label_3c68ac:
    // 0x3c68ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c68acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c68b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C68B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68B0u;
        // 0x3c68b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C68B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C68B8u;
}
