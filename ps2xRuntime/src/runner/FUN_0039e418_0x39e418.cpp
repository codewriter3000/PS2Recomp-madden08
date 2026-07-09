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

// Function: FUN_0039e418
// Address: 0x39e418 - 0x39e448
void FUN_0039e418_0x39e418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e418_0x39e418");
#endif

    switch (ctx->pc) {
        case 0x39e434u: goto label_39e434;
        case 0x39e43cu: goto label_39e43c;
        default: break;
    }

    ctx->pc = 0x39e418u;

    // 0x39e418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e41c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e420: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39E420u;
    {
        const bool branch_taken_0x39e420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E420u;
        // 0x39e424: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e420) {
            ctx->pc = 0x39E434u;
            goto label_39e434;
        }
    }
    ctx->pc = 0x39E428u;
    // 0x39e428: 0x8f823b80  lw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
    // 0x39e42c: 0xc0e21ca  jal         func_388728
    ctx->pc = 0x39E42Cu;
    SET_GPR_U32(ctx, 31, 0x39E434u);
    ctx->pc = 0x39E430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E42Cu;
    // 0x39e430: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x388728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x388728u, 0x39E42Cu, 0x39E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E434u;
label_39e434:
    // 0x39e434: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E434u;
    SET_GPR_U32(ctx, 31, 0x39E43Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E434u, 0x39E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E43Cu;
label_39e43c:
    // 0x39e43c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e440: 0x3e00008  jr          $ra
    ctx->pc = 0x39E440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E440u;
        // 0x39e444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E448u;
}
