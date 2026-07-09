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

// Function: sub_0043E030
// Address: 0x43e030 - 0x43e060
void sub_0043E030_0x43e030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043E030_0x43e030");
#endif

    switch (ctx->pc) {
        case 0x43e040u: goto label_43e040;
        case 0x43e048u: goto label_43e048;
        case 0x43e050u: goto label_43e050;
        default: break;
    }

    ctx->pc = 0x43e030u;

    // 0x43e030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43e030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43e034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43e034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43e038: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x43E038u;
    SET_GPR_U32(ctx, 31, 0x43E040u);
    ctx->pc = 0x43E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E038u;
    // 0x43e03c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x43E038u, 0x43E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E040u;
label_43e040:
    // 0x43e040: 0xc10f44c  jal         func_43D130
    ctx->pc = 0x43E040u;
    SET_GPR_U32(ctx, 31, 0x43E048u);
    ctx->pc = 0x43D130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D130u, 0x43E040u, 0x43E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E048u;
label_43e048:
    // 0x43e048: 0xc19ffd8  jal         func_67FF60
    ctx->pc = 0x43E048u;
    SET_GPR_U32(ctx, 31, 0x43E050u);
    ctx->pc = 0x67FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FF60u, 0x43E048u, 0x43E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E050u;
label_43e050:
    // 0x43e050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43e050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43e054: 0x3e00008  jr          $ra
    ctx->pc = 0x43E054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E054u;
        // 0x43e058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E05Cu;
    // 0x43e05c: 0x0  nop
    ctx->pc = 0x43e05cu;
    // NOP
}
