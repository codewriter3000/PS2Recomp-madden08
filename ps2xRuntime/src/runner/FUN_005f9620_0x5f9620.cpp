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

// Function: FUN_005f9620
// Address: 0x5f9620 - 0x5f966c
void FUN_005f9620_0x5f9620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9620_0x5f9620");
#endif

    switch (ctx->pc) {
        case 0x5f9634u: goto label_5f9634;
        case 0x5f9644u: goto label_5f9644;
        case 0x5f9658u: goto label_5f9658;
        case 0x5f9660u: goto label_5f9660;
        default: break;
    }

    ctx->pc = 0x5f9620u;

    // 0x5f9620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9624: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5f9624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f9628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f962c: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5F962Cu;
    SET_GPR_U32(ctx, 31, 0x5F9634u);
    ctx->pc = 0x5F9630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F962Cu;
    // 0x5f9630: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5F962Cu, 0x5F9634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9634u;
label_5f9634:
    // 0x5f9634: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F9634u;
    {
        const bool branch_taken_0x5f9634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9634) {
            ctx->pc = 0x5F9658u;
            goto label_5f9658;
        }
    }
    ctx->pc = 0x5F963Cu;
    // 0x5f963c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F963Cu;
    SET_GPR_U32(ctx, 31, 0x5F9644u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F963Cu, 0x5F9644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9644u;
label_5f9644:
    // 0x5f9644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f9644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9648: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f9648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f964c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f964cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f9650: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5F9650u;
    SET_GPR_U32(ctx, 31, 0x5F9658u);
    ctx->pc = 0x5F9654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9650u;
    // 0x5f9654: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5F9650u, 0x5F9658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9658u;
label_5f9658:
    // 0x5f9658: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5F9658u;
    SET_GPR_U32(ctx, 31, 0x5F9660u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5F9658u, 0x5F9660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9660u;
label_5f9660:
    // 0x5f9660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9664: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9664u;
        // 0x5f9668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F966Cu;
}
