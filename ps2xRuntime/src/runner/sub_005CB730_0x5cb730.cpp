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

// Function: sub_005CB730
// Address: 0x5cb730 - 0x5cb7a8
void sub_005CB730_0x5cb730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CB730_0x5cb730");
#endif

    switch (ctx->pc) {
        case 0x5cb74cu: goto label_5cb74c;
        case 0x5cb75cu: goto label_5cb75c;
        case 0x5cb77cu: goto label_5cb77c;
        case 0x5cb788u: goto label_5cb788;
        default: break;
    }

    ctx->pc = 0x5cb730u;

    // 0x5cb730: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cb730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb734: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5cb734u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5cb738: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5cb738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5cb73c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5cb73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5cb740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb744: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CB744u;
    SET_GPR_U32(ctx, 31, 0x5CB74Cu);
    ctx->pc = 0x5CB748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB744u;
    // 0x5cb748: 0x248402d0  addiu       $a0, $a0, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CB744u, 0x5CB74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB74Cu;
label_5cb74c:
    // 0x5cb74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cb74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb750: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5cb750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb754: 0xc172cd0  jal         func_5CB340
    ctx->pc = 0x5CB754u;
    SET_GPR_U32(ctx, 31, 0x5CB75Cu);
    ctx->pc = 0x5CB758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB754u;
    // 0x5cb758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB340u, 0x5CB754u, 0x5CB75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB75Cu;
label_5cb75c:
    // 0x5cb75c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5CB75Cu;
    {
        const bool branch_taken_0x5cb75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB75Cu;
        // 0x5cb760: 0x8f83996c  lw          $v1, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb75c) {
            ctx->pc = 0x5CB790u;
            goto label_5cb790;
        }
    }
    ctx->pc = 0x5CB764u;
    // 0x5cb764: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cb764u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb768: 0x8c6202e0  lw          $v0, 0x2E0($v1)
    ctx->pc = 0x5cb768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 736)));
    // 0x5cb76c: 0x50510009  beql        $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CB76Cu;
    {
        const bool branch_taken_0x5cb76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5cb76c) {
            ctx->pc = 0x5CB770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CB76Cu;
            // 0x5cb770: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CB794u;
            goto label_5cb794;
        }
    }
    ctx->pc = 0x5CB774u;
    // 0x5cb774: 0xc172942  jal         func_5CA508
    ctx->pc = 0x5CB774u;
    SET_GPR_U32(ctx, 31, 0x5CB77Cu);
    ctx->pc = 0x5CA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA508u, 0x5CB774u, 0x5CB77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB77Cu;
label_5cb77c:
    // 0x5cb77c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5cb77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb780: 0xc172b48  jal         func_5CAD20
    ctx->pc = 0x5CB780u;
    SET_GPR_U32(ctx, 31, 0x5CB788u);
    ctx->pc = 0x5CB784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB780u;
    // 0x5cb784: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAD20u, 0x5CB780u, 0x5CB788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB788u;
label_5cb788:
    // 0x5cb788: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb78c: 0xac5102e0  sw          $s1, 0x2E0($v0)
    ctx->pc = 0x5cb78cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 736), GPR_U32(ctx, 17));
label_5cb790:
    // 0x5cb790: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5cb790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5cb794:
    // 0x5cb794: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5cb794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cb798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cb79c: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB79Cu;
        // 0x5cb7a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB7A4u;
    // 0x5cb7a4: 0x0  nop
    ctx->pc = 0x5cb7a4u;
    // NOP
}
