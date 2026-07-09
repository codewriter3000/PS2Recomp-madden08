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

// Function: sub_007B05C8
// Address: 0x7b05c8 - 0x7b07f8
void sub_007B05C8_0x7b05c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B05C8_0x7b05c8");
#endif

    switch (ctx->pc) {
        case 0x7b0608u: goto label_7b0608;
        case 0x7b0620u: goto label_7b0620;
        case 0x7b0638u: goto label_7b0638;
        case 0x7b0640u: goto label_7b0640;
        case 0x7b0648u: goto label_7b0648;
        case 0x7b0650u: goto label_7b0650;
        case 0x7b065cu: goto label_7b065c;
        case 0x7b0680u: goto label_7b0680;
        case 0x7b0694u: goto label_7b0694;
        case 0x7b06d0u: goto label_7b06d0;
        case 0x7b0724u: goto label_7b0724;
        case 0x7b072cu: goto label_7b072c;
        case 0x7b0734u: goto label_7b0734;
        case 0x7b0748u: goto label_7b0748;
        case 0x7b0750u: goto label_7b0750;
        case 0x7b07a0u: goto label_7b07a0;
        case 0x7b07acu: goto label_7b07ac;
        default: break;
    }

    ctx->pc = 0x7b05c8u;

label_7b05c8:
    // 0x7b05c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7b05c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7b05cc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7b05ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7b05d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7b05d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7b05d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b05d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b05d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7b05d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7b05dc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7b05dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b05e0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7b05e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7b05e4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7b05e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b05e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7b05e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7b05ec: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7b05ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b05f0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7b05f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7b05f4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7b05f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7b05f8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7b05f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7b05fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b05fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0600: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7B0600u;
    SET_GPR_U32(ctx, 31, 0x7B0608u);
    ctx->pc = 0x7B0604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0600u;
    // 0x7b0604: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7B0600u, 0x7B0608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0608u;
label_7b0608:
    // 0x7b0608: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x7b0608u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x7b060c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x7b060cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b0610: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7B0610u;
    {
        const bool branch_taken_0x7b0610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0610u;
        // 0x7b0614: 0x24170006  addiu       $s7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0610) {
            ctx->pc = 0x7B06C8u;
            goto label_7b06c8;
        }
    }
    ctx->pc = 0x7B0618u;
    // 0x7b0618: 0x92510002  lbu         $s1, 0x2($s2)
    ctx->pc = 0x7b0618u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7b061c: 0x0  nop
    ctx->pc = 0x7b061cu;
    // NOP
label_7b0620:
    // 0x7b0620: 0x2371018  mult        $v0, $s1, $s7
    ctx->pc = 0x7b0620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b0624: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x7b0624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x7b0628: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7b0628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7b062c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x7b062cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x7b0630: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7B0630u;
    SET_GPR_U32(ctx, 31, 0x7B0638u);
    ctx->pc = 0x7B0634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0630u;
    // 0x7b0634: 0x558021  addu        $s0, $v0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7B0630u, 0x7B0638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0638u;
label_7b0638:
    // 0x7b0638: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x7B0638u;
    SET_GPR_U32(ctx, 31, 0x7B0640u);
    ctx->pc = 0x7B063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0638u;
    // 0x7b063c: 0x86040004  lh          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x7B0638u, 0x7B0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0640u;
label_7b0640:
    // 0x7b0640: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x7B0640u;
    SET_GPR_U32(ctx, 31, 0x7B0648u);
    ctx->pc = 0x7B0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0640u;
    // 0x7b0644: 0x86040002  lh          $a0, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x7B0640u, 0x7B0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0648u;
label_7b0648:
    // 0x7b0648: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x7B0648u;
    SET_GPR_U32(ctx, 31, 0x7B0650u);
    ctx->pc = 0x7B064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0648u;
    // 0x7b064c: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x7B0648u, 0x7B0650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0650u;
label_7b0650:
    // 0x7b0650: 0x118980  sll         $s1, $s1, 6
    ctx->pc = 0x7b0650u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x7b0654: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7B0654u;
    SET_GPR_U32(ctx, 31, 0x7B065Cu);
    ctx->pc = 0x7B0658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0654u;
    // 0x7b0658: 0x2912021  addu        $a0, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7B0654u, 0x7B065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B065Cu;
label_7b065c:
    // 0x7b065c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x7b065cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b0660: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7b0660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7b0664: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x7B0664u;
    {
        const bool branch_taken_0x7b0664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b0664) {
            ctx->pc = 0x7B0668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0664u;
            // 0x7b0668: 0x92530001  lbu         $s3, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B06B4u;
            goto label_7b06b4;
        }
    }
    ctx->pc = 0x7B066Cu;
    // 0x7b066c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x7b066cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b0670: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B0670u;
    {
        const bool branch_taken_0x7b0670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0670u;
        // 0x7b0674: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0670) {
            ctx->pc = 0x7B06B4u;
            goto label_7b06b4;
        }
    }
    ctx->pc = 0x7B0678u;
    // 0x7b0678: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x7b0678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7b067c: 0x0  nop
    ctx->pc = 0x7b067cu;
    // NOP
label_7b0680:
    // 0x7b0680: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7b0680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b0684: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7b0684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0688: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7b0688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b068c: 0xc1ec172  jal         func_7B05C8
    ctx->pc = 0x7B068Cu;
    SET_GPR_U32(ctx, 31, 0x7B0694u);
    ctx->pc = 0x7B0690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B068Cu;
    // 0x7b0690: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B05C8u;
    goto label_7b05c8;
    ctx->pc = 0x7B0694u;
label_7b0694:
    // 0x7b0694: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7b0694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7b0698: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x7b0698u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b069c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7b069cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b06a0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x7b06a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7b06a4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7B06A4u;
    {
        const bool branch_taken_0x7b06a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B06A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B06A4u;
        // 0x7b06a8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b06a4) {
            ctx->pc = 0x7B0680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0680;
        }
    }
    ctx->pc = 0x7B06ACu;
    // 0x7b06ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B06ACu;
    {
        const bool branch_taken_0x7b06ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B06ACu;
        // 0x7b06b0: 0x8e520008  lw          $s2, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b06ac) {
            ctx->pc = 0x7B06B8u;
            goto label_7b06b8;
        }
    }
    ctx->pc = 0x7B06B4u;
label_7b06b4:
    // 0x7b06b4: 0x8e520008  lw          $s2, 0x8($s2)
    ctx->pc = 0x7b06b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7b06b8:
    // 0x7b06b8: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x7b06b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x7b06bc: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x7b06bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b06c0: 0x5440ffd7  bnel        $v0, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x7B06C0u;
    {
        const bool branch_taken_0x7b06c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b06c0) {
            ctx->pc = 0x7B06C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B06C0u;
            // 0x7b06c4: 0x92510002  lbu         $s1, 0x2($s2) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0620;
        }
    }
    ctx->pc = 0x7B06C8u;
label_7b06c8:
    // 0x7b06c8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7B06C8u;
    SET_GPR_U32(ctx, 31, 0x7B06D0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7B06C8u, 0x7B06D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B06D0u;
label_7b06d0:
    // 0x7b06d0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7b06d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b06d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b06d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b06d8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b06d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b06dc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b06dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b06e0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b06e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b06e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7b06e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b06e8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7b06e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b06ec: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7b06ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b06f0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7b06f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b06f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b06f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b06f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B06F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B06FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B06F8u;
        // 0x7b06fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B06F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0700u;
    // 0x7b0700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b0700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b0704: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b0704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b0708: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b0708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b070c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7b070cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0710: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b0710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b0714: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b0714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b0718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b071c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7B071Cu;
    SET_GPR_U32(ctx, 31, 0x7B0724u);
    ctx->pc = 0x7B0720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B071Cu;
    // 0x7b0720: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7B071Cu, 0x7B0724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0724u;
label_7b0724:
    // 0x7b0724: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7B0724u;
    SET_GPR_U32(ctx, 31, 0x7B072Cu);
    ctx->pc = 0x7B0728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0724u;
    // 0x7b0728: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7B0724u, 0x7B072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B072Cu;
label_7b072c:
    // 0x7b072c: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x7B072Cu;
    SET_GPR_U32(ctx, 31, 0x7B0734u);
    ctx->pc = 0x7B0730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B072Cu;
    // 0x7b0730: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x7B072Cu, 0x7B0734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0734u;
label_7b0734:
    // 0x7b0734: 0x8e070034  lw          $a3, 0x34($s0)
    ctx->pc = 0x7b0734u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x7b0738: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b0738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b073c: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x7b073cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x7b0740: 0xc1ec172  jal         func_7B05C8
    ctx->pc = 0x7B0740u;
    SET_GPR_U32(ctx, 31, 0x7B0748u);
    ctx->pc = 0x7B0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0740u;
    // 0x7b0744: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B05C8u;
    goto label_7b05c8;
    ctx->pc = 0x7B0748u;
label_7b0748:
    // 0x7b0748: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7B0748u;
    SET_GPR_U32(ctx, 31, 0x7B0750u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7B0748u, 0x7B0750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0750u;
label_7b0750:
    // 0x7b0750: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b0750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b0754: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b0754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b0758: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b0758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b075c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b075cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b0760: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0760u;
        // 0x7b0764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0768u;
    // 0x7b0768: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b0768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b076c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b076cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b0770: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b0770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b0774: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b0774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0778: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b0778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b077c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b077cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0780: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b0780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b0784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b0784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b0788: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7b0788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7b078c: 0x8cc50034  lw          $a1, 0x34($a2)
    ctx->pc = 0x7b078cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x7b0790: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7B0790u;
    {
        const bool branch_taken_0x7b0790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0790u;
        // 0x7b0794: 0x8cc30030  lw          $v1, 0x30($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0790) {
            ctx->pc = 0x7B07DCu;
            goto label_7b07dc;
        }
    }
    ctx->pc = 0x7B0798u;
    // 0x7b0798: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x7b0798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b079c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b079cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b07a0:
    // 0x7b07a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b07a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b07a4: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x7B07A4u;
    SET_GPR_U32(ctx, 31, 0x7B07ACu);
    ctx->pc = 0x7B07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B07A4u;
    // 0x7b07a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x7B07A4u, 0x7B07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B07ACu;
label_7b07ac:
    // 0x7b07ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7b07acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7b07b0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x7b07b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b07b4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7b07b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7b07b8: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x7b07b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7b07bc: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x7b07bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7b07c0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7b07c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7b07c4: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x7b07c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7b07c8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x7b07c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x7b07cc: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7b07ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7b07d0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7b07d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b07d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7B07D4u;
    {
        const bool branch_taken_0x7b07d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B07D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B07D4u;
        // 0x7b07d8: 0x26100006  addiu       $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b07d4) {
            ctx->pc = 0x7B07A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b07a0;
        }
    }
    ctx->pc = 0x7B07DCu;
label_7b07dc:
    // 0x7b07dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b07dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b07e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b07e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b07e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b07e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b07e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b07e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b07ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b07ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b07f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B07F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B07F0u;
        // 0x7b07f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B07F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B07F8u;
}
