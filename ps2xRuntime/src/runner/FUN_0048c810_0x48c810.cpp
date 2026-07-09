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

// Function: FUN_0048c810
// Address: 0x48c810 - 0x48c830
void FUN_0048c810_0x48c810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048c810_0x48c810");
#endif

    switch (ctx->pc) {
        case 0x48c824u: goto label_48c824;
        default: break;
    }

    ctx->pc = 0x48c810u;

    // 0x48c810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c814: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48c814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48c818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c81c: 0xc1231e6  jal         func_48C798
    ctx->pc = 0x48C81Cu;
    SET_GPR_U32(ctx, 31, 0x48C824u);
    ctx->pc = 0x48C820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C81Cu;
    // 0x48c820: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48C798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48C798u, 0x48C81Cu, 0x48C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C824u;
label_48c824:
    // 0x48c824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c828: 0x3e00008  jr          $ra
    ctx->pc = 0x48C828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C828u;
        // 0x48c82c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C830u;
}
