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

// Function: FUN_0023f808
// Address: 0x23f808 - 0x23f8a4
void FUN_0023f808_0x23f808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f808_0x23f808");
#endif

    switch (ctx->pc) {
        case 0x23f828u: goto label_23f828;
        case 0x23f84cu: goto label_23f84c;
        case 0x23f854u: goto label_23f854;
        case 0x23f868u: goto label_23f868;
        case 0x23f878u: goto label_23f878;
        case 0x23f890u: goto label_23f890;
        default: break;
    }

    ctx->pc = 0x23f808u;

    // 0x23f808: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23f808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23f80c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x23f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x23f810: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23f810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x23f814: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f818: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23F818u;
    {
        const bool branch_taken_0x23f818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F818u;
        // 0x23f81c: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f818) {
            ctx->pc = 0x23F870u;
            goto label_23f870;
        }
    }
    ctx->pc = 0x23F820u;
    // 0x23f820: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x23F820u;
    SET_GPR_U32(ctx, 31, 0x23F828u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x23F820u, 0x23F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F828u;
label_23f828:
    // 0x23f828: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x23f828u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x23f82c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f82cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f830: 0x24a5d358  addiu       $a1, $a1, -0x2CA8
    ctx->pc = 0x23f830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955864));
    // 0x23f834: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f838: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23F838u;
    {
        const bool branch_taken_0x23f838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f838) {
            ctx->pc = 0x23F83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F838u;
            // 0x23f83c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F840u;
            goto label_23f840;
        }
    }
    ctx->pc = 0x23F840u;
label_23f840:
    // 0x23f840: 0x3012  mflo        $a2
    ctx->pc = 0x23f840u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x23f844: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F844u;
    SET_GPR_U32(ctx, 31, 0x23F84Cu);
    ctx->pc = 0x23F848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F844u;
    // 0x23f848: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F844u, 0x23F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F84Cu;
label_23f84c:
    // 0x23f84c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F84Cu;
    SET_GPR_U32(ctx, 31, 0x23F854u);
    ctx->pc = 0x23F850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F84Cu;
    // 0x23f850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F84Cu, 0x23F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F854u;
label_23f854:
    // 0x23f854: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f858: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23f858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f85c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f860: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F860u;
    SET_GPR_U32(ctx, 31, 0x23F868u);
    ctx->pc = 0x23F864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F860u;
    // 0x23f864: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F860u, 0x23F868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F868u;
label_23f868:
    // 0x23f868: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23F868u;
    {
        const bool branch_taken_0x23f868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F868u;
        // 0x23f86c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f868) {
            ctx->pc = 0x23F894u;
            goto label_23f894;
        }
    }
    ctx->pc = 0x23F870u;
label_23f870:
    // 0x23f870: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F870u;
    SET_GPR_U32(ctx, 31, 0x23F878u);
    ctx->pc = 0x23F874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F870u;
    // 0x23f874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F870u, 0x23F878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F878u;
label_23f878:
    // 0x23f878: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f87c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f880: 0x24a5d388  addiu       $a1, $a1, -0x2C78
    ctx->pc = 0x23f880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955912));
    // 0x23f884: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f888: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F888u;
    SET_GPR_U32(ctx, 31, 0x23F890u);
    ctx->pc = 0x23F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F888u;
    // 0x23f88c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F888u, 0x23F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F890u;
label_23f890:
    // 0x23f890: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23f890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_23f894:
    // 0x23f894: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f898: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23f898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f89c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F89Cu;
        // 0x23f8a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F8A4u;
}
