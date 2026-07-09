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

// Function: FUN_003a09c0
// Address: 0x3a09c0 - 0x3a09e8
void FUN_003a09c0_0x3a09c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a09c0_0x3a09c0");
#endif

    switch (ctx->pc) {
        case 0x3a09dcu: goto label_3a09dc;
        default: break;
    }

    ctx->pc = 0x3a09c0u;

    // 0x3a09c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a09c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a09c4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a09c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a09c8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a09c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a09cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a09ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a09d0: 0xaf823d58  sw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a09d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15704), GPR_U32(ctx, 2));
    // 0x3a09d4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A09D4u;
    SET_GPR_U32(ctx, 31, 0x3A09DCu);
    ctx->pc = 0x3A09D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A09D4u;
    // 0x3a09d8: 0x24a55350  addiu       $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A09D4u, 0x3A09DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A09DCu;
label_3a09dc:
    // 0x3a09dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a09dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a09e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A09E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09E0u;
        // 0x3a09e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A09E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A09E8u;
}
