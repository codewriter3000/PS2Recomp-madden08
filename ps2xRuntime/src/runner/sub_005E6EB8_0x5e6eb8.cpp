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

// Function: sub_005E6EB8
// Address: 0x5e6eb8 - 0x5e6ee0
void sub_005E6EB8_0x5e6eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6EB8_0x5e6eb8");
#endif

    switch (ctx->pc) {
        case 0x5e6ec8u: goto label_5e6ec8;
        case 0x5e6ed0u: goto label_5e6ed0;
        default: break;
    }

    ctx->pc = 0x5e6eb8u;

    // 0x5e6eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e6ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6ec0: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x5E6EC0u;
    SET_GPR_U32(ctx, 31, 0x5E6EC8u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x5E6EC0u, 0x5E6EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6EC8u;
label_5e6ec8:
    // 0x5e6ec8: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x5E6EC8u;
    SET_GPR_U32(ctx, 31, 0x5E6ED0u);
    ctx->pc = 0x5E6ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6EC8u;
    // 0x5e6ecc: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x5E6EC8u, 0x5E6ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6ED0u;
label_5e6ed0:
    // 0x5e6ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6ED4u;
        // 0x5e6ed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6EDCu;
    // 0x5e6edc: 0x0  nop
    ctx->pc = 0x5e6edcu;
    // NOP
}
