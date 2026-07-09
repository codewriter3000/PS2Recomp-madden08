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

// Function: FUN_0041f608
// Address: 0x41f608 - 0x41f63c
void FUN_0041f608_0x41f608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041f608_0x41f608");
#endif

    switch (ctx->pc) {
        case 0x41f618u: goto label_41f618;
        case 0x41f620u: goto label_41f620;
        case 0x41f628u: goto label_41f628;
        case 0x41f630u: goto label_41f630;
        default: break;
    }

    ctx->pc = 0x41f608u;

    // 0x41f608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f60c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f610: 0xc1549aa  jal         func_5526A8
    ctx->pc = 0x41F610u;
    SET_GPR_U32(ctx, 31, 0x41F618u);
    ctx->pc = 0x5526A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A8u, 0x41F610u, 0x41F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F618u;
label_41f618:
    // 0x41f618: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x41F618u;
    SET_GPR_U32(ctx, 31, 0x41F620u);
    ctx->pc = 0x41F61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F618u;
    // 0x41f61c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x41F618u, 0x41F620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F620u;
label_41f620:
    // 0x41f620: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x41F620u;
    SET_GPR_U32(ctx, 31, 0x41F628u);
    ctx->pc = 0x41F624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F620u;
    // 0x41f624: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x41F620u, 0x41F628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F628u;
label_41f628:
    // 0x41f628: 0xc10d93e  jal         func_4364F8
    ctx->pc = 0x41F628u;
    SET_GPR_U32(ctx, 31, 0x41F630u);
    ctx->pc = 0x41F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F628u;
    // 0x41f62c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4364F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4364F8u, 0x41F628u, 0x41F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F630u;
label_41f630:
    // 0x41f630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f634: 0x3e00008  jr          $ra
    ctx->pc = 0x41F634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F634u;
        // 0x41f638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F63Cu;
}
