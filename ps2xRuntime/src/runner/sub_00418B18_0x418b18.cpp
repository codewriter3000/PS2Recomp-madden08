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

// Function: sub_00418B18
// Address: 0x418b18 - 0x418b38
void sub_00418B18_0x418b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00418B18_0x418b18");
#endif

    switch (ctx->pc) {
        case 0x418b28u: goto label_418b28;
        default: break;
    }

    ctx->pc = 0x418b18u;

    // 0x418b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x418b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x418b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x418b20: 0xc1062c4  jal         func_418B10
    ctx->pc = 0x418B20u;
    SET_GPR_U32(ctx, 31, 0x418B28u);
    ctx->pc = 0x418B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418B20u;
    // 0x418b24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B10u, 0x418B20u, 0x418B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418B28u;
label_418b28:
    // 0x418b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x418b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x418B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418B2Cu;
        // 0x418b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418B34u;
    // 0x418b34: 0x0  nop
    ctx->pc = 0x418b34u;
    // NOP
}
