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

// Function: FUN_0045ed18
// Address: 0x45ed18 - 0x45ed38
void FUN_0045ed18_0x45ed18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045ed18_0x45ed18");
#endif

    switch (ctx->pc) {
        case 0x45ed2cu: goto label_45ed2c;
        default: break;
    }

    ctx->pc = 0x45ed18u;

    // 0x45ed18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45ed18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45ed1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ed1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45ed20: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x45ed20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x45ed24: 0xc117104  jal         func_45C410
    ctx->pc = 0x45ED24u;
    SET_GPR_U32(ctx, 31, 0x45ED2Cu);
    ctx->pc = 0x45ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ED24u;
    // 0x45ed28: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45ED24u, 0x45ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ED2Cu;
label_45ed2c:
    // 0x45ed2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ed2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ed30: 0x3e00008  jr          $ra
    ctx->pc = 0x45ED30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ED30u;
        // 0x45ed34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45ED30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45ED38u;
}
