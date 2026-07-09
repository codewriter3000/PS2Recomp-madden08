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

// Function: sub_0024D8E8
// Address: 0x24d8e8 - 0x24d908
void sub_0024D8E8_0x24d8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D8E8_0x24d8e8");
#endif

    switch (ctx->pc) {
        case 0x24d8f8u: goto label_24d8f8;
        default: break;
    }

    ctx->pc = 0x24d8e8u;

    // 0x24d8e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d8ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d8f0: 0xc0936ba  jal         func_24DAE8
    ctx->pc = 0x24D8F0u;
    SET_GPR_U32(ctx, 31, 0x24D8F8u);
    ctx->pc = 0x24DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DAE8u, 0x24D8F0u, 0x24D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D8F8u;
label_24d8f8:
    // 0x24d8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x24D8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D8FCu;
        // 0x24d900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D904u;
    // 0x24d904: 0x0  nop
    ctx->pc = 0x24d904u;
    // NOP
}
