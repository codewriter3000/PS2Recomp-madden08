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

// Function: FUN_0022e610
// Address: 0x22e610 - 0x22e670
void FUN_0022e610_0x22e610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e610_0x22e610");
#endif

    switch (ctx->pc) {
        case 0x22e638u: goto label_22e638;
        case 0x22e664u: goto label_22e664;
        default: break;
    }

    ctx->pc = 0x22e610u;

    // 0x22e610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e614: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x22e614u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e618: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E618u;
    {
        const bool branch_taken_0x22e618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E618u;
        // 0x22e61c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e618) {
            ctx->pc = 0x22E640u;
            goto label_22e640;
        }
    }
    ctx->pc = 0x22E620u;
    // 0x22e620: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x22e620u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x22e624: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22e624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e628: 0x8f87db84  lw          $a3, -0x247C($gp)
    ctx->pc = 0x22e628u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957956)));
    // 0x22e62c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x22e62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e630: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x22E630u;
    SET_GPR_U32(ctx, 31, 0x22E638u);
    ctx->pc = 0x22E634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E630u;
    // 0x22e634: 0x24c6b330  addiu       $a2, $a2, -0x4CD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x22E630u, 0x22E638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E638u;
label_22e638:
    // 0x22e638: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22E638u;
    {
        const bool branch_taken_0x22e638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E638u;
        // 0x22e63c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e638) {
            ctx->pc = 0x22E668u;
            goto label_22e668;
        }
    }
    ctx->pc = 0x22E640u;
label_22e640:
    // 0x22e640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e644: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22E644u;
    {
        const bool branch_taken_0x22e644 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x22E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E644u;
        // 0x22e648: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e644) {
            ctx->pc = 0x22E668u;
            goto label_22e668;
        }
    }
    ctx->pc = 0x22E64Cu;
    // 0x22e64c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x22e64cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x22e650: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22e650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e654: 0x8f87db80  lw          $a3, -0x2480($gp)
    ctx->pc = 0x22e654u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957952)));
    // 0x22e658: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x22e658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e65c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x22E65Cu;
    SET_GPR_U32(ctx, 31, 0x22E664u);
    ctx->pc = 0x22E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E65Cu;
    // 0x22e660: 0x24c6b330  addiu       $a2, $a2, -0x4CD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x22E65Cu, 0x22E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E664u;
label_22e664:
    // 0x22e664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22e668:
    // 0x22e668: 0x3e00008  jr          $ra
    ctx->pc = 0x22E668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E668u;
        // 0x22e66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E670u;
}
