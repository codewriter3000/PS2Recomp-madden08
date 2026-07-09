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

// Function: FUN_0025e630
// Address: 0x25e630 - 0x25e668
void FUN_0025e630_0x25e630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025e630_0x25e630");
#endif

    switch (ctx->pc) {
        case 0x25e650u: goto label_25e650;
        case 0x25e658u: goto label_25e658;
        default: break;
    }

    ctx->pc = 0x25e630u;

    // 0x25e630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e634: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x25e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25e638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e63c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25e63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e640: 0xaf82eb2c  sw          $v0, -0x14D4($gp)
    ctx->pc = 0x25e640u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961964), GPR_U32(ctx, 2));
    // 0x25e644: 0xaf80eb38  sw          $zero, -0x14C8($gp)
    ctx->pc = 0x25e644u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961976), GPR_U32(ctx, 0));
    // 0x25e648: 0xc07ce40  jal         func_1F3900
    ctx->pc = 0x25E648u;
    SET_GPR_U32(ctx, 31, 0x25E650u);
    ctx->pc = 0x25E64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E648u;
    // 0x25e64c: 0xaf80eb34  sw          $zero, -0x14CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961972), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3900u, 0x25E648u, 0x25E650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E650u;
label_25e650:
    // 0x25e650: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x25E650u;
    SET_GPR_U32(ctx, 31, 0x25E658u);
    ctx->pc = 0x25E654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E650u;
    // 0x25e654: 0x8f84eb30  lw          $a0, -0x14D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x25E650u, 0x25E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E658u;
label_25e658:
    // 0x25e658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e65c: 0xaf80eb30  sw          $zero, -0x14D0($gp)
    ctx->pc = 0x25e65cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961968), GPR_U32(ctx, 0));
    // 0x25e660: 0x3e00008  jr          $ra
    ctx->pc = 0x25E660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E660u;
        // 0x25e664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E668u;
}
