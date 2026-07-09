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

// Function: FUN_005e1158
// Address: 0x5e1158 - 0x5e1180
void FUN_005e1158_0x5e1158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1158_0x5e1158");
#endif

    switch (ctx->pc) {
        case 0x5e1174u: goto label_5e1174;
        default: break;
    }

    ctx->pc = 0x5e1158u;

    // 0x5e1158: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e1158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e115c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e115cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e1160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e1160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e1164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e1164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1168: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x5e1168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5e116c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E116Cu;
    SET_GPR_U32(ctx, 31, 0x5E1174u);
    ctx->pc = 0x5E1170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E116Cu;
    // 0x5e1170: 0x24840084  addiu       $a0, $a0, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E116Cu, 0x5E1174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1174u;
label_5e1174:
    // 0x5e1174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e1174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e1178: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1178u;
        // 0x5e117c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1180u;
}
