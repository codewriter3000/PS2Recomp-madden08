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

// Function: sub_0058CF98
// Address: 0x58cf98 - 0x58cfc0
void sub_0058CF98_0x58cf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CF98_0x58cf98");
#endif

    switch (ctx->pc) {
        case 0x58cfa8u: goto label_58cfa8;
        case 0x58cfb0u: goto label_58cfb0;
        default: break;
    }

    ctx->pc = 0x58cf98u;

    // 0x58cf98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58cf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58cf9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58cf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58cfa0: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x58CFA0u;
    SET_GPR_U32(ctx, 31, 0x58CFA8u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58CFA0u, 0x58CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CFA8u;
label_58cfa8:
    // 0x58cfa8: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x58CFA8u;
    SET_GPR_U32(ctx, 31, 0x58CFB0u);
    ctx->pc = 0x58CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CFA8u;
    // 0x58cfac: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x58CFA8u, 0x58CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CFB0u;
label_58cfb0:
    // 0x58cfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58cfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58cfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x58CFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CFB4u;
        // 0x58cfb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CFBCu;
    // 0x58cfbc: 0x0  nop
    ctx->pc = 0x58cfbcu;
    // NOP
}
