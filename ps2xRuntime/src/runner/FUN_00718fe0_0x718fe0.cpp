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

// Function: FUN_00718fe0
// Address: 0x718fe0 - 0x719018
void FUN_00718fe0_0x718fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00718fe0_0x718fe0");
#endif

    switch (ctx->pc) {
        case 0x718ff4u: goto label_718ff4;
        case 0x718ffcu: goto label_718ffc;
        case 0x719004u: goto label_719004;
        case 0x71900cu: goto label_71900c;
        default: break;
    }

    ctx->pc = 0x718fe0u;

    // 0x718fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x718fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x718fe4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x718fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x718fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718fec: 0xc1c425e  jal         func_710978
    ctx->pc = 0x718FECu;
    SET_GPR_U32(ctx, 31, 0x718FF4u);
    ctx->pc = 0x718FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718FECu;
    // 0x718ff0: 0xa0408b60  sb          $zero, -0x74A0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294937440), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x718FECu, 0x718FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718FF4u;
label_718ff4:
    // 0x718ff4: 0xc1c43ce  jal         func_710F38
    ctx->pc = 0x718FF4u;
    SET_GPR_U32(ctx, 31, 0x718FFCu);
    ctx->pc = 0x710F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710F38u, 0x718FF4u, 0x718FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718FFCu;
label_718ffc:
    // 0x718ffc: 0xc19ffec  jal         func_67FFB0
    ctx->pc = 0x718FFCu;
    SET_GPR_U32(ctx, 31, 0x719004u);
    ctx->pc = 0x719000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718FFCu;
    // 0x719000: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FFB0u, 0x718FFCu, 0x719004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719004u;
label_719004:
    // 0x719004: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x719004u;
    SET_GPR_U32(ctx, 31, 0x71900Cu);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x719004u, 0x71900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71900Cu;
label_71900c:
    // 0x71900c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71900cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x719010: 0x3e00008  jr          $ra
    ctx->pc = 0x719010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719010u;
        // 0x719014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719018u;
}
