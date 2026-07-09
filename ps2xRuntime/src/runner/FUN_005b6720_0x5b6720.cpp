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

// Function: FUN_005b6720
// Address: 0x5b6720 - 0x5b6750
void FUN_005b6720_0x5b6720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6720_0x5b6720");
#endif

    switch (ctx->pc) {
        case 0x5b6730u: goto label_5b6730;
        case 0x5b6738u: goto label_5b6738;
        default: break;
    }

    ctx->pc = 0x5b6720u;

    // 0x5b6720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6728: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B6728u;
    SET_GPR_U32(ctx, 31, 0x5B6730u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B6728u, 0x5B6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6730u;
label_5b6730:
    // 0x5b6730: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6730u;
    SET_GPR_U32(ctx, 31, 0x5B6738u);
    ctx->pc = 0x5B6734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6730u;
    // 0x5b6734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6730u, 0x5B6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6738u;
label_5b6738:
    // 0x5b6738: 0x8c4201e0  lw          $v0, 0x1E0($v0)
    ctx->pc = 0x5b6738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b673c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b673cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6740: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x5b6740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x5b6744: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5b6744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b6748: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6748u;
        // 0x5b674c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6750u;
}
