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

// Function: FUN_003a4050
// Address: 0x3a4050 - 0x3a4078
void FUN_003a4050_0x3a4050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4050_0x3a4050");
#endif

    switch (ctx->pc) {
        case 0x3a406cu: goto label_3a406c;
        default: break;
    }

    ctx->pc = 0x3a4050u;

    // 0x3a4050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4054: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a4054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a4058: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a4058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a405c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a405cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a4060: 0xaf8240c4  sw          $v0, 0x40C4($gp)
    ctx->pc = 0x3a4060u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16580), GPR_U32(ctx, 2));
    // 0x3a4064: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A4064u;
    SET_GPR_U32(ctx, 31, 0x3A406Cu);
    ctx->pc = 0x3A4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4064u;
    // 0x3a4068: 0x24a56760  addiu       $a1, $a1, 0x6760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A4064u, 0x3A406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A406Cu;
label_3a406c:
    // 0x3a406c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a406cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4070: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4070u;
        // 0x3a4074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4078u;
}
