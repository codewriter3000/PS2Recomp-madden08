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

// Function: FUN_0028a270
// Address: 0x28a270 - 0x28a298
void FUN_0028a270_0x28a270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028a270_0x28a270");
#endif

    switch (ctx->pc) {
        case 0x28a284u: goto label_28a284;
        case 0x28a28cu: goto label_28a28c;
        default: break;
    }

    ctx->pc = 0x28a270u;

    // 0x28a270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a274: 0x9784f808  lhu         $a0, -0x7F8($gp)
    ctx->pc = 0x28a274u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965256)));
    // 0x28a278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a27c: 0xc1b8c96  jal         func_6E3258
    ctx->pc = 0x28A27Cu;
    SET_GPR_U32(ctx, 31, 0x28A284u);
    ctx->pc = 0x6E3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3258u, 0x28A27Cu, 0x28A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A284u;
label_28a284:
    // 0x28a284: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A284u;
    SET_GPR_U32(ctx, 31, 0x28A28Cu);
    ctx->pc = 0x28A288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A284u;
    // 0x28a288: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A284u, 0x28A28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A28Cu;
label_28a28c:
    // 0x28a28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a290: 0x3e00008  jr          $ra
    ctx->pc = 0x28A290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A290u;
        // 0x28a294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A298u;
}
