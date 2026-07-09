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

// Function: FUN_003a2788
// Address: 0x3a2788 - 0x3a27e8
void FUN_003a2788_0x3a2788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2788_0x3a2788");
#endif

    switch (ctx->pc) {
        case 0x3a27a4u: goto label_3a27a4;
        case 0x3a27b8u: goto label_3a27b8;
        case 0x3a27c0u: goto label_3a27c0;
        case 0x3a27d0u: goto label_3a27d0;
        case 0x3a27d8u: goto label_3a27d8;
        default: break;
    }

    ctx->pc = 0x3a2788u;

    // 0x3a2788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a278c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a278cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a2794: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3A2794u;
    {
        const bool branch_taken_0x3a2794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2794u;
        // 0x3a2798: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2794) {
            ctx->pc = 0x3A27D0u;
            goto label_3a27d0;
        }
    }
    ctx->pc = 0x3A279Cu;
    // 0x3a279c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A279Cu;
    SET_GPR_U32(ctx, 31, 0x3A27A4u);
    ctx->pc = 0x3A27A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A279Cu;
    // 0x3a27a0: 0x8f903f90  lw          $s0, 0x3F90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A279Cu, 0x3A27A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27A4u;
label_3a27a4:
    // 0x3a27a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a27a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a27a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a27a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a27ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a27acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a27b0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A27B0u;
    SET_GPR_U32(ctx, 31, 0x3A27B8u);
    ctx->pc = 0x3A27B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A27B0u;
    // 0x3a27b4: 0x24040698  addiu       $a0, $zero, 0x698 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A27B0u, 0x3A27B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27B8u;
label_3a27b8:
    // 0x3a27b8: 0xc0e4498  jal         func_391260
    ctx->pc = 0x3A27B8u;
    SET_GPR_U32(ctx, 31, 0x3A27C0u);
    ctx->pc = 0x3A27BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A27B8u;
    // 0x3a27bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391260u, 0x3A27B8u, 0x3A27C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27C0u;
label_3a27c0:
    // 0x3a27c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a27c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a27c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a27c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a27c8: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A27C8u;
    SET_GPR_U32(ctx, 31, 0x3A27D0u);
    ctx->pc = 0x3A27CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A27C8u;
    // 0x3a27cc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A27C8u, 0x3A27D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27D0u;
label_3a27d0:
    // 0x3a27d0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A27D0u;
    SET_GPR_U32(ctx, 31, 0x3A27D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A27D0u, 0x3A27D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27D8u;
label_3a27d8:
    // 0x3a27d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a27d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a27dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a27dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a27e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A27E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27E0u;
        // 0x3a27e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A27E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A27E8u;
}
