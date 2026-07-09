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

// Function: FUN_007526f8
// Address: 0x7526f8 - 0x75271c
void FUN_007526f8_0x7526f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007526f8_0x7526f8");
#endif

    switch (ctx->pc) {
        case 0x75270cu: goto label_75270c;
        default: break;
    }

    ctx->pc = 0x7526f8u;

    // 0x7526f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7526f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7526fc: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x7526fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752704: 0xc1ef84a  jal         func_7BE128
    ctx->pc = 0x752704u;
    SET_GPR_U32(ctx, 31, 0x75270Cu);
    ctx->pc = 0x752708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752704u;
    // 0x752708: 0x24845808  addiu       $a0, $a0, 0x5808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE128u, 0x752704u, 0x75270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75270Cu;
label_75270c:
    // 0x75270c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75270cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752714: 0x3e00008  jr          $ra
    ctx->pc = 0x752714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752714u;
        // 0x752718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75271Cu;
}
