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

// Function: FUN_004f0078
// Address: 0x4f0078 - 0x4f0094
void FUN_004f0078_0x4f0078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f0078_0x4f0078");
#endif

    switch (ctx->pc) {
        case 0x4f0088u: goto label_4f0088;
        default: break;
    }

    ctx->pc = 0x4f0078u;

    // 0x4f0078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f0078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f007c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f007cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f0080: 0xc13eee2  jal         func_4FBB88
    ctx->pc = 0x4F0080u;
    SET_GPR_U32(ctx, 31, 0x4F0088u);
    ctx->pc = 0x4FBB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FBB88u, 0x4F0080u, 0x4F0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0088u;
label_4f0088:
    // 0x4f0088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f0088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f008c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F008Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F008Cu;
        // 0x4f0090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F008Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0094u;
}
