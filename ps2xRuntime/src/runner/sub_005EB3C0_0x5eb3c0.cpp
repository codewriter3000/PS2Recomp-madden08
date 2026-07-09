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

// Function: sub_005EB3C0
// Address: 0x5eb3c0 - 0x5eb408
void sub_005EB3C0_0x5eb3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB3C0_0x5eb3c0");
#endif

    switch (ctx->pc) {
        case 0x5eb3d8u: goto label_5eb3d8;
        default: break;
    }

    ctx->pc = 0x5eb3c0u;

    // 0x5eb3c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5eb3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5eb3c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5eb3c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb3c8: 0x24426888  addiu       $v0, $v0, 0x6888
    ctx->pc = 0x5eb3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26760));
    // 0x5eb3cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5eb3ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb3d0: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x5eb3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5eb3d4: 0x0  nop
    ctx->pc = 0x5eb3d4u;
    // NOP
label_5eb3d8:
    // 0x5eb3d8: 0x8cc2fffc  lw          $v0, -0x4($a2)
    ctx->pc = 0x5eb3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967292)));
    // 0x5eb3dc: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x5eb3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5eb3e0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x5eb3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5eb3e4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x5eb3e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x5eb3e8: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x5eb3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x5eb3ec: 0x2d030008  sltiu       $v1, $t0, 0x8
    ctx->pc = 0x5eb3ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5eb3f0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x5eb3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5eb3f4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5EB3F4u;
    {
        const bool branch_taken_0x5eb3f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EB3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB3F4u;
        // 0x5eb3f8: 0xa2380a  movz        $a3, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb3f4) {
            ctx->pc = 0x5EB3D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eb3d8;
        }
    }
    ctx->pc = 0x5EB3FCu;
    // 0x5eb3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB3FCu;
        // 0x5eb400: 0x28e20004  slti        $v0, $a3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB404u;
    // 0x5eb404: 0x0  nop
    ctx->pc = 0x5eb404u;
    // NOP
}
