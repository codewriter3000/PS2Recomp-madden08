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

// Function: sub_006EA6F0
// Address: 0x6ea6f0 - 0x6ea738
void sub_006EA6F0_0x6ea6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA6F0_0x6ea6f0");
#endif

    switch (ctx->pc) {
        case 0x6ea704u: goto label_6ea704;
        case 0x6ea714u: goto label_6ea714;
        default: break;
    }

    ctx->pc = 0x6ea6f0u;

    // 0x6ea6f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ea6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ea6f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ea6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ea6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ea6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ea6fc: 0xc1ba852  jal         func_6EA148
    ctx->pc = 0x6EA6FCu;
    SET_GPR_U32(ctx, 31, 0x6EA704u);
    ctx->pc = 0x6EA700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA6FCu;
    // 0x6ea700: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA148u, 0x6EA6FCu, 0x6EA704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA704u;
label_6ea704:
    // 0x6ea704: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EA704u;
    {
        const bool branch_taken_0x6ea704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA704u;
        // 0x6ea708: 0x8f83c684  lw          $v1, -0x397C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea704) {
            ctx->pc = 0x6EA718u;
            goto label_6ea718;
        }
    }
    ctx->pc = 0x6EA70Cu;
    // 0x6ea70c: 0xc1bac74  jal         func_6EB1D0
    ctx->pc = 0x6EA70Cu;
    SET_GPR_U32(ctx, 31, 0x6EA714u);
    ctx->pc = 0x6EB1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB1D0u, 0x6EA70Cu, 0x6EA714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA714u;
label_6ea714:
    // 0x6ea714: 0x8f83c684  lw          $v1, -0x397C($gp)
    ctx->pc = 0x6ea714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
label_6ea718:
    // 0x6ea718: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6ea718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6ea71c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ea71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ea720: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ea720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ea724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea728: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6ea728u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6ea72c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA72Cu;
        // 0x6ea730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA734u;
    // 0x6ea734: 0x0  nop
    ctx->pc = 0x6ea734u;
    // NOP
}
