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

// Function: FUN_002bf060
// Address: 0x2bf060 - 0x2bf098
void FUN_002bf060_0x2bf060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bf060_0x2bf060");
#endif

    switch (ctx->pc) {
        case 0x2bf07cu: goto label_2bf07c;
        case 0x2bf084u: goto label_2bf084;
        case 0x2bf08cu: goto label_2bf08c;
        default: break;
    }

    ctx->pc = 0x2bf060u;

    // 0x2bf060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bf060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bf064: 0xaf800480  sw          $zero, 0x480($gp)
    ctx->pc = 0x2bf064u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1152), GPR_U32(ctx, 0));
    // 0x2bf068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bf068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bf06c: 0xaf800488  sw          $zero, 0x488($gp)
    ctx->pc = 0x2bf06cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1160), GPR_U32(ctx, 0));
    // 0x2bf070: 0xa380048d  sb          $zero, 0x48D($gp)
    ctx->pc = 0x2bf070u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1165), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bf074: 0xc0afa02  jal         func_2BE808
    ctx->pc = 0x2BF074u;
    SET_GPR_U32(ctx, 31, 0x2BF07Cu);
    ctx->pc = 0x2BF078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF074u;
    // 0x2bf078: 0xa3800484  sb          $zero, 0x484($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1156), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE808u, 0x2BF074u, 0x2BF07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF07Cu;
label_2bf07c:
    // 0x2bf07c: 0xc0afafe  jal         func_2BEBF8
    ctx->pc = 0x2BF07Cu;
    SET_GPR_U32(ctx, 31, 0x2BF084u);
    ctx->pc = 0x2BEBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BEBF8u, 0x2BF07Cu, 0x2BF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF084u;
label_2bf084:
    // 0x2bf084: 0xc0afbf0  jal         func_2BEFC0
    ctx->pc = 0x2BF084u;
    SET_GPR_U32(ctx, 31, 0x2BF08Cu);
    ctx->pc = 0x2BEFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BEFC0u, 0x2BF084u, 0x2BF08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF08Cu;
label_2bf08c:
    // 0x2bf08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bf08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf090: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF090u;
        // 0x2bf094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF098u;
}
