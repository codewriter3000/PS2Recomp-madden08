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

// Function: FUN_003667f8
// Address: 0x3667f8 - 0x366868
void FUN_003667f8_0x3667f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003667f8_0x3667f8");
#endif

    switch (ctx->pc) {
        case 0x3667f8u: goto label_3667f8;
        case 0x3667fcu: goto label_3667fc;
        case 0x366800u: goto label_366800;
        case 0x366804u: goto label_366804;
        case 0x366808u: goto label_366808;
        case 0x36680cu: goto label_36680c;
        case 0x366810u: goto label_366810;
        case 0x366814u: goto label_366814;
        case 0x366818u: goto label_366818;
        case 0x36681cu: goto label_36681c;
        case 0x366820u: goto label_366820;
        case 0x366824u: goto label_366824;
        case 0x366828u: goto label_366828;
        case 0x36682cu: goto label_36682c;
        case 0x366830u: goto label_366830;
        case 0x366834u: goto label_366834;
        case 0x366838u: goto label_366838;
        case 0x36683cu: goto label_36683c;
        case 0x366840u: goto label_366840;
        case 0x366844u: goto label_366844;
        case 0x366848u: goto label_366848;
        case 0x36684cu: goto label_36684c;
        case 0x366850u: goto label_366850;
        case 0x366854u: goto label_366854;
        case 0x366858u: goto label_366858;
        case 0x36685cu: goto label_36685c;
        case 0x366860u: goto label_366860;
        case 0x366864u: goto label_366864;
        default: break;
    }

    ctx->pc = 0x3667f8u;

label_3667f8:
    // 0x3667f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3667f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3667fc:
    // 0x3667fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3667fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366800:
    // 0x366800: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x366800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_366804:
    // 0x366804: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
label_366808:
    if (ctx->pc == 0x366808u) {
        ctx->pc = 0x366808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366804u;
        // 0x366808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36680Cu;
        goto label_36680c;
    }
    ctx->pc = 0x366804u;
    {
        const bool branch_taken_0x366804 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366804u;
        // 0x366808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366804) {
            ctx->pc = 0x36685Cu;
            goto label_36685c;
        }
    }
    ctx->pc = 0x36680Cu;
label_36680c:
    // 0x36680c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x36680cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_366810:
    // 0x366810: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_366814:
    if (ctx->pc == 0x366814u) {
        ctx->pc = 0x366814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366810u;
        // 0x366814: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366818u;
        goto label_366818;
    }
    ctx->pc = 0x366810u;
    {
        const bool branch_taken_0x366810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x366814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366810u;
        // 0x366814: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366810) {
            ctx->pc = 0x366824u;
            goto label_366824;
        }
    }
    ctx->pc = 0x366818u;
label_366818:
    // 0x366818: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x366818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_36681c:
    // 0x36681c: 0x54a20009  bnel        $a1, $v0, . + 4 + (0x9 << 2)
label_366820:
    if (ctx->pc == 0x366820u) {
        ctx->pc = 0x366820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36681Cu;
        // 0x366820: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366824u;
        goto label_366824;
    }
    ctx->pc = 0x36681Cu;
    {
        const bool branch_taken_0x36681c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x36681c) {
            ctx->pc = 0x366820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36681Cu;
            // 0x366820: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x366844u;
            goto label_366844;
        }
    }
    ctx->pc = 0x366824u;
label_366824:
    // 0x366824: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x366824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366828:
    // 0x366828: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x366828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36682c:
    // 0x36682c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36682cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366830:
    // 0x366830: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366834:
    // 0x366834: 0x60f809  jalr        $v1
label_366838:
    if (ctx->pc == 0x366838u) {
        ctx->pc = 0x366838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366834u;
        // 0x366838: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36683Cu;
        goto label_36683c;
    }
    ctx->pc = 0x366834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36683Cu);
        ctx->pc = 0x366838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366834u;
        // 0x366838: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366834u, 0x36683Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36683Cu;
label_36683c:
    // 0x36683c: 0x10000007  b           . + 4 + (0x7 << 2)
label_366840:
    if (ctx->pc == 0x366840u) {
        ctx->pc = 0x366840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36683Cu;
        // 0x366840: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366844u;
        goto label_366844;
    }
    ctx->pc = 0x36683Cu;
    {
        const bool branch_taken_0x36683c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36683Cu;
        // 0x366840: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36683c) {
            ctx->pc = 0x36685Cu;
            goto label_36685c;
        }
    }
    ctx->pc = 0x366844u;
label_366844:
    // 0x366844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x366844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366848:
    // 0x366848: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36684c:
    // 0x36684c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36684cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366850:
    // 0x366850: 0x60f809  jalr        $v1
label_366854:
    if (ctx->pc == 0x366854u) {
        ctx->pc = 0x366854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366850u;
        // 0x366854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366858u;
        goto label_366858;
    }
    ctx->pc = 0x366850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366858u);
        ctx->pc = 0x366854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366850u;
        // 0x366854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366850u, 0x366858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366858u;
label_366858:
    // 0x366858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36685c:
    // 0x36685c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36685cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366860:
    // 0x366860: 0x3e00008  jr          $ra
label_366864:
    if (ctx->pc == 0x366864u) {
        ctx->pc = 0x366864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366860u;
        // 0x366864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366868u;
        goto label_fallthrough_0x366860;
    }
    ctx->pc = 0x366860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366860u;
        // 0x366864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x366860:
    ctx->pc = 0x366868u;
}
