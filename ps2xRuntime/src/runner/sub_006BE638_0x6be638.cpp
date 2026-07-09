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

// Function: sub_006BE638
// Address: 0x6be638 - 0x6be688
void sub_006BE638_0x6be638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BE638_0x6be638");
#endif

    switch (ctx->pc) {
        case 0x6be648u: goto label_6be648;
        case 0x6be650u: goto label_6be650;
        case 0x6be658u: goto label_6be658;
        case 0x6be664u: goto label_6be664;
        case 0x6be670u: goto label_6be670;
        default: break;
    }

    ctx->pc = 0x6be638u;

    // 0x6be638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6be638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6be63c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6be63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6be640: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x6BE640u;
    SET_GPR_U32(ctx, 31, 0x6BE648u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x6BE640u, 0x6BE648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE648u;
label_6be648:
    // 0x6be648: 0xc16b0ca  jal         func_5AC328
    ctx->pc = 0x6BE648u;
    SET_GPR_U32(ctx, 31, 0x6BE650u);
    ctx->pc = 0x6BE64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE648u;
    // 0x6be64c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC328u, 0x6BE648u, 0x6BE650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE650u;
label_6be650:
    // 0x6be650: 0xc16b0ca  jal         func_5AC328
    ctx->pc = 0x6BE650u;
    SET_GPR_U32(ctx, 31, 0x6BE658u);
    ctx->pc = 0x6BE654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE650u;
    // 0x6be654: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC328u, 0x6BE650u, 0x6BE658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE658u;
label_6be658:
    // 0x6be658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6be658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be65c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6BE65Cu;
    SET_GPR_U32(ctx, 31, 0x6BE664u);
    ctx->pc = 0x6BE660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE65Cu;
    // 0x6be660: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6BE65Cu, 0x6BE664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE664u;
label_6be664:
    // 0x6be664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6be664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6be668: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6BE668u;
    SET_GPR_U32(ctx, 31, 0x6BE670u);
    ctx->pc = 0x6BE66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE668u;
    // 0x6be66c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6BE668u, 0x6BE670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE670u;
label_6be670:
    // 0x6be670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6be670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6be674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6be674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6be678: 0xa382ba56  sb          $v0, -0x45AA($gp)
    ctx->pc = 0x6be678u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949462), (uint8_t)GPR_U32(ctx, 2));
    // 0x6be67c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE67Cu;
        // 0x6be680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE684u;
    // 0x6be684: 0x0  nop
    ctx->pc = 0x6be684u;
    // NOP
}
