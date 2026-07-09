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

// Function: FUN_006a32f8
// Address: 0x6a32f8 - 0x6a3328
void FUN_006a32f8_0x6a32f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a32f8_0x6a32f8");
#endif

    switch (ctx->pc) {
        case 0x6a330cu: goto label_6a330c;
        case 0x6a3314u: goto label_6a3314;
        case 0x6a331cu: goto label_6a331c;
        default: break;
    }

    ctx->pc = 0x6a32f8u;

    // 0x6a32f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a32f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a32fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a32fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a3300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3304: 0xc1a8c9a  jal         func_6A3268
    ctx->pc = 0x6A3304u;
    SET_GPR_U32(ctx, 31, 0x6A330Cu);
    ctx->pc = 0x6A3308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3304u;
    // 0x6a3308: 0xa382b3d3  sb          $v0, -0x4C2D($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947795), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3268u, 0x6A3304u, 0x6A330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A330Cu;
label_6a330c:
    // 0x6a330c: 0xc1152d2  jal         func_454B48
    ctx->pc = 0x6A330Cu;
    SET_GPR_U32(ctx, 31, 0x6A3314u);
    ctx->pc = 0x454B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454B48u, 0x6A330Cu, 0x6A3314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3314u;
label_6a3314:
    // 0x6a3314: 0xc1a8884  jal         func_6A2210
    ctx->pc = 0x6A3314u;
    SET_GPR_U32(ctx, 31, 0x6A331Cu);
    ctx->pc = 0x6A2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2210u, 0x6A3314u, 0x6A331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A331Cu;
label_6a331c:
    // 0x6a331c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a331cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3320: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3320u;
        // 0x6a3324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3328u;
}
