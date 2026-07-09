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

// Function: sub_00266CE8
// Address: 0x266ce8 - 0x266d10
void sub_00266CE8_0x266ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266CE8_0x266ce8");
#endif

    switch (ctx->pc) {
        case 0x266cf8u: goto label_266cf8;
        default: break;
    }

    ctx->pc = 0x266ce8u;

    // 0x266ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266cf0: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x266CF0u;
    SET_GPR_U32(ctx, 31, 0x266CF8u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x266CF0u, 0x266CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CF8u;
label_266cf8:
    // 0x266cf8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x266cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x266cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266d00: 0xaf82ee08  sw          $v0, -0x11F8($gp)
    ctx->pc = 0x266d00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962696), GPR_U32(ctx, 2));
    // 0x266d04: 0x3e00008  jr          $ra
    ctx->pc = 0x266D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D04u;
        // 0x266d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266D0Cu;
    // 0x266d0c: 0x0  nop
    ctx->pc = 0x266d0cu;
    // NOP
}
