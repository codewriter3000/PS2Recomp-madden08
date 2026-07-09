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

// Function: FUN_0069f610
// Address: 0x69f610 - 0x69f668
void FUN_0069f610_0x69f610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f610_0x69f610");
#endif

    switch (ctx->pc) {
        case 0x69f630u: goto label_69f630;
        case 0x69f638u: goto label_69f638;
        default: break;
    }

    ctx->pc = 0x69f610u;

    // 0x69f610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69f610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69f614: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69f614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69f618: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69f618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f61c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69f61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69f620: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x69f620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x69f624: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x69f624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x69f628: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x69F628u;
    SET_GPR_U32(ctx, 31, 0x69F630u);
    ctx->pc = 0x69F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F628u;
    // 0x69f62c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x69F628u, 0x69F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F630u;
label_69f630:
    // 0x69f630: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F630u;
    SET_GPR_U32(ctx, 31, 0x69F638u);
    ctx->pc = 0x69F634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F630u;
    // 0x69f634: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F630u, 0x69F638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F638u;
label_69f638:
    // 0x69f638: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69F638u;
    {
        const bool branch_taken_0x69f638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F638u;
        // 0x69f63c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f638) {
            ctx->pc = 0x69F654u;
            goto label_69f654;
        }
    }
    ctx->pc = 0x69F640u;
    // 0x69f640: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x69f640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f644: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x69f644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69f648: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x69f648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x69f64c: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x69f64cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x69f650: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x69f650u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_69f654:
    // 0x69f654: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x69f654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69f658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f65c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69f65cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69f660: 0x3e00008  jr          $ra
    ctx->pc = 0x69F660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F660u;
        // 0x69f664: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F668u;
}
