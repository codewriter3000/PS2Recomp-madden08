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

// Function: FUN_00770598
// Address: 0x770598 - 0x770678
void FUN_00770598_0x770598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00770598_0x770598");
#endif

    switch (ctx->pc) {
        case 0x7705c4u: goto label_7705c4;
        case 0x770614u: goto label_770614;
        case 0x77065cu: goto label_77065c;
        default: break;
    }

    ctx->pc = 0x770598u;

    // 0x770598: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x770598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x77059c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x77059cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7705a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7705a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7705a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7705a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7705a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7705a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7705ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7705acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7705b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7705b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7705b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7705b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7705b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7705b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7705bc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7705BCu;
    SET_GPR_U32(ctx, 31, 0x7705C4u);
    ctx->pc = 0x7705C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7705BCu;
    // 0x7705c0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7705BCu, 0x7705C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7705C4u;
label_7705c4:
    // 0x7705c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7705C4u;
    {
        const bool branch_taken_0x7705c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7705c4) {
            ctx->pc = 0x7705DCu;
            goto label_7705dc;
        }
    }
    ctx->pc = 0x7705CCu;
    // 0x7705cc: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7705CCu;
    {
        const bool branch_taken_0x7705cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7705D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7705CCu;
        // 0x7705d0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7705cc) {
            ctx->pc = 0x7705DCu;
            goto label_7705dc;
        }
    }
    ctx->pc = 0x7705D4u;
    // 0x7705d4: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x7705d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x7705d8: 0x3882b  sltu        $s1, $zero, $v1
    ctx->pc = 0x7705d8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7705dc:
    // 0x7705dc: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x7705DCu;
    {
        const bool branch_taken_0x7705dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7705E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7705DCu;
        // 0x7705e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7705dc) {
            ctx->pc = 0x77061Cu;
            goto label_77061c;
        }
    }
    ctx->pc = 0x7705E4u;
    // 0x7705e4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7705e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7705e8: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7705e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7705ec: 0x2484db80  addiu       $a0, $a0, -0x2480
    ctx->pc = 0x7705ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957952));
    // 0x7705f0: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x7705f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x7705f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7705f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7705f8: 0x24a59688  addiu       $a1, $a1, -0x6978
    ctx->pc = 0x7705f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940296));
    // 0x7705fc: 0x24c6aa78  addiu       $a2, $a2, -0x5588
    ctx->pc = 0x7705fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945400));
    // 0x770600: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x770600u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770604: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x770604u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770608: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x770608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77060c: 0xc204754  jal         func_811D50
    ctx->pc = 0x77060Cu;
    SET_GPR_U32(ctx, 31, 0x770614u);
    ctx->pc = 0x770610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77060Cu;
    // 0x770610: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x77060Cu, 0x770614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770614u;
label_770614:
    // 0x770614: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x770614u;
    {
        const bool branch_taken_0x770614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770614u;
        // 0x770618: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770614) {
            ctx->pc = 0x770660u;
            goto label_770660;
        }
    }
    ctx->pc = 0x77061Cu;
label_77061c:
    // 0x77061c: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x77061cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x770620: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x770620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x770624: 0x2073818  mult        $a3, $s0, $a3
    ctx->pc = 0x770624u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x770628: 0x24639830  addiu       $v1, $v1, -0x67D0
    ctx->pc = 0x770628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940720));
    // 0x77062c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x77062cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x770630: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x770630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x770634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x770634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x770638: 0x2484db80  addiu       $a0, $a0, -0x2480
    ctx->pc = 0x770638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957952));
    // 0x77063c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x77063cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x770640: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x770640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x770644: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x770644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x770648: 0x24c6aa78  addiu       $a2, $a2, -0x5588
    ctx->pc = 0x770648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945400));
    // 0x77064c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x77064cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770650: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x770650u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770654: 0xc204754  jal         func_811D50
    ctx->pc = 0x770654u;
    SET_GPR_U32(ctx, 31, 0x77065Cu);
    ctx->pc = 0x770658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770654u;
    // 0x770658: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x770654u, 0x77065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77065Cu;
label_77065c:
    // 0x77065c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x77065cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_770660:
    // 0x770660: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x770660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x770664: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x770664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x770668: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x770668u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77066c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77066cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770670: 0x3e00008  jr          $ra
    ctx->pc = 0x770670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770670u;
        // 0x770674: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770678u;
}
