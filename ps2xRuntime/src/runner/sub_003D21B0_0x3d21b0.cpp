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

// Function: sub_003D21B0
// Address: 0x3d21b0 - 0x3d2200
void sub_003D21B0_0x3d21b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D21B0_0x3d21b0");
#endif

    switch (ctx->pc) {
        case 0x3d21c0u: goto label_3d21c0;
        default: break;
    }

    ctx->pc = 0x3d21b0u;

    // 0x3d21b0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d21b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d21b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d21b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d21b8: 0x2443e9a0  addiu       $v1, $v0, -0x1660
    ctx->pc = 0x3d21b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961568));
    // 0x3d21bc: 0x0  nop
    ctx->pc = 0x3d21bcu;
    // NOP
label_3d21c0:
    // 0x3d21c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3d21c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d21c4: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D21C4u;
    {
        const bool branch_taken_0x3d21c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x3D21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D21C4u;
        // 0x3d21c8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d21c4) {
            ctx->pc = 0x3D21E8u;
            goto label_3d21e8;
        }
    }
    ctx->pc = 0x3D21CCu;
    // 0x3d21cc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3d21ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3d21d0: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D21D0u;
    {
        const bool branch_taken_0x3d21d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x3D21D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D21D0u;
        // 0x3d21d4: 0x28c20020  slti        $v0, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d21d0) {
            ctx->pc = 0x3D21ECu;
            goto label_3d21ec;
        }
    }
    ctx->pc = 0x3D21D8u;
    // 0x3d21d8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x3d21d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x3d21dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d21dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d21e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D21E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D21E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D21E0u;
        // 0x3d21e4: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D21E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D21E8u;
label_3d21e8:
    // 0x3d21e8: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x3d21e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
label_3d21ec:
    // 0x3d21ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x3D21ECu;
    {
        const bool branch_taken_0x3d21ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D21ECu;
        // 0x3d21f0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d21ec) {
            ctx->pc = 0x3D21C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d21c0;
        }
    }
    ctx->pc = 0x3D21F4u;
    // 0x3d21f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D21F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D21F4u;
        // 0x3d21f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D21F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D21FCu;
    // 0x3d21fc: 0x0  nop
    ctx->pc = 0x3d21fcu;
    // NOP
}
