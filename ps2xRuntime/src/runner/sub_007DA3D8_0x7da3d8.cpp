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

// Function: sub_007DA3D8
// Address: 0x7da3d8 - 0x7da440
void sub_007DA3D8_0x7da3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DA3D8_0x7da3d8");
#endif

    switch (ctx->pc) {
        case 0x7da3f0u: goto label_7da3f0;
        case 0x7da400u: goto label_7da400;
        case 0x7da408u: goto label_7da408;
        case 0x7da414u: goto label_7da414;
        case 0x7da428u: goto label_7da428;
        default: break;
    }

    ctx->pc = 0x7da3d8u;

    // 0x7da3d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7da3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7da3dc: 0x8f841e58  lw          $a0, 0x1E58($gp)
    ctx->pc = 0x7da3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    // 0x7da3e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7da3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7da3e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7da3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7da3e8: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7DA3E8u;
    SET_GPR_U32(ctx, 31, 0x7DA3F0u);
    ctx->pc = 0x7DA3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA3E8u;
    // 0x7da3ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7DA3E8u, 0x7DA3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA3F0u;
label_7da3f0:
    // 0x7da3f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7da3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da3f4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DA3F4u;
    {
        const bool branch_taken_0x7da3f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7da3f4) {
            ctx->pc = 0x7DA420u;
            goto label_7da420;
        }
    }
    ctx->pc = 0x7DA3FCu;
    // 0x7da3fc: 0x0  nop
    ctx->pc = 0x7da3fcu;
    // NOP
label_7da400:
    // 0x7da400: 0xc1f6942  jal         func_7DA508
    ctx->pc = 0x7DA400u;
    SET_GPR_U32(ctx, 31, 0x7DA408u);
    ctx->pc = 0x7DA404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA400u;
    // 0x7da404: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA508u, 0x7DA400u, 0x7DA408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA408u;
label_7da408:
    // 0x7da408: 0x8f841e58  lw          $a0, 0x1E58($gp)
    ctx->pc = 0x7da408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    // 0x7da40c: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7DA40Cu;
    SET_GPR_U32(ctx, 31, 0x7DA414u);
    ctx->pc = 0x7DA410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA40Cu;
    // 0x7da410: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7DA40Cu, 0x7DA414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA414u;
label_7da414:
    // 0x7da414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7da414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da418: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7DA418u;
    {
        const bool branch_taken_0x7da418 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da418) {
            ctx->pc = 0x7DA400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7da400;
        }
    }
    ctx->pc = 0x7DA420u;
label_7da420:
    // 0x7da420: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7DA420u;
    SET_GPR_U32(ctx, 31, 0x7DA428u);
    ctx->pc = 0x7DA424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA420u;
    // 0x7da424: 0x8f841e58  lw          $a0, 0x1E58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7DA420u, 0x7DA428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA428u;
label_7da428:
    // 0x7da428: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7da428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7da42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7da430: 0xaf801e58  sw          $zero, 0x1E58($gp)
    ctx->pc = 0x7da430u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7768), GPR_U32(ctx, 0));
    // 0x7da434: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA434u;
        // 0x7da438: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA43Cu;
    // 0x7da43c: 0x0  nop
    ctx->pc = 0x7da43cu;
    // NOP
}
