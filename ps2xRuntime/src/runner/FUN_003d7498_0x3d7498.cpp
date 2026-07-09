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

// Function: FUN_003d7498
// Address: 0x3d7498 - 0x3d74c8
void FUN_003d7498_0x3d7498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7498_0x3d7498");
#endif

    switch (ctx->pc) {
        case 0x3d74bcu: goto label_3d74bc;
        default: break;
    }

    ctx->pc = 0x3d7498u;

    // 0x3d7498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d7498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d749c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d749cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74a0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d74a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74a4: 0x3c07696c  lui         $a3, 0x696C
    ctx->pc = 0x3d74a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26988 << 16));
    // 0x3d74a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d74a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d74ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d74acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d74b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d74b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d74b4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D74B4u;
    SET_GPR_U32(ctx, 31, 0x3D74BCu);
    ctx->pc = 0x3D74B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D74B4u;
    // 0x3d74b8: 0x34e77367  ori         $a3, $a3, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D74B4u, 0x3D74BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D74BCu;
label_3d74bc:
    // 0x3d74bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d74bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d74c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D74C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D74C0u;
        // 0x3d74c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D74C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D74C8u;
}
