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

// Function: FUN_00819618
// Address: 0x819618 - 0x819690
void FUN_00819618_0x819618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819618_0x819618");
#endif

    switch (ctx->pc) {
        case 0x819648u: goto label_819648;
        case 0x819650u: goto label_819650;
        case 0x819658u: goto label_819658;
        case 0x819664u: goto label_819664;
        case 0x819674u: goto label_819674;
        case 0x81967cu: goto label_81967c;
        default: break;
    }

    ctx->pc = 0x819618u;

    // 0x819618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x819618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81961c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x819620: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x819620u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x819624: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x819624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x819628: 0x8e02dc70  lw          $v0, -0x2390($s0)
    ctx->pc = 0x819628u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95DC70u));
    // 0x81962c: 0x2611dc70  addiu       $s1, $s0, -0x2390
    ctx->pc = 0x81962cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958192));
    // 0x819630: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x819630u;
    {
        const bool branch_taken_0x819630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x819634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819630u;
        // 0x819634: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819630) {
            ctx->pc = 0x81967Cu;
            goto label_81967c;
        }
    }
    ctx->pc = 0x819638u;
    // 0x819638: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x819638u;
    {
        const bool branch_taken_0x819638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x819638) {
            ctx->pc = 0x819650u;
            goto label_819650;
        }
    }
    ctx->pc = 0x819640u;
    // 0x819640: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x819640u;
    SET_GPR_U32(ctx, 31, 0x819648u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x819640u, 0x819648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819648u;
label_819648:
    // 0x819648: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x819648u;
    SET_GPR_U32(ctx, 31, 0x819650u);
    ctx->pc = 0x81964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819648u;
    // 0x81964c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x819648u, 0x819650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819650u;
label_819650:
    // 0x819650: 0xc2064d8  jal         func_819360
    ctx->pc = 0x819650u;
    SET_GPR_U32(ctx, 31, 0x819658u);
    ctx->pc = 0x819654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819650u;
    // 0x819654: 0x8e04dc70  lw          $a0, -0x2390($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819360u, 0x819650u, 0x819658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819658u;
label_819658:
    // 0x819658: 0x8e04dc70  lw          $a0, -0x2390($s0)
    ctx->pc = 0x819658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958192)));
    // 0x81965c: 0xc206562  jal         func_819588
    ctx->pc = 0x81965Cu;
    SET_GPR_U32(ctx, 31, 0x819664u);
    ctx->pc = 0x819660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81965Cu;
    // 0x819660: 0x26250120  addiu       $a1, $s1, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819588u, 0x81965Cu, 0x819664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819664u;
label_819664:
    // 0x819664: 0x8e04dc70  lw          $a0, -0x2390($s0)
    ctx->pc = 0x819664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958192)));
    // 0x819668: 0x26260110  addiu       $a2, $s1, 0x110
    ctx->pc = 0x819668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    // 0x81966c: 0xc206516  jal         func_819458
    ctx->pc = 0x81966Cu;
    SET_GPR_U32(ctx, 31, 0x819674u);
    ctx->pc = 0x819670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81966Cu;
    // 0x819670: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819458u, 0x81966Cu, 0x819674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819674u;
label_819674:
    // 0x819674: 0xc206656  jal         func_819958
    ctx->pc = 0x819674u;
    SET_GPR_U32(ctx, 31, 0x81967Cu);
    ctx->pc = 0x819958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819958u, 0x819674u, 0x81967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81967Cu;
label_81967c:
    // 0x81967c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81967cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819680: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x819680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819688: 0x3e00008  jr          $ra
    ctx->pc = 0x819688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819688u;
        // 0x81968c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819690u;
}
