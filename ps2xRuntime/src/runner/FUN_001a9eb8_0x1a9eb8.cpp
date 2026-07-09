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

// Function: FUN_001a9eb8
// Address: 0x1a9eb8 - 0x1a9ed8
void FUN_001a9eb8_0x1a9eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a9eb8_0x1a9eb8");
#endif

    switch (ctx->pc) {
        case 0x1a9eccu: goto label_1a9ecc;
        default: break;
    }

    ctx->pc = 0x1a9eb8u;

    // 0x1a9eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a9eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a9ebc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a9ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a9ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a9ec4: 0xc069df4  jal         func_1A77D0
    ctx->pc = 0x1A9EC4u;
    SET_GPR_U32(ctx, 31, 0x1A9ECCu);
    ctx->pc = 0x1A9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9EC4u;
    // 0x1a9ec8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A77D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A77D0u, 0x1A9EC4u, 0x1A9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9ECCu;
label_1a9ecc:
    // 0x1a9ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a9eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9ED0u;
        // 0x1a9ed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9ED8u;
}
