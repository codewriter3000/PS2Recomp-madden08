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

// Function: sub_00716030
// Address: 0x716030 - 0x716058
void sub_00716030_0x716030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716030_0x716030");
#endif

    switch (ctx->pc) {
        case 0x716040u: goto label_716040;
        case 0x716048u: goto label_716048;
        default: break;
    }

    ctx->pc = 0x716030u;

    // 0x716030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x716030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x716034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x716038: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x716038u;
    SET_GPR_U32(ctx, 31, 0x716040u);
    ctx->pc = 0x71603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716038u;
    // 0x71603c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x716038u, 0x716040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716040u;
label_716040:
    // 0x716040: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x716040u;
    SET_GPR_U32(ctx, 31, 0x716048u);
    ctx->pc = 0x716044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716040u;
    // 0x716044: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x716040u, 0x716048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716048u;
label_716048:
    // 0x716048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x716048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71604c: 0x3e00008  jr          $ra
    ctx->pc = 0x71604Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71604Cu;
        // 0x716050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71604Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716054u;
    // 0x716054: 0x0  nop
    ctx->pc = 0x716054u;
    // NOP
}
