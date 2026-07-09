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

// Function: FUN_0039b648
// Address: 0x39b648 - 0x39b684
void FUN_0039b648_0x39b648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b648_0x39b648");
#endif

    switch (ctx->pc) {
        case 0x39b660u: goto label_39b660;
        case 0x39b670u: goto label_39b670;
        case 0x39b678u: goto label_39b678;
        default: break;
    }

    ctx->pc = 0x39b648u;

    // 0x39b648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b64c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b650: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39B650u;
    {
        const bool branch_taken_0x39b650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B650u;
        // 0x39b654: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b650) {
            ctx->pc = 0x39B670u;
            goto label_39b670;
        }
    }
    ctx->pc = 0x39B658u;
    // 0x39b658: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39B658u;
    SET_GPR_U32(ctx, 31, 0x39B660u);
    ctx->pc = 0x39B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B658u;
    // 0x39b65c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39B658u, 0x39B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B660u;
label_39b660:
    // 0x39b660: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39b660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b664: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b668: 0xc0e330e  jal         func_38CC38
    ctx->pc = 0x39B668u;
    SET_GPR_U32(ctx, 31, 0x39B670u);
    ctx->pc = 0x39B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B668u;
    // 0x39b66c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CC38u, 0x39B668u, 0x39B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B670u;
label_39b670:
    // 0x39b670: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B670u;
    SET_GPR_U32(ctx, 31, 0x39B678u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B670u, 0x39B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B678u;
label_39b678:
    // 0x39b678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b67c: 0x3e00008  jr          $ra
    ctx->pc = 0x39B67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B67Cu;
        // 0x39b680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B684u;
}
