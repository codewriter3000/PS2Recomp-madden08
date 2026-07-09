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

// Function: FUN_005d78d8
// Address: 0x5d78d8 - 0x5d78f8
void FUN_005d78d8_0x5d78d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d78d8_0x5d78d8");
#endif

    switch (ctx->pc) {
        case 0x5d78e8u: goto label_5d78e8;
        default: break;
    }

    ctx->pc = 0x5d78d8u;

    // 0x5d78d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d78d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d78dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d78dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d78e0: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D78E0u;
    SET_GPR_U32(ctx, 31, 0x5D78E8u);
    ctx->pc = 0x5D78E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D78E0u;
    // 0x5d78e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D78E0u, 0x5D78E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D78E8u;
label_5d78e8:
    // 0x5d78e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d78e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d78ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d78ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5d78f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D78F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D78F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D78F0u;
        // 0x5d78f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D78F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D78F8u;
}
