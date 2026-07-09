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

// Function: FUN_00819790
// Address: 0x819790 - 0x8197b0
void FUN_00819790_0x819790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819790_0x819790");
#endif

    switch (ctx->pc) {
        case 0x8197a4u: goto label_8197a4;
        default: break;
    }

    ctx->pc = 0x819790u;

    // 0x819790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x819790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x819794: 0x3c050082  lui         $a1, 0x82
    ctx->pc = 0x819794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)130 << 16));
    // 0x819798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81979c: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x81979Cu;
    SET_GPR_U32(ctx, 31, 0x8197A4u);
    ctx->pc = 0x8197A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81979Cu;
    // 0x8197a0: 0x24a59618  addiu       $a1, $a1, -0x69E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x81979Cu, 0x8197A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8197A4u;
label_8197a4:
    // 0x8197a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8197a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8197a8: 0x3e00008  jr          $ra
    ctx->pc = 0x8197A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8197ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8197A8u;
        // 0x8197ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8197A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8197B0u;
}
