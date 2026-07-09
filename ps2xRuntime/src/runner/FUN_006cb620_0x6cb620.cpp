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

// Function: FUN_006cb620
// Address: 0x6cb620 - 0x6cb688
void FUN_006cb620_0x6cb620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb620_0x6cb620");
#endif

    switch (ctx->pc) {
        case 0x6cb654u: goto label_6cb654;
        case 0x6cb664u: goto label_6cb664;
        case 0x6cb67cu: goto label_6cb67c;
        default: break;
    }

    ctx->pc = 0x6cb620u;

    // 0x6cb620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cb620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cb624: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6cb624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cb628: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6CB628u;
    {
        const bool branch_taken_0x6cb628 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB628u;
        // 0x6cb62c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb628) {
            ctx->pc = 0x6CB66Cu;
            goto label_6cb66c;
        }
    }
    ctx->pc = 0x6CB630u;
    // 0x6cb630: 0x9382bdd7  lbu         $v0, -0x4229($gp)
    ctx->pc = 0x6cb630u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950359)));
    // 0x6cb634: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CB634u;
    {
        const bool branch_taken_0x6cb634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB634u;
        // 0x6cb638: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb634) {
            ctx->pc = 0x6CB65Cu;
            goto label_6cb65c;
        }
    }
    ctx->pc = 0x6CB63Cu;
    // 0x6cb63c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6cb63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6cb640: 0x2442cc90  addiu       $v0, $v0, -0x3370
    ctx->pc = 0x6cb640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954128));
    // 0x6cb644: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cb644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb648: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cb648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cb64c: 0xc1a12f0  jal         func_684BC0
    ctx->pc = 0x6CB64Cu;
    SET_GPR_U32(ctx, 31, 0x6CB654u);
    ctx->pc = 0x6CB650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB64Cu;
    // 0x6cb650: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BC0u, 0x6CB64Cu, 0x6CB654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB654u;
label_6cb654:
    // 0x6cb654: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CB654u;
    {
        const bool branch_taken_0x6cb654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB654u;
        // 0x6cb658: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb654) {
            ctx->pc = 0x6CB680u;
            goto label_6cb680;
        }
    }
    ctx->pc = 0x6CB65Cu;
label_6cb65c:
    // 0x6cb65c: 0xc1b2f5a  jal         func_6CBD68
    ctx->pc = 0x6CB65Cu;
    SET_GPR_U32(ctx, 31, 0x6CB664u);
    ctx->pc = 0x6CBD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBD68u, 0x6CB65Cu, 0x6CB664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB664u;
label_6cb664:
    // 0x6cb664: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CB664u;
    {
        const bool branch_taken_0x6cb664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB664u;
        // 0x6cb668: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb664) {
            ctx->pc = 0x6CB680u;
            goto label_6cb680;
        }
    }
    ctx->pc = 0x6CB66Cu;
label_6cb66c:
    // 0x6cb66c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cb66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cb670: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6cb670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb674: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CB674u;
    SET_GPR_U32(ctx, 31, 0x6CB67Cu);
    ctx->pc = 0x6CB678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB674u;
    // 0x6cb678: 0x24a593d0  addiu       $a1, $a1, -0x6C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CB674u, 0x6CB67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB67Cu;
label_6cb67c:
    // 0x6cb67c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cb680:
    // 0x6cb680: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB680u;
        // 0x6cb684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB688u;
}
