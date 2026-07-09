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

// Function: FUN_00399f68
// Address: 0x399f68 - 0x399f90
void FUN_00399f68_0x399f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399f68_0x399f68");
#endif

    switch (ctx->pc) {
        case 0x399f84u: goto label_399f84;
        default: break;
    }

    ctx->pc = 0x399f68u;

    // 0x399f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399f6c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x399f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x399f70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x399f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x399f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x399f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x399f78: 0xaf823788  sw          $v0, 0x3788($gp)
    ctx->pc = 0x399f78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14216), GPR_U32(ctx, 2));
    // 0x399f7c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x399F7Cu;
    SET_GPR_U32(ctx, 31, 0x399F84u);
    ctx->pc = 0x399F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F7Cu;
    // 0x399f80: 0x24a52800  addiu       $a1, $a1, 0x2800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x399F7Cu, 0x399F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F84u;
label_399f84:
    // 0x399f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x399f88: 0x3e00008  jr          $ra
    ctx->pc = 0x399F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F88u;
        // 0x399f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399F90u;
}
