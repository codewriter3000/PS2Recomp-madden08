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

// Function: FUN_0066d720
// Address: 0x66d720 - 0x66d748
void FUN_0066d720_0x66d720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d720_0x66d720");
#endif

    switch (ctx->pc) {
        case 0x66d73cu: goto label_66d73c;
        default: break;
    }

    ctx->pc = 0x66d720u;

    // 0x66d720: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x66d720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d724: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d724u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66d728: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x66d728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d72c: 0x8f84a444  lw          $a0, -0x5BBC($gp)
    ctx->pc = 0x66d72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943812)));
    // 0x66d730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66d734: 0xc18ecb6  jal         func_63B2D8
    ctx->pc = 0x66D734u;
    SET_GPR_U32(ctx, 31, 0x66D73Cu);
    ctx->pc = 0x66D738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D734u;
    // 0x66d738: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B2D8u, 0x66D734u, 0x66D73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D73Cu;
label_66d73c:
    // 0x66d73c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d740: 0x3e00008  jr          $ra
    ctx->pc = 0x66D740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D740u;
        // 0x66d744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D748u;
}
