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

// Function: FUN_003c65d0
// Address: 0x3c65d0 - 0x3c65f8
void FUN_003c65d0_0x3c65d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c65d0_0x3c65d0");
#endif

    switch (ctx->pc) {
        case 0x3c65ecu: goto label_3c65ec;
        default: break;
    }

    ctx->pc = 0x3c65d0u;

    // 0x3c65d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c65d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c65d4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c65d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3c65d8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c65d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c65dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c65dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c65e0: 0xaf824bdc  sw          $v0, 0x4BDC($gp)
    ctx->pc = 0x3c65e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19420), GPR_U32(ctx, 2));
    // 0x3c65e4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3C65E4u;
    SET_GPR_U32(ctx, 31, 0x3C65ECu);
    ctx->pc = 0x3C65E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C65E4u;
    // 0x3c65e8: 0x24a5a168  addiu       $a1, $a1, -0x5E98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C65E4u, 0x3C65ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C65ECu;
label_3c65ec:
    // 0x3c65ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c65ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c65f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C65F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C65F0u;
        // 0x3c65f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C65F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C65F8u;
}
