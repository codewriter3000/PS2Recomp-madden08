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

// Function: sub_00613800
// Address: 0x613800 - 0x613860
void sub_00613800_0x613800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613800_0x613800");
#endif

    switch (ctx->pc) {
        case 0x61382cu: goto label_61382c;
        case 0x613838u: goto label_613838;
        case 0x613840u: goto label_613840;
        default: break;
    }

    ctx->pc = 0x613800u;

    // 0x613800: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x613800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x613804: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x613804u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x613808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x613808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61380c: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x61380cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x613810: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x613810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x613814: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x613814u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x613818: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x613818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x61381c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x61381cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x613820: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x613820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x613824: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x613824u;
    SET_GPR_U32(ctx, 31, 0x61382Cu);
    ctx->pc = 0x613828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613824u;
    // 0x613828: 0x24a50f60  addiu       $a1, $a1, 0xF60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x613824u, 0x61382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61382Cu;
label_61382c:
    // 0x61382c: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x61382cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x613830: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x613830u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x613834: 0x0  nop
    ctx->pc = 0x613834u;
    // NOP
label_613838:
    // 0x613838: 0xc184d86  jal         func_613618
    ctx->pc = 0x613838u;
    SET_GPR_U32(ctx, 31, 0x613840u);
    ctx->pc = 0x613618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613618u, 0x613838u, 0x613840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613840u;
label_613840:
    // 0x613840: 0x0  nop
    ctx->pc = 0x613840u;
    // NOP
    // 0x613844: 0x0  nop
    ctx->pc = 0x613844u;
    // NOP
    // 0x613848: 0x0  nop
    ctx->pc = 0x613848u;
    // NOP
    // 0x61384c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x61384Cu;
    {
        const bool branch_taken_0x61384c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61384Cu;
        // 0x613850: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61384c) {
            ctx->pc = 0x613838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_613838;
        }
    }
    ctx->pc = 0x613854u;
    // 0x613854: 0x3e00008  jr          $ra
    ctx->pc = 0x613854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613854u;
        // 0x613858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61385Cu;
    // 0x61385c: 0x0  nop
    ctx->pc = 0x61385cu;
    // NOP
}
