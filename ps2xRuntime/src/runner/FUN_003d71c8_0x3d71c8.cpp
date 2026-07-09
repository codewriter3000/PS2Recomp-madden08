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

// Function: FUN_003d71c8
// Address: 0x3d71c8 - 0x3d71f8
void FUN_003d71c8_0x3d71c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d71c8_0x3d71c8");
#endif

    switch (ctx->pc) {
        case 0x3d71ecu: goto label_3d71ec;
        default: break;
    }

    ctx->pc = 0x3d71c8u;

    // 0x3d71c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d71c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d71cc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d71ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d71d0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d71d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d71d4: 0x3c076275  lui         $a3, 0x6275
    ctx->pc = 0x3d71d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25205 << 16));
    // 0x3d71d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d71d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d71dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d71dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d71e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d71e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d71e4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D71E4u;
    SET_GPR_U32(ctx, 31, 0x3D71ECu);
    ctx->pc = 0x3D71E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D71E4u;
    // 0x3d71e8: 0x34e76464  ori         $a3, $a3, 0x6464 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25700);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D71E4u, 0x3D71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D71ECu;
label_3d71ec:
    // 0x3d71ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d71ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d71f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D71F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D71F0u;
        // 0x3d71f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D71F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D71F8u;
}
