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

// Function: sub_0073D2E8
// Address: 0x73d2e8 - 0x73d330
void sub_0073D2E8_0x73d2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073D2E8_0x73d2e8");
#endif

    switch (ctx->pc) {
        case 0x73d2f8u: goto label_73d2f8;
        case 0x73d300u: goto label_73d300;
        case 0x73d308u: goto label_73d308;
        case 0x73d310u: goto label_73d310;
        case 0x73d318u: goto label_73d318;
        default: break;
    }

    ctx->pc = 0x73d2e8u;

    // 0x73d2e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x73d2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x73d2ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73d2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73d2f0: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x73D2F0u;
    SET_GPR_U32(ctx, 31, 0x73D2F8u);
    ctx->pc = 0x73D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D2F0u;
    // 0x73d2f4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73D2F0u, 0x73D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D2F8u;
label_73d2f8:
    // 0x73d2f8: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x73D2F8u;
    SET_GPR_U32(ctx, 31, 0x73D300u);
    ctx->pc = 0x73D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D2F8u;
    // 0x73d2fc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73D2F8u, 0x73D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D300u;
label_73d300:
    // 0x73d300: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x73D300u;
    SET_GPR_U32(ctx, 31, 0x73D308u);
    ctx->pc = 0x73D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D300u;
    // 0x73d304: 0x3404c000  ori         $a0, $zero, 0xC000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73D300u, 0x73D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D308u;
label_73d308:
    // 0x73d308: 0xc1c7f78  jal         func_71FDE0
    ctx->pc = 0x73D308u;
    SET_GPR_U32(ctx, 31, 0x73D310u);
    ctx->pc = 0x71FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71FDE0u, 0x73D308u, 0x73D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D310u;
label_73d310:
    // 0x73d310: 0xc1d03b8  jal         func_740EE0
    ctx->pc = 0x73D310u;
    SET_GPR_U32(ctx, 31, 0x73D318u);
    ctx->pc = 0x740EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740EE0u, 0x73D310u, 0x73D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D318u;
label_73d318:
    // 0x73d318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73d318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73d31c: 0x3e00008  jr          $ra
    ctx->pc = 0x73D31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D31Cu;
        // 0x73d320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D324u;
    // 0x73d324: 0x0  nop
    ctx->pc = 0x73d324u;
    // NOP
    // 0x73d328: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x73d328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x73d32c: 0x0  nop
    ctx->pc = 0x73d32cu;
    // NOP
}
