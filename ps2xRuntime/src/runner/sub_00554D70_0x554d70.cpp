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

// Function: sub_00554D70
// Address: 0x554d70 - 0x554dc8
void sub_00554D70_0x554d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00554D70_0x554d70");
#endif

    switch (ctx->pc) {
        case 0x554d80u: goto label_554d80;
        case 0x554d94u: goto label_554d94;
        case 0x554d9cu: goto label_554d9c;
        case 0x554db0u: goto label_554db0;
        case 0x554db8u: goto label_554db8;
        default: break;
    }

    ctx->pc = 0x554d70u;

    // 0x554d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x554d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x554d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554d78: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x554D78u;
    SET_GPR_U32(ctx, 31, 0x554D80u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x554D78u, 0x554D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554D80u;
label_554d80:
    // 0x554d80: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x554d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x554d84: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x554D84u;
    {
        const bool branch_taken_0x554d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x554d84) {
            ctx->pc = 0x554D94u;
            goto label_554d94;
        }
    }
    ctx->pc = 0x554D8Cu;
    // 0x554d8c: 0xc15523e  jal         func_5548F8
    ctx->pc = 0x554D8Cu;
    SET_GPR_U32(ctx, 31, 0x554D94u);
    ctx->pc = 0x5548F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5548F8u, 0x554D8Cu, 0x554D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554D94u;
label_554d94:
    // 0x554d94: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x554D94u;
    SET_GPR_U32(ctx, 31, 0x554D9Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x554D94u, 0x554D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554D9Cu;
label_554d9c:
    // 0x554d9c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x554d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x554da0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x554DA0u;
    {
        const bool branch_taken_0x554da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x554da0) {
            ctx->pc = 0x554DB0u;
            goto label_554db0;
        }
    }
    ctx->pc = 0x554DA8u;
    // 0x554da8: 0xc155260  jal         func_554980
    ctx->pc = 0x554DA8u;
    SET_GPR_U32(ctx, 31, 0x554DB0u);
    ctx->pc = 0x554980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554980u, 0x554DA8u, 0x554DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554DB0u;
label_554db0:
    // 0x554db0: 0xc155284  jal         func_554A10
    ctx->pc = 0x554DB0u;
    SET_GPR_U32(ctx, 31, 0x554DB8u);
    ctx->pc = 0x554A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554A10u, 0x554DB0u, 0x554DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554DB8u;
label_554db8:
    // 0x554db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x554DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554DBCu;
        // 0x554dc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554DC4u;
    // 0x554dc4: 0x0  nop
    ctx->pc = 0x554dc4u;
    // NOP
}
