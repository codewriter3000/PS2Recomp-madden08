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

// Function: FUN_003c68b8
// Address: 0x3c68b8 - 0x3c68e8
void FUN_003c68b8_0x3c68b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c68b8_0x3c68b8");
#endif

    switch (ctx->pc) {
        case 0x3c68d4u: goto label_3c68d4;
        case 0x3c68dcu: goto label_3c68dc;
        default: break;
    }

    ctx->pc = 0x3c68b8u;

    // 0x3c68b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c68b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c68bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c68bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c68c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C68C0u;
    {
        const bool branch_taken_0x3c68c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68C0u;
        // 0x3c68c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c68c0) {
            ctx->pc = 0x3C68D4u;
            goto label_3c68d4;
        }
    }
    ctx->pc = 0x3C68C8u;
    // 0x3c68c8: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c68c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c68cc: 0xc0f2048  jal         func_3C8120
    ctx->pc = 0x3C68CCu;
    SET_GPR_U32(ctx, 31, 0x3C68D4u);
    ctx->pc = 0x3C68D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C68CCu;
    // 0x3c68d0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8120u, 0x3C68CCu, 0x3C68D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C68D4u;
label_3c68d4:
    // 0x3c68d4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C68D4u;
    SET_GPR_U32(ctx, 31, 0x3C68DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C68D4u, 0x3C68DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C68DCu;
label_3c68dc:
    // 0x3c68dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c68dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c68e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C68E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C68E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68E0u;
        // 0x3c68e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C68E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C68E8u;
}
