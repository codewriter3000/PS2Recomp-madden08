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

// Function: FUN_003d71f8
// Address: 0x3d71f8 - 0x3d7228
void FUN_003d71f8_0x3d71f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d71f8_0x3d71f8");
#endif

    switch (ctx->pc) {
        case 0x3d721cu: goto label_3d721c;
        default: break;
    }

    ctx->pc = 0x3d71f8u;

    // 0x3d71f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d71f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d71fc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d71fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7200: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7200u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7204: 0x3c076374  lui         $a3, 0x6374
    ctx->pc = 0x3d7204u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25460 << 16));
    // 0x3d7208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d720c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d720cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7210: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7214: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7214u;
    SET_GPR_U32(ctx, 31, 0x3D721Cu);
    ctx->pc = 0x3D7218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7214u;
    // 0x3d7218: 0x34e7726c  ori         $a3, $a3, 0x726C (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29292);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7214u, 0x3D721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D721Cu;
label_3d721c:
    // 0x3d721c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d721cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7220: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7220u;
        // 0x3d7224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7228u;
}
