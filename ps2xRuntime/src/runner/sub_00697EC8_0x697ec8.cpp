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

// Function: sub_00697EC8
// Address: 0x697ec8 - 0x697ef0
void sub_00697EC8_0x697ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00697EC8_0x697ec8");
#endif

    switch (ctx->pc) {
        case 0x697ed8u: goto label_697ed8;
        case 0x697ee0u: goto label_697ee0;
        default: break;
    }

    ctx->pc = 0x697ec8u;

    // 0x697ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x697ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x697ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x697eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x697ed0: 0xc157bda  jal         func_55EF68
    ctx->pc = 0x697ED0u;
    SET_GPR_U32(ctx, 31, 0x697ED8u);
    ctx->pc = 0x697ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697ED0u;
    // 0x697ed4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EF68u, 0x697ED0u, 0x697ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697ED8u;
label_697ed8:
    // 0x697ed8: 0xc16953a  jal         func_5A54E8
    ctx->pc = 0x697ED8u;
    SET_GPR_U32(ctx, 31, 0x697EE0u);
    ctx->pc = 0x5A54E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A54E8u, 0x697ED8u, 0x697EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697EE0u;
label_697ee0:
    // 0x697ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x697ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x697ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x697EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x697EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697EE4u;
        // 0x697ee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x697EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x697EECu;
    // 0x697eec: 0x0  nop
    ctx->pc = 0x697eecu;
    // NOP
}
