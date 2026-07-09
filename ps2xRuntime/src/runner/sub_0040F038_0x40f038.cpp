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

// Function: sub_0040F038
// Address: 0x40f038 - 0x40f078
void sub_0040F038_0x40f038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F038_0x40f038");
#endif

    switch (ctx->pc) {
        case 0x40f048u: goto label_40f048;
        case 0x40f050u: goto label_40f050;
        default: break;
    }

    ctx->pc = 0x40f038u;

    // 0x40f038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40f038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40f03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f040: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40F040u;
    SET_GPR_U32(ctx, 31, 0x40F048u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40F040u, 0x40F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F048u;
label_40f048:
    // 0x40f048: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x40F048u;
    SET_GPR_U32(ctx, 31, 0x40F050u);
    ctx->pc = 0x40F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F048u;
    // 0x40f04c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x40F048u, 0x40F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F050u;
label_40f050:
    // 0x40f050: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x40f050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40f054: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F054u;
    {
        const bool branch_taken_0x40f054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F054u;
        // 0x40f058: 0x8f8308f0  lw          $v1, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f054) {
            ctx->pc = 0x40F064u;
            goto label_40f064;
        }
    }
    ctx->pc = 0x40F05Cu;
    // 0x40f05c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40F05Cu;
    {
        const bool branch_taken_0x40f05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F05Cu;
        // 0x40f060: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f05c) {
            ctx->pc = 0x40F068u;
            goto label_40f068;
        }
    }
    ctx->pc = 0x40F064u;
label_40f064:
    // 0x40f064: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x40f064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_40f068:
    // 0x40f068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f06c: 0x3e00008  jr          $ra
    ctx->pc = 0x40F06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F06Cu;
        // 0x40f070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F074u;
    // 0x40f074: 0x0  nop
    ctx->pc = 0x40f074u;
    // NOP
}
