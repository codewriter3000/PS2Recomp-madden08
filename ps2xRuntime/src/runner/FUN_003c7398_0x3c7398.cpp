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

// Function: FUN_003c7398
// Address: 0x3c7398 - 0x3c73c0
void FUN_003c7398_0x3c7398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7398_0x3c7398");
#endif

    switch (ctx->pc) {
        case 0x3c73b4u: goto label_3c73b4;
        default: break;
    }

    ctx->pc = 0x3c7398u;

    // 0x3c7398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c739c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c739cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3c73a0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c73a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c73a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c73a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c73a8: 0xaf824d08  sw          $v0, 0x4D08($gp)
    ctx->pc = 0x3c73a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19720), GPR_U32(ctx, 2));
    // 0x3c73ac: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3C73ACu;
    SET_GPR_U32(ctx, 31, 0x3C73B4u);
    ctx->pc = 0x3C73B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C73ACu;
    // 0x3c73b0: 0x24a5a8a0  addiu       $a1, $a1, -0x5760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C73ACu, 0x3C73B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C73B4u;
label_3c73b4:
    // 0x3c73b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c73b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c73b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C73B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73B8u;
        // 0x3c73bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C73B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C73C0u;
}
