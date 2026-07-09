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

// Function: sub_0058DA80
// Address: 0x58da80 - 0x58daa8
void sub_0058DA80_0x58da80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058DA80_0x58da80");
#endif

    switch (ctx->pc) {
        case 0x58da90u: goto label_58da90;
        case 0x58da98u: goto label_58da98;
        default: break;
    }

    ctx->pc = 0x58da80u;

    // 0x58da80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58da84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58da84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58da88: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x58DA88u;
    SET_GPR_U32(ctx, 31, 0x58DA90u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58DA88u, 0x58DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DA90u;
label_58da90:
    // 0x58da90: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x58DA90u;
    SET_GPR_U32(ctx, 31, 0x58DA98u);
    ctx->pc = 0x58DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DA90u;
    // 0x58da94: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x58DA90u, 0x58DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DA98u;
label_58da98:
    // 0x58da98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58da98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58da9c: 0x3e00008  jr          $ra
    ctx->pc = 0x58DA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DA9Cu;
        // 0x58daa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DAA4u;
    // 0x58daa4: 0x0  nop
    ctx->pc = 0x58daa4u;
    // NOP
}
