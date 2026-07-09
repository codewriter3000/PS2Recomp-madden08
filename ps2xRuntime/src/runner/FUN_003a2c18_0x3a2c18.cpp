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

// Function: FUN_003a2c18
// Address: 0x3a2c18 - 0x3a2c40
void FUN_003a2c18_0x3a2c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2c18_0x3a2c18");
#endif

    switch (ctx->pc) {
        case 0x3a2c34u: goto label_3a2c34;
        default: break;
    }

    ctx->pc = 0x3a2c18u;

    // 0x3a2c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2c1c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a2c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a2c20: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a2c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a2c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a2c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a2c28: 0xaf823fc8  sw          $v0, 0x3FC8($gp)
    ctx->pc = 0x3a2c28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16328), GPR_U32(ctx, 2));
    // 0x3a2c2c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A2C2Cu;
    SET_GPR_U32(ctx, 31, 0x3A2C34u);
    ctx->pc = 0x3A2C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2C2Cu;
    // 0x3a2c30: 0x24a56000  addiu       $a1, $a1, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A2C2Cu, 0x3A2C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2C34u;
label_3a2c34:
    // 0x3a2c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2c38: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2C38u;
        // 0x3a2c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2C40u;
}
