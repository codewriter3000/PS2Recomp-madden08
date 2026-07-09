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

// Function: FUN_0075c618
// Address: 0x75c618 - 0x75c6a0
void FUN_0075c618_0x75c618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075c618_0x75c618");
#endif

    switch (ctx->pc) {
        case 0x75c630u: goto label_75c630;
        case 0x75c638u: goto label_75c638;
        case 0x75c640u: goto label_75c640;
        case 0x75c648u: goto label_75c648;
        case 0x75c650u: goto label_75c650;
        case 0x75c660u: goto label_75c660;
        case 0x75c670u: goto label_75c670;
        case 0x75c678u: goto label_75c678;
        case 0x75c680u: goto label_75c680;
        case 0x75c688u: goto label_75c688;
        default: break;
    }

    ctx->pc = 0x75c618u;

    // 0x75c618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x75c618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75c61c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75c61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75c620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75c620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75c624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75c624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75c628: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x75C628u;
    SET_GPR_U32(ctx, 31, 0x75C630u);
    ctx->pc = 0x75C62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C628u;
    // 0x75c62c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x75C628u, 0x75C630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C630u;
label_75c630:
    // 0x75c630: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x75C630u;
    SET_GPR_U32(ctx, 31, 0x75C638u);
    ctx->pc = 0x75C634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C630u;
    // 0x75c634: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x75C630u, 0x75C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C638u;
label_75c638:
    // 0x75c638: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x75C638u;
    SET_GPR_U32(ctx, 31, 0x75C640u);
    ctx->pc = 0x75C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C638u;
    // 0x75c63c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x75C638u, 0x75C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C640u;
label_75c640:
    // 0x75c640: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x75C640u;
    SET_GPR_U32(ctx, 31, 0x75C648u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x75C640u, 0x75C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C648u;
label_75c648:
    // 0x75c648: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x75C648u;
    SET_GPR_U32(ctx, 31, 0x75C650u);
    ctx->pc = 0x75C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C648u;
    // 0x75c64c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x75C648u, 0x75C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C650u;
label_75c650:
    // 0x75c650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75c650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c654: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75c654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c658: 0xc1d7158  jal         func_75C560
    ctx->pc = 0x75C658u;
    SET_GPR_U32(ctx, 31, 0x75C660u);
    ctx->pc = 0x75C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C658u;
    // 0x75c65c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C560u, 0x75C658u, 0x75C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C660u;
label_75c660:
    // 0x75c660: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x75c660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c664: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75c664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75c668: 0xc1d7158  jal         func_75C560
    ctx->pc = 0x75C668u;
    SET_GPR_U32(ctx, 31, 0x75C670u);
    ctx->pc = 0x75C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C668u;
    // 0x75c66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C560u, 0x75C668u, 0x75C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C670u;
label_75c670:
    // 0x75c670: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x75C670u;
    SET_GPR_U32(ctx, 31, 0x75C678u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x75C670u, 0x75C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C678u;
label_75c678:
    // 0x75c678: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x75C678u;
    SET_GPR_U32(ctx, 31, 0x75C680u);
    ctx->pc = 0x75C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C678u;
    // 0x75c67c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x75C678u, 0x75C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C680u;
label_75c680:
    // 0x75c680: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x75C680u;
    SET_GPR_U32(ctx, 31, 0x75C688u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x75C680u, 0x75C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C688u;
label_75c688:
    // 0x75c688: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75c688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75c68c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x75c68cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c690: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75c690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75c694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75c694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c698: 0x3e00008  jr          $ra
    ctx->pc = 0x75C698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C698u;
        // 0x75c69c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C6A0u;
}
