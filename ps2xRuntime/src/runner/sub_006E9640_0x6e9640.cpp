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

// Function: sub_006E9640
// Address: 0x6e9640 - 0x6e9680
void sub_006E9640_0x6e9640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9640_0x6e9640");
#endif

    switch (ctx->pc) {
        case 0x6e9650u: goto label_6e9650;
        case 0x6e9660u: goto label_6e9660;
        case 0x6e9668u: goto label_6e9668;
        case 0x6e9670u: goto label_6e9670;
        default: break;
    }

    ctx->pc = 0x6e9640u;

    // 0x6e9640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e9644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9648: 0xc1fd26e  jal         func_7F49B8
    ctx->pc = 0x6E9648u;
    SET_GPR_U32(ctx, 31, 0x6E9650u);
    ctx->pc = 0x7F49B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49B8u, 0x6E9648u, 0x6E9650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9650u;
label_6e9650:
    // 0x6e9650: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E9650u;
    {
        const bool branch_taken_0x6e9650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E9654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9650u;
        // 0x6e9654: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9650) {
            ctx->pc = 0x6E9674u;
            goto label_6e9674;
        }
    }
    ctx->pc = 0x6E9658u;
    // 0x6e9658: 0xc1fd256  jal         func_7F4958
    ctx->pc = 0x6E9658u;
    SET_GPR_U32(ctx, 31, 0x6E9660u);
    ctx->pc = 0x7F4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4958u, 0x6E9658u, 0x6E9660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9660u;
label_6e9660:
    // 0x6e9660: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6E9660u;
    SET_GPR_U32(ctx, 31, 0x6E9668u);
    ctx->pc = 0x6E9664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9660u;
    // 0x6e9664: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6E9660u, 0x6E9668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9668u;
label_6e9668:
    // 0x6e9668: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x6E9668u;
    SET_GPR_U32(ctx, 31, 0x6E9670u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x6E9668u, 0x6E9670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9670u;
label_6e9670:
    // 0x6e9670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e9674:
    // 0x6e9674: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9674u;
        // 0x6e9678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E967Cu;
    // 0x6e967c: 0x0  nop
    ctx->pc = 0x6e967cu;
    // NOP
}
