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

// Function: sub_00415058
// Address: 0x415058 - 0x415088
void sub_00415058_0x415058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415058_0x415058");
#endif

    switch (ctx->pc) {
        case 0x41506cu: goto label_41506c;
        case 0x415074u: goto label_415074;
        default: break;
    }

    ctx->pc = 0x415058u;

    // 0x415058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x415058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41505c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x41505cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x415060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x415064: 0xc186c7a  jal         func_61B1E8
    ctx->pc = 0x415064u;
    SET_GPR_U32(ctx, 31, 0x41506Cu);
    ctx->pc = 0x415068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415064u;
    // 0x415068: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B1E8u, 0x415064u, 0x41506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41506Cu;
label_41506c:
    // 0x41506c: 0xc1c0f2c  jal         func_703CB0
    ctx->pc = 0x41506Cu;
    SET_GPR_U32(ctx, 31, 0x415074u);
    ctx->pc = 0x703CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CB0u, 0x41506Cu, 0x415074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415074u;
label_415074:
    // 0x415074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415078: 0xa38009c4  sb          $zero, 0x9C4($gp)
    ctx->pc = 0x415078u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2500), (uint8_t)GPR_U32(ctx, 0));
    // 0x41507c: 0x3e00008  jr          $ra
    ctx->pc = 0x41507Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41507Cu;
        // 0x415080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41507Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415084u;
    // 0x415084: 0x0  nop
    ctx->pc = 0x415084u;
    // NOP
}
