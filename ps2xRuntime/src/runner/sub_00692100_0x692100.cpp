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

// Function: sub_00692100
// Address: 0x692100 - 0x692140
void sub_00692100_0x692100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692100_0x692100");
#endif

    switch (ctx->pc) {
        case 0x692110u: goto label_692110;
        case 0x692120u: goto label_692120;
        case 0x692130u: goto label_692130;
        default: break;
    }

    ctx->pc = 0x692100u;

    // 0x692100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x692100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x692104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692108: 0xc1765b0  jal         func_5D96C0
    ctx->pc = 0x692108u;
    SET_GPR_U32(ctx, 31, 0x692110u);
    ctx->pc = 0x69210Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692108u;
    // 0x69210c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D96C0u, 0x692108u, 0x692110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692110u;
label_692110:
    // 0x692110: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x692110u;
    {
        const bool branch_taken_0x692110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x692110) {
            ctx->pc = 0x692128u;
            goto label_692128;
        }
    }
    ctx->pc = 0x692118u;
    // 0x692118: 0xc12688a  jal         func_49A228
    ctx->pc = 0x692118u;
    SET_GPR_U32(ctx, 31, 0x692120u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x692118u, 0x692120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692120u;
label_692120:
    // 0x692120: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x692120u;
    {
        const bool branch_taken_0x692120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692120u;
        // 0x692124: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692120) {
            ctx->pc = 0x692134u;
            goto label_692134;
        }
    }
    ctx->pc = 0x692128u;
label_692128:
    // 0x692128: 0xc126888  jal         func_49A220
    ctx->pc = 0x692128u;
    SET_GPR_U32(ctx, 31, 0x692130u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x692128u, 0x692130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692130u;
label_692130:
    // 0x692130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_692134:
    // 0x692134: 0x3e00008  jr          $ra
    ctx->pc = 0x692134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692134u;
        // 0x692138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69213Cu;
    // 0x69213c: 0x0  nop
    ctx->pc = 0x69213cu;
    // NOP
}
