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

// Function: sub_0047CE40
// Address: 0x47ce40 - 0x47ce60
void sub_0047CE40_0x47ce40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047CE40_0x47ce40");
#endif

    switch (ctx->pc) {
        case 0x47ce50u: goto label_47ce50;
        default: break;
    }

    ctx->pc = 0x47ce40u;

    // 0x47ce40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47ce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47ce44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47ce44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47ce48: 0xc1d47a4  jal         func_751E90
    ctx->pc = 0x47CE48u;
    SET_GPR_U32(ctx, 31, 0x47CE50u);
    ctx->pc = 0x751E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751E90u, 0x47CE48u, 0x47CE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CE50u;
label_47ce50:
    // 0x47ce50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47ce50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47ce54: 0x3e00008  jr          $ra
    ctx->pc = 0x47CE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CE54u;
        // 0x47ce58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CE5Cu;
    // 0x47ce5c: 0x0  nop
    ctx->pc = 0x47ce5cu;
    // NOP
}
