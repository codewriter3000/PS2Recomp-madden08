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

// Function: FUN_00373628
// Address: 0x373628 - 0x373680
void FUN_00373628_0x373628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373628_0x373628");
#endif

    switch (ctx->pc) {
        case 0x373628u: goto label_373628;
        case 0x37362cu: goto label_37362c;
        case 0x373630u: goto label_373630;
        case 0x373634u: goto label_373634;
        case 0x373638u: goto label_373638;
        case 0x37363cu: goto label_37363c;
        case 0x373640u: goto label_373640;
        case 0x373644u: goto label_373644;
        case 0x373648u: goto label_373648;
        case 0x37364cu: goto label_37364c;
        case 0x373650u: goto label_373650;
        case 0x373654u: goto label_373654;
        case 0x373658u: goto label_373658;
        case 0x37365cu: goto label_37365c;
        case 0x373660u: goto label_373660;
        case 0x373664u: goto label_373664;
        case 0x373668u: goto label_373668;
        case 0x37366cu: goto label_37366c;
        case 0x373670u: goto label_373670;
        case 0x373674u: goto label_373674;
        case 0x373678u: goto label_373678;
        case 0x37367cu: goto label_37367c;
        default: break;
    }

    ctx->pc = 0x373628u;

label_373628:
    // 0x373628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x373628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37362c:
    // 0x37362c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x37362cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_373630:
    // 0x373630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_373634:
    // 0x373634: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x373634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_373638:
    // 0x373638: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x373638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_37363c:
    // 0x37363c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x37363cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_373640:
    // 0x373640: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x373640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_373644:
    // 0x373644: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x373644u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_373648:
    // 0x373648: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x373648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_37364c:
    // 0x37364c: 0x40f809  jalr        $v0
label_373650:
    if (ctx->pc == 0x373650u) {
        ctx->pc = 0x373650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37364Cu;
        // 0x373650: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373654u;
        goto label_373654;
    }
    ctx->pc = 0x37364Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x373654u);
        ctx->pc = 0x373650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37364Cu;
        // 0x373650: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37364Cu, 0x373654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x373654u;
label_373654:
    // 0x373654: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_373658:
    if (ctx->pc == 0x373658u) {
        ctx->pc = 0x373658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373654u;
        // 0x373658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37365Cu;
        goto label_37365c;
    }
    ctx->pc = 0x373654u;
    {
        const bool branch_taken_0x373654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x373658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373654u;
        // 0x373658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373654) {
            ctx->pc = 0x373670u;
            goto label_373670;
        }
    }
    ctx->pc = 0x37365Cu;
label_37365c:
    // 0x37365c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37365cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_373660:
    // 0x373660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x373660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_373664:
    // 0x373664: 0xc1eb932  jal         func_7AE4C8
label_373668:
    if (ctx->pc == 0x373668u) {
        ctx->pc = 0x373668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373664u;
        // 0x373668: 0x24a50698  addiu       $a1, $a1, 0x698 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37366Cu;
        goto label_37366c;
    }
    ctx->pc = 0x373664u;
    SET_GPR_U32(ctx, 31, 0x37366Cu);
    ctx->pc = 0x373668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373664u;
    // 0x373668: 0x24a50698  addiu       $a1, $a1, 0x698 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x373664u, 0x37366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37366Cu;
label_37366c:
    // 0x37366c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x37366cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_373670:
    // 0x373670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_373674:
    // 0x373674: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x373674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_373678:
    // 0x373678: 0x3e00008  jr          $ra
label_37367c:
    if (ctx->pc == 0x37367Cu) {
        ctx->pc = 0x37367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373678u;
        // 0x37367c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x373680u;
        goto label_fallthrough_0x373678;
    }
    ctx->pc = 0x373678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373678u;
        // 0x37367c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x373678:
    ctx->pc = 0x373680u;
}
