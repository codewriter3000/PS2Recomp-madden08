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

// Function: sub_0046ABB8
// Address: 0x46abb8 - 0x46abe0
void sub_0046ABB8_0x46abb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046ABB8_0x46abb8");
#endif

    switch (ctx->pc) {
        case 0x46abd0u: goto label_46abd0;
        default: break;
    }

    ctx->pc = 0x46abb8u;

    // 0x46abb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46abb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46abbc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x46abbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x46abc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46abc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46abc4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x46abc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46abc8: 0xc11a9da  jal         func_46A768
    ctx->pc = 0x46ABC8u;
    SET_GPR_U32(ctx, 31, 0x46ABD0u);
    ctx->pc = 0x46ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46ABC8u;
    // 0x46abcc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A768u, 0x46ABC8u, 0x46ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46ABD0u;
label_46abd0:
    // 0x46abd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46abd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46abd4: 0x3e00008  jr          $ra
    ctx->pc = 0x46ABD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ABD4u;
        // 0x46abd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46ABD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46ABDCu;
    // 0x46abdc: 0x0  nop
    ctx->pc = 0x46abdcu;
    // NOP
}
