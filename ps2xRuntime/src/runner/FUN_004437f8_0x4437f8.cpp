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

// Function: FUN_004437f8
// Address: 0x4437f8 - 0x4438b0
void FUN_004437f8_0x4437f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004437f8_0x4437f8");
#endif

    switch (ctx->pc) {
        case 0x443838u: goto label_443838;
        case 0x44384cu: goto label_44384c;
        case 0x443860u: goto label_443860;
        case 0x443874u: goto label_443874;
        case 0x443880u: goto label_443880;
        case 0x44389cu: goto label_44389c;
        default: break;
    }

    ctx->pc = 0x4437f8u;

    // 0x4437f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4437f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4437fc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4437fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x443800: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x443800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x443804: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x443804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x443808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x443808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44380c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44380cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x443810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x443814: 0x24420b08  addiu       $v0, $v0, 0xB08
    ctx->pc = 0x443814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2824));
    // 0x443818: 0x24630b28  addiu       $v1, $v1, 0xB28
    ctx->pc = 0x443818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2856));
    // 0x44381c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x44381cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443820: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x443820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x443824: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x443824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x443828: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x443828u;
    {
        const bool branch_taken_0x443828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443828u;
        // 0x44382c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443828) {
            ctx->pc = 0x443838u;
            goto label_443838;
        }
    }
    ctx->pc = 0x443830u;
    // 0x443830: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x443830u;
    SET_GPR_U32(ctx, 31, 0x443838u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x443830u, 0x443838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443838u;
label_443838:
    // 0x443838: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x443838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x44383c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x44383Cu;
    {
        const bool branch_taken_0x44383c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x44383c) {
            ctx->pc = 0x443840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44383Cu;
            // 0x443840: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x443850u;
            goto label_443850;
        }
    }
    ctx->pc = 0x443844u;
    // 0x443844: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x443844u;
    SET_GPR_U32(ctx, 31, 0x44384Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x443844u, 0x44384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44384Cu;
label_44384c:
    // 0x44384c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x44384cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_443850:
    // 0x443850: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x443850u;
    {
        const bool branch_taken_0x443850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x443850) {
            ctx->pc = 0x443854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x443850u;
            // 0x443854: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x443864u;
            goto label_443864;
        }
    }
    ctx->pc = 0x443858u;
    // 0x443858: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x443858u;
    SET_GPR_U32(ctx, 31, 0x443860u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x443858u, 0x443860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443860u;
label_443860:
    // 0x443860: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x443860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_443864:
    // 0x443864: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x443864u;
    {
        const bool branch_taken_0x443864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x443864) {
            ctx->pc = 0x443868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x443864u;
            // 0x443868: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x443878u;
            goto label_443878;
        }
    }
    ctx->pc = 0x44386Cu;
    // 0x44386c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x44386Cu;
    SET_GPR_U32(ctx, 31, 0x443874u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x44386Cu, 0x443874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443874u;
label_443874:
    // 0x443874: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x443874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_443878:
    // 0x443878: 0xc0d89ec  jal         func_3627B0
    ctx->pc = 0x443878u;
    SET_GPR_U32(ctx, 31, 0x443880u);
    ctx->pc = 0x44387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443878u;
    // 0x44387c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x443878u, 0x443880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443880u;
label_443880:
    // 0x443880: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x443884: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x443884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x443888: 0x24420b90  addiu       $v0, $v0, 0xB90
    ctx->pc = 0x443888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2960));
    // 0x44388c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44388Cu;
    {
        const bool branch_taken_0x44388c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x443890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44388Cu;
        // 0x443890: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44388c) {
            ctx->pc = 0x44389Cu;
            goto label_44389c;
        }
    }
    ctx->pc = 0x443894u;
    // 0x443894: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x443894u;
    SET_GPR_U32(ctx, 31, 0x44389Cu);
    ctx->pc = 0x443898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443894u;
    // 0x443898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x443894u, 0x44389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44389Cu;
label_44389c:
    // 0x44389c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44389cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4438a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4438a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4438a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4438a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4438a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4438A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4438ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4438A8u;
        // 0x4438ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4438A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4438B0u;
}
