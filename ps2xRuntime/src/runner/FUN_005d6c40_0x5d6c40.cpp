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

// Function: FUN_005d6c40
// Address: 0x5d6c40 - 0x5d6c60
void FUN_005d6c40_0x5d6c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d6c40_0x5d6c40");
#endif

    switch (ctx->pc) {
        case 0x5d6c50u: goto label_5d6c50;
        default: break;
    }

    ctx->pc = 0x5d6c40u;

    // 0x5d6c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d6c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d6c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d6c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d6c48: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D6C48u;
    SET_GPR_U32(ctx, 31, 0x5D6C50u);
    ctx->pc = 0x5D6C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6C48u;
    // 0x5d6c4c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D6C48u, 0x5D6C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6C50u;
label_5d6c50:
    // 0x5d6c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d6c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d6c54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d6c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5d6c58: 0x3e00008  jr          $ra
    ctx->pc = 0x5D6C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6C58u;
        // 0x5d6c5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D6C60u;
}
