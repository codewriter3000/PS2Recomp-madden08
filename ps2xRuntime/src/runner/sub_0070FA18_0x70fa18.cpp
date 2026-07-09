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

// Function: sub_0070FA18
// Address: 0x70fa18 - 0x70fa40
void sub_0070FA18_0x70fa18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070FA18_0x70fa18");
#endif

    switch (ctx->pc) {
        case 0x70fa30u: goto label_70fa30;
        default: break;
    }

    ctx->pc = 0x70fa18u;

    // 0x70fa18: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x70fa18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fa1c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70fa1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70fa20: 0x8f84cba0  lw          $a0, -0x3460($gp)
    ctx->pc = 0x70fa20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953888)));
    // 0x70fa24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70fa24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70fa28: 0xc206acc  jal         func_81AB30
    ctx->pc = 0x70FA28u;
    SET_GPR_U32(ctx, 31, 0x70FA30u);
    ctx->pc = 0x81AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AB30u, 0x70FA28u, 0x70FA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FA30u;
label_70fa30:
    // 0x70fa30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70fa30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70fa34: 0x3e00008  jr          $ra
    ctx->pc = 0x70FA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA34u;
        // 0x70fa38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70FA3Cu;
    // 0x70fa3c: 0x0  nop
    ctx->pc = 0x70fa3cu;
    // NOP
}
