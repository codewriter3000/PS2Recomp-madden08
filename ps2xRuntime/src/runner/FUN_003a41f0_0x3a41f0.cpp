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

// Function: FUN_003a41f0
// Address: 0x3a41f0 - 0x3a4218
void FUN_003a41f0_0x3a41f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a41f0_0x3a41f0");
#endif

    switch (ctx->pc) {
        case 0x3a420cu: goto label_3a420c;
        default: break;
    }

    ctx->pc = 0x3a41f0u;

    // 0x3a41f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a41f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a41f4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a41f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a41f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a41fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a41fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a4200: 0xaf8240f8  sw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a4200u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16632), GPR_U32(ctx, 2));
    // 0x3a4204: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A4204u;
    SET_GPR_U32(ctx, 31, 0x3A420Cu);
    ctx->pc = 0x3A4208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4204u;
    // 0x3a4208: 0x24a568d0  addiu       $a1, $a1, 0x68D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A4204u, 0x3A420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A420Cu;
label_3a420c:
    // 0x3a420c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a420cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4210: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4210u;
        // 0x3a4214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4218u;
}
