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

// Function: FUN_003c6e30
// Address: 0x3c6e30 - 0x3c6e58
void FUN_003c6e30_0x3c6e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6e30_0x3c6e30");
#endif

    switch (ctx->pc) {
        case 0x3c6e4cu: goto label_3c6e4c;
        default: break;
    }

    ctx->pc = 0x3c6e30u;

    // 0x3c6e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c6e34: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c6e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3c6e38: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c6e38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c6e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c6e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c6e40: 0xaf824c84  sw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c6e40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19588), GPR_U32(ctx, 2));
    // 0x3c6e44: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3C6E44u;
    SET_GPR_U32(ctx, 31, 0x3C6E4Cu);
    ctx->pc = 0x3C6E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6E44u;
    // 0x3c6e48: 0x24a5a4f8  addiu       $a1, $a1, -0x5B08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C6E44u, 0x3C6E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E4Cu;
label_3c6e4c:
    // 0x3c6e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6e50: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E50u;
        // 0x3c6e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6E58u;
}
