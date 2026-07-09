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

// Function: FUN_0053a3d0
// Address: 0x53a3d0 - 0x53a430
void FUN_0053a3d0_0x53a3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053a3d0_0x53a3d0");
#endif

    switch (ctx->pc) {
        case 0x53a3f8u: goto label_53a3f8;
        case 0x53a414u: goto label_53a414;
        default: break;
    }

    ctx->pc = 0x53a3d0u;

    // 0x53a3d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53a3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53a3d4: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a3d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53a3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53a3dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53a3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53a3e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a3e4: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x53a3e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53a3e8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x53A3E8u;
    {
        const bool branch_taken_0x53a3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A3E8u;
        // 0x53a3ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a3e8) {
            ctx->pc = 0x53A41Cu;
            goto label_53a41c;
        }
    }
    ctx->pc = 0x53A3F0u;
    // 0x53a3f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x53a3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a3f4: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
label_53a3f8:
    // 0x53a3f8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x53a3f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x53a3fc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x53a3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53a400: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x53a400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x53a404: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x53a404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x53a408: 0x26310e40  addiu       $s1, $s1, 0xE40
    ctx->pc = 0x53a408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3648));
    // 0x53a40c: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53A40Cu;
    SET_GPR_U32(ctx, 31, 0x53A414u);
    ctx->pc = 0x53A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A40Cu;
    // 0x53a410: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53A40Cu, 0x53A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A414u;
label_53a414:
    // 0x53a414: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x53A414u;
    {
        const bool branch_taken_0x53a414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A414u;
        // 0x53a418: 0x8f828df4  lw          $v0, -0x720C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a414) {
            ctx->pc = 0x53A3F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53a3f8;
        }
    }
    ctx->pc = 0x53A41Cu;
label_53a41c:
    // 0x53a41c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53a41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a420: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53a420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a428: 0x3e00008  jr          $ra
    ctx->pc = 0x53A428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A428u;
        // 0x53a42c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A430u;
}
