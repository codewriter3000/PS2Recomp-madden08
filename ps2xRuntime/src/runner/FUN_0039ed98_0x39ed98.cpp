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

// Function: FUN_0039ed98
// Address: 0x39ed98 - 0x39edd8
void FUN_0039ed98_0x39ed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ed98_0x39ed98");
#endif

    switch (ctx->pc) {
        case 0x39edb4u: goto label_39edb4;
        case 0x39edbcu: goto label_39edbc;
        case 0x39edccu: goto label_39edcc;
        default: break;
    }

    ctx->pc = 0x39ed98u;

    // 0x39ed98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ed9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39eda0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39EDA0u;
    {
        const bool branch_taken_0x39eda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDA0u;
        // 0x39eda4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eda0) {
            ctx->pc = 0x39EDC4u;
            goto label_39edc4;
        }
    }
    ctx->pc = 0x39EDA8u;
    // 0x39eda8: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39edac: 0xc0e2720  jal         func_389C80
    ctx->pc = 0x39EDACu;
    SET_GPR_U32(ctx, 31, 0x39EDB4u);
    ctx->pc = 0x39EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EDACu;
    // 0x39edb0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389C80u, 0x39EDACu, 0x39EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDB4u;
label_39edb4:
    // 0x39edb4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x39EDB4u;
    SET_GPR_U32(ctx, 31, 0x39EDBCu);
    ctx->pc = 0x39EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EDB4u;
    // 0x39edb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EDB4u, 0x39EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDBCu;
label_39edbc:
    // 0x39edbc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39EDBCu;
    {
        const bool branch_taken_0x39edbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDBCu;
        // 0x39edc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39edbc) {
            ctx->pc = 0x39EDD0u;
            goto label_39edd0;
        }
    }
    ctx->pc = 0x39EDC4u;
label_39edc4:
    // 0x39edc4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EDC4u;
    SET_GPR_U32(ctx, 31, 0x39EDCCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EDC4u, 0x39EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDCCu;
label_39edcc:
    // 0x39edcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39edccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39edd0:
    // 0x39edd0: 0x3e00008  jr          $ra
    ctx->pc = 0x39EDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDD0u;
        // 0x39edd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EDD8u;
}
