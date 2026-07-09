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

// Function: FUN_0067fb70
// Address: 0x67fb70 - 0x67fbb0
void FUN_0067fb70_0x67fb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067fb70_0x67fb70");
#endif

    switch (ctx->pc) {
        case 0x67fb94u: goto label_67fb94;
        case 0x67fba4u: goto label_67fba4;
        default: break;
    }

    ctx->pc = 0x67fb70u;

    // 0x67fb70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67fb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67fb74: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67fb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fb78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67fb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67fb7c: 0x80440030  lb          $a0, 0x30($v0)
    ctx->pc = 0x67fb7cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x67fb80: 0x80430031  lb          $v1, 0x31($v0)
    ctx->pc = 0x67fb80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x67fb84: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FB84u;
    {
        const bool branch_taken_0x67fb84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x67fb84) {
            ctx->pc = 0x67FB9Cu;
            goto label_67fb9c;
        }
    }
    ctx->pc = 0x67FB8Cu;
    // 0x67fb8c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x67FB8Cu;
    SET_GPR_U32(ctx, 31, 0x67FB94u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x67FB8Cu, 0x67FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FB94u;
label_67fb94:
    // 0x67fb94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67FB94u;
    {
        const bool branch_taken_0x67fb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FB94u;
        // 0x67fb98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fb94) {
            ctx->pc = 0x67FBA8u;
            goto label_67fba8;
        }
    }
    ctx->pc = 0x67FB9Cu;
label_67fb9c:
    // 0x67fb9c: 0xc126888  jal         func_49A220
    ctx->pc = 0x67FB9Cu;
    SET_GPR_U32(ctx, 31, 0x67FBA4u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x67FB9Cu, 0x67FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FBA4u;
label_67fba4:
    // 0x67fba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67fba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67fba8:
    // 0x67fba8: 0x3e00008  jr          $ra
    ctx->pc = 0x67FBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FBA8u;
        // 0x67fbac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FBB0u;
}
