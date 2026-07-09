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

// Function: sub_005C3770
// Address: 0x5c3770 - 0x5c3798
void sub_005C3770_0x5c3770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3770_0x5c3770");
#endif

    switch (ctx->pc) {
        case 0x5c3784u: goto label_5c3784;
        default: break;
    }

    ctx->pc = 0x5c3770u;

    // 0x5c3770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c3770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c3774: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x5c3774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c3778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c377c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5C377Cu;
    SET_GPR_U32(ctx, 31, 0x5C3784u);
    ctx->pc = 0x5C3780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C377Cu;
    // 0x5c3780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5C377Cu, 0x5C3784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3784u;
label_5c3784:
    // 0x5c3784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c3784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c3788: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3788u;
        // 0x5c378c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3790u;
    // 0x5c3790: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x5c3790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c3794: 0x0  nop
    ctx->pc = 0x5c3794u;
    // NOP
}
