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

// Function: FUN_00746600
// Address: 0x746600 - 0x7466ac
void FUN_00746600_0x746600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00746600_0x746600");
#endif

    switch (ctx->pc) {
        case 0x746624u: goto label_746624;
        case 0x74664cu: goto label_74664c;
        case 0x746664u: goto label_746664;
        case 0x746678u: goto label_746678;
        case 0x746680u: goto label_746680;
        case 0x746694u: goto label_746694;
        case 0x74669cu: goto label_74669c;
        default: break;
    }

    ctx->pc = 0x746600u;

    // 0x746600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x746604: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x746604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x746608: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x746608u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x74660c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74660cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x746610: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x746610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x746614: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x746614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x746618: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x746618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
    // 0x74661c: 0xc1d0c28  jal         func_7430A0
    ctx->pc = 0x74661Cu;
    SET_GPR_U32(ctx, 31, 0x746624u);
    ctx->pc = 0x746620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74661Cu;
    // 0x746620: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7430A0u, 0x74661Cu, 0x746624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746624u;
label_746624:
    // 0x746624: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x746624u;
    {
        const bool branch_taken_0x746624 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x746628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746624u;
        // 0x746628: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746624) {
            ctx->pc = 0x7466A0u;
            goto label_7466a0;
        }
    }
    ctx->pc = 0x74662Cu;
    // 0x74662c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x74662cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x746630: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x746630u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x746634: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x746634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x746638: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x746638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74663c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x74663Cu;
    {
        const bool branch_taken_0x74663c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x74663c) {
            ctx->pc = 0x746640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74663Cu;
            // 0x746640: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746654u;
            goto label_746654;
        }
    }
    ctx->pc = 0x746644u;
    // 0x746644: 0xc1d1f80  jal         func_747E00
    ctx->pc = 0x746644u;
    SET_GPR_U32(ctx, 31, 0x74664Cu);
    ctx->pc = 0x746648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746644u;
    // 0x746648: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747E00u, 0x746644u, 0x74664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74664Cu;
label_74664c:
    // 0x74664c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x74664Cu;
    {
        const bool branch_taken_0x74664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74664Cu;
        // 0x746650: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74664c) {
            ctx->pc = 0x7466A0u;
            goto label_7466a0;
        }
    }
    ctx->pc = 0x746654u;
label_746654:
    // 0x746654: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x746654u;
    {
        const bool branch_taken_0x746654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746654u;
        // 0x746658: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746654) {
            ctx->pc = 0x746688u;
            goto label_746688;
        }
    }
    ctx->pc = 0x74665Cu;
    // 0x74665c: 0xc1d20ca  jal         func_748328
    ctx->pc = 0x74665Cu;
    SET_GPR_U32(ctx, 31, 0x746664u);
    ctx->pc = 0x746660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74665Cu;
    // 0x746660: 0x240509c4  addiu       $a1, $zero, 0x9C4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748328u, 0x74665Cu, 0x746664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746664u;
label_746664:
    // 0x746664: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x746668: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x746668u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A518u));
    // 0x74666c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x74666cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x746670: 0xc1d1fc0  jal         func_747F00
    ctx->pc = 0x746670u;
    SET_GPR_U32(ctx, 31, 0x746678u);
    ctx->pc = 0x746674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746670u;
    // 0x746674: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x746670u, 0x746678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746678u;
label_746678:
    // 0x746678: 0xc1d1fd8  jal         func_747F60
    ctx->pc = 0x746678u;
    SET_GPR_U32(ctx, 31, 0x746680u);
    ctx->pc = 0x74667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746678u;
    // 0x74667c: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F60u, 0x746678u, 0x746680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746680u;
label_746680:
    // 0x746680: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x746680u;
    {
        const bool branch_taken_0x746680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746680u;
        // 0x746684: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746680) {
            ctx->pc = 0x7466A0u;
            goto label_7466a0;
        }
    }
    ctx->pc = 0x746688u;
label_746688:
    // 0x746688: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x746688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74668c: 0xc1d1fc0  jal         func_747F00
    ctx->pc = 0x74668Cu;
    SET_GPR_U32(ctx, 31, 0x746694u);
    ctx->pc = 0x746690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74668Cu;
    // 0x746690: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x74668Cu, 0x746694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746694u;
label_746694:
    // 0x746694: 0xc1d2000  jal         func_748000
    ctx->pc = 0x746694u;
    SET_GPR_U32(ctx, 31, 0x74669Cu);
    ctx->pc = 0x746698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746694u;
    // 0x746698: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748000u, 0x746694u, 0x74669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74669Cu;
label_74669c:
    // 0x74669c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74669cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7466a0:
    // 0x7466a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7466a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7466a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7466A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7466A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7466A4u;
        // 0x7466a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7466A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7466ACu;
}
