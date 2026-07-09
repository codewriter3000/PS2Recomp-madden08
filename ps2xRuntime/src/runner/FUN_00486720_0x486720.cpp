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

// Function: FUN_00486720
// Address: 0x486720 - 0x486760
void FUN_00486720_0x486720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486720_0x486720");
#endif

    switch (ctx->pc) {
        case 0x486730u: goto label_486730;
        case 0x486740u: goto label_486740;
        case 0x486750u: goto label_486750;
        default: break;
    }

    ctx->pc = 0x486720u;

    // 0x486720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486728: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x486728u;
    SET_GPR_U32(ctx, 31, 0x486730u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x486728u, 0x486730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486730u;
label_486730:
    // 0x486730: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x486730u;
    {
        const bool branch_taken_0x486730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x486730) {
            ctx->pc = 0x486748u;
            goto label_486748;
        }
    }
    ctx->pc = 0x486738u;
    // 0x486738: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x486738u;
    SET_GPR_U32(ctx, 31, 0x486740u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x486738u, 0x486740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486740u;
label_486740:
    // 0x486740: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x486740u;
    {
        const bool branch_taken_0x486740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x486744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486740u;
        // 0x486744: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486740) {
            ctx->pc = 0x486754u;
            goto label_486754;
        }
    }
    ctx->pc = 0x486748u;
label_486748:
    // 0x486748: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x486748u;
    SET_GPR_U32(ctx, 31, 0x486750u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x486748u, 0x486750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486750u;
label_486750:
    // 0x486750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_486754:
    // 0x486754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486758: 0x3e00008  jr          $ra
    ctx->pc = 0x486758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486758u;
        // 0x48675c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486760u;
}
