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

// Function: sub_006D5850
// Address: 0x6d5850 - 0x6d5a80
void sub_006D5850_0x6d5850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5850_0x6d5850");
#endif

    switch (ctx->pc) {
        case 0x6d5864u: goto label_6d5864;
        case 0x6d586cu: goto label_6d586c;
        case 0x6d5874u: goto label_6d5874;
        case 0x6d587cu: goto label_6d587c;
        case 0x6d5888u: goto label_6d5888;
        case 0x6d58a0u: goto label_6d58a0;
        case 0x6d58b0u: goto label_6d58b0;
        case 0x6d58b8u: goto label_6d58b8;
        case 0x6d58c0u: goto label_6d58c0;
        case 0x6d58d0u: goto label_6d58d0;
        case 0x6d58d8u: goto label_6d58d8;
        case 0x6d58e0u: goto label_6d58e0;
        case 0x6d58e8u: goto label_6d58e8;
        case 0x6d58f0u: goto label_6d58f0;
        case 0x6d58f8u: goto label_6d58f8;
        case 0x6d5900u: goto label_6d5900;
        case 0x6d5908u: goto label_6d5908;
        case 0x6d5910u: goto label_6d5910;
        case 0x6d5918u: goto label_6d5918;
        case 0x6d5920u: goto label_6d5920;
        case 0x6d5928u: goto label_6d5928;
        case 0x6d5930u: goto label_6d5930;
        case 0x6d5938u: goto label_6d5938;
        case 0x6d5950u: goto label_6d5950;
        case 0x6d5974u: goto label_6d5974;
        case 0x6d5980u: goto label_6d5980;
        case 0x6d5988u: goto label_6d5988;
        case 0x6d5990u: goto label_6d5990;
        case 0x6d59a4u: goto label_6d59a4;
        case 0x6d59b8u: goto label_6d59b8;
        case 0x6d59c0u: goto label_6d59c0;
        case 0x6d59c8u: goto label_6d59c8;
        case 0x6d59d0u: goto label_6d59d0;
        case 0x6d59d8u: goto label_6d59d8;
        case 0x6d59e0u: goto label_6d59e0;
        case 0x6d59e8u: goto label_6d59e8;
        case 0x6d59f0u: goto label_6d59f0;
        case 0x6d5a18u: goto label_6d5a18;
        case 0x6d5a2cu: goto label_6d5a2c;
        case 0x6d5a3cu: goto label_6d5a3c;
        case 0x6d5a44u: goto label_6d5a44;
        case 0x6d5a4cu: goto label_6d5a4c;
        case 0x6d5a58u: goto label_6d5a58;
        case 0x6d5a60u: goto label_6d5a60;
        case 0x6d5a6cu: goto label_6d5a6c;
        default: break;
    }

    ctx->pc = 0x6d5850u;

    // 0x6d5850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d5850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d5854: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d5854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d5858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d5858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d585c: 0xc1b5610  jal         func_6D5840
    ctx->pc = 0x6D585Cu;
    SET_GPR_U32(ctx, 31, 0x6D5864u);
    ctx->pc = 0x6D5860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D585Cu;
    // 0x6d5860: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5840u, 0x6D585Cu, 0x6D5864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5864u;
label_6d5864:
    // 0x6d5864: 0xc1b5026  jal         func_6D4098
    ctx->pc = 0x6D5864u;
    SET_GPR_U32(ctx, 31, 0x6D586Cu);
    ctx->pc = 0x6D4098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4098u, 0x6D5864u, 0x6D586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D586Cu;
label_6d586c:
    // 0x6d586c: 0xc175e62  jal         func_5D7988
    ctx->pc = 0x6D586Cu;
    SET_GPR_U32(ctx, 31, 0x6D5874u);
    ctx->pc = 0x5D7988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7988u, 0x6D586Cu, 0x6D5874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5874u;
label_6d5874:
    // 0x6d5874: 0xc175dea  jal         func_5D77A8
    ctx->pc = 0x6D5874u;
    SET_GPR_U32(ctx, 31, 0x6D587Cu);
    ctx->pc = 0x5D77A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D77A8u, 0x6D5874u, 0x6D587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D587Cu;
label_6d587c:
    // 0x6d587c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d587cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5880: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x6D5880u;
    SET_GPR_U32(ctx, 31, 0x6D5888u);
    ctx->pc = 0x6D5884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5880u;
    // 0x6d5884: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x6D5880u, 0x6D5888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5888u;
label_6d5888:
    // 0x6d5888: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d5888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d588c: 0x90434a2c  lbu         $v1, 0x4A2C($v0)
    ctx->pc = 0x6d588cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x934A2Cu));
    // 0x6d5890: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D5890u;
    {
        const bool branch_taken_0x6d5890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d5890) {
            ctx->pc = 0x6D5894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D5890u;
            // 0x6d5894: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D58A8u;
            goto label_6d58a8;
        }
    }
    ctx->pc = 0x6D5898u;
    // 0x6d5898: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x6D5898u;
    SET_GPR_U32(ctx, 31, 0x6D58A0u);
    ctx->pc = 0x6D589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5898u;
    // 0x6d589c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x6D5898u, 0x6D58A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58A0u;
label_6d58a0:
    // 0x6d58a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D58A0u;
    {
        const bool branch_taken_0x6d58a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d58a0) {
            ctx->pc = 0x6D58B0u;
            goto label_6d58b0;
        }
    }
    ctx->pc = 0x6D58A8u;
label_6d58a8:
    // 0x6d58a8: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x6D58A8u;
    SET_GPR_U32(ctx, 31, 0x6D58B0u);
    ctx->pc = 0x6D58ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D58A8u;
    // 0x6d58ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x6D58A8u, 0x6D58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58B0u;
label_6d58b0:
    // 0x6d58b0: 0xc1b5496  jal         func_6D5258
    ctx->pc = 0x6D58B0u;
    SET_GPR_U32(ctx, 31, 0x6D58B8u);
    ctx->pc = 0x6D5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5258u, 0x6D58B0u, 0x6D58B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58B8u;
label_6d58b8:
    // 0x6d58b8: 0xc175dea  jal         func_5D77A8
    ctx->pc = 0x6D58B8u;
    SET_GPR_U32(ctx, 31, 0x6D58C0u);
    ctx->pc = 0x5D77A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D77A8u, 0x6D58B8u, 0x6D58C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58C0u;
label_6d58c0:
    // 0x6d58c0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d58c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d58c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d58c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d58c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D58C8u;
    SET_GPR_U32(ctx, 31, 0x6D58D0u);
    ctx->pc = 0x6D58CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D58C8u;
    // 0x6d58cc: 0x24a5a550  addiu       $a1, $a1, -0x5AB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D58C8u, 0x6D58D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58D0u;
label_6d58d0:
    // 0x6d58d0: 0xc184e00  jal         func_613800
    ctx->pc = 0x6D58D0u;
    SET_GPR_U32(ctx, 31, 0x6D58D8u);
    ctx->pc = 0x613800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613800u, 0x6D58D0u, 0x6D58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58D8u;
label_6d58d8:
    // 0x6d58d8: 0xc1a55a0  jal         func_695680
    ctx->pc = 0x6D58D8u;
    SET_GPR_U32(ctx, 31, 0x6D58E0u);
    ctx->pc = 0x695680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695680u, 0x6D58D8u, 0x6D58E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58E0u;
label_6d58e0:
    // 0x6d58e0: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x6D58E0u;
    SET_GPR_U32(ctx, 31, 0x6D58E8u);
    ctx->pc = 0x6D58E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D58E0u;
    // 0x6d58e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x6D58E0u, 0x6D58E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58E8u;
label_6d58e8:
    // 0x6d58e8: 0xc175e86  jal         func_5D7A18
    ctx->pc = 0x6D58E8u;
    SET_GPR_U32(ctx, 31, 0x6D58F0u);
    ctx->pc = 0x5D7A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7A18u, 0x6D58E8u, 0x6D58F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58F0u;
label_6d58f0:
    // 0x6d58f0: 0xc11e6fe  jal         func_479BF8
    ctx->pc = 0x6D58F0u;
    SET_GPR_U32(ctx, 31, 0x6D58F8u);
    ctx->pc = 0x6D58F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D58F0u;
    // 0x6d58f4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BF8u, 0x6D58F0u, 0x6D58F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D58F8u;
label_6d58f8:
    // 0x6d58f8: 0xc18645a  jal         func_619168
    ctx->pc = 0x6D58F8u;
    SET_GPR_U32(ctx, 31, 0x6D5900u);
    ctx->pc = 0x619168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619168u, 0x6D58F8u, 0x6D5900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5900u;
label_6d5900:
    // 0x6d5900: 0xc16ced0  jal         func_5B3B40
    ctx->pc = 0x6D5900u;
    SET_GPR_U32(ctx, 31, 0x6D5908u);
    ctx->pc = 0x6D5904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5900u;
    // 0x6d5904: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B40u, 0x6D5900u, 0x6D5908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5908u;
label_6d5908:
    // 0x6d5908: 0xc1906f8  jal         func_641BE0
    ctx->pc = 0x6D5908u;
    SET_GPR_U32(ctx, 31, 0x6D5910u);
    ctx->pc = 0x641BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641BE0u, 0x6D5908u, 0x6D5910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5910u;
label_6d5910:
    // 0x6d5910: 0xc152484  jal         func_549210
    ctx->pc = 0x6D5910u;
    SET_GPR_U32(ctx, 31, 0x6D5918u);
    ctx->pc = 0x549210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549210u, 0x6D5910u, 0x6D5918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5918u;
label_6d5918:
    // 0x6d5918: 0xc1bd8b4  jal         func_6F62D0
    ctx->pc = 0x6D5918u;
    SET_GPR_U32(ctx, 31, 0x6D5920u);
    ctx->pc = 0x6F62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F62D0u, 0x6D5918u, 0x6D5920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5920u;
label_6d5920:
    // 0x6d5920: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x6D5920u;
    SET_GPR_U32(ctx, 31, 0x6D5928u);
    ctx->pc = 0x6D5924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5920u;
    // 0x6d5924: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x6D5920u, 0x6D5928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5928u;
label_6d5928:
    // 0x6d5928: 0xc1701ae  jal         func_5C06B8
    ctx->pc = 0x6D5928u;
    SET_GPR_U32(ctx, 31, 0x6D5930u);
    ctx->pc = 0x5C06B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C06B8u, 0x6D5928u, 0x6D5930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5930u;
label_6d5930:
    // 0x6d5930: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x6D5930u;
    SET_GPR_U32(ctx, 31, 0x6D5938u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x6D5930u, 0x6D5938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5938u;
label_6d5938:
    // 0x6d5938: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x6d5938u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x6d593c: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x6d593cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x6d5940: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6D5940u;
    {
        const bool branch_taken_0x6d5940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d5940) {
            ctx->pc = 0x6D5968u;
            goto label_6d5968;
        }
    }
    ctx->pc = 0x6D5948u;
    // 0x6d5948: 0xc184d56  jal         func_613558
    ctx->pc = 0x6D5948u;
    SET_GPR_U32(ctx, 31, 0x6D5950u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x6D5948u, 0x6D5950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5950u;
label_6d5950:
    // 0x6d5950: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6d5950u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d5954: 0x0  nop
    ctx->pc = 0x6d5954u;
    // NOP
    // 0x6d5958: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6d5958u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d595c: 0x0  nop
    ctx->pc = 0x6d595cu;
    // NOP
    // 0x6d5960: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x6D5960u;
    {
        const bool branch_taken_0x6d5960 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d5960) {
            ctx->pc = 0x6D5988u;
            goto label_6d5988;
        }
    }
    ctx->pc = 0x6D5968u;
label_6d5968:
    // 0x6d5968: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6d5968u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6d596c: 0xc1ded14  jal         func_77B450
    ctx->pc = 0x6D596Cu;
    SET_GPR_U32(ctx, 31, 0x6D5974u);
    ctx->pc = 0x77B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B450u, 0x6D596Cu, 0x6D5974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5974u;
label_6d5974:
    // 0x6d5974: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D5974u;
    {
        const bool branch_taken_0x6d5974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d5974) {
            ctx->pc = 0x6D5988u;
            goto label_6d5988;
        }
    }
    ctx->pc = 0x6D597Cu;
    // 0x6d597c: 0x0  nop
    ctx->pc = 0x6d597cu;
    // NOP
label_6d5980:
    // 0x6d5980: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x6D5980u;
    SET_GPR_U32(ctx, 31, 0x6D5988u);
    ctx->pc = 0x6D5984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5980u;
    // 0x6d5984: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x6D5980u, 0x6D5988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5988u;
label_6d5988:
    // 0x6d5988: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x6D5988u;
    SET_GPR_U32(ctx, 31, 0x6D5990u);
    ctx->pc = 0x6D598Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5988u;
    // 0x6d598c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x6D5988u, 0x6D5990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5990u;
label_6d5990:
    // 0x6d5990: 0x0  nop
    ctx->pc = 0x6d5990u;
    // NOP
    // 0x6d5994: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6D5994u;
    {
        const bool branch_taken_0x6d5994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d5994) {
            ctx->pc = 0x6D5980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d5980;
        }
    }
    ctx->pc = 0x6D599Cu;
    // 0x6d599c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6D599Cu;
    SET_GPR_U32(ctx, 31, 0x6D59A4u);
    ctx->pc = 0x6D59A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D599Cu;
    // 0x6d59a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6D599Cu, 0x6D59A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D59A4u;
label_6d59a4:
    // 0x6d59a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d59a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d59a8: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x6d59a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6d59ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6d59acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d59b0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6D59B0u;
    SET_GPR_U32(ctx, 31, 0x6D59B8u);
    ctx->pc = 0x6D59B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D59B0u;
    // 0x6d59b4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6D59B0u, 0x6D59B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D59B8u;
label_6d59b8:
    // 0x6d59b8: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x6D59B8u;
    SET_GPR_U32(ctx, 31, 0x6D59C0u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x6D59B8u, 0x6D59C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D59C0u;
label_6d59c0:
    // 0x6d59c0: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x6D59C0u;
    SET_GPR_U32(ctx, 31, 0x6D59C8u);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x6D59C0u, 0x6D59C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D59C8u;
label_6d59c8:
    // 0x6d59c8: 0xc1b50aa  jal         func_6D42A8
    ctx->pc = 0x6D59C8u;
    SET_GPR_U32(ctx, 31, 0x6D59D0u);
    ctx->pc = 0x6D42A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D42A8u, 0x6D59C8u, 0x6D59D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D59D0u;
label_6d59d0:
    // 0x6d59d0: 0xc1b5610  jal         func_6D5840
    ctx->pc = 0x6D59D0u;
    SET_GPR_U32(ctx, 31, 0x6D59D8u);
    ctx->pc = 0x6D59D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D59D0u;
    // 0x6d59d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5840u, 0x6D59D0u, 0x6D59D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D59D8u;
label_6d59d8:
    // 0x6d59d8: 0xc1a2092  jal         func_688248
    ctx->pc = 0x6D59D8u;
    SET_GPR_U32(ctx, 31, 0x6D59E0u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x6D59D8u, 0x6D59E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D59E0u;
label_6d59e0:
    // 0x6d59e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6D59E0u;
    {
        const bool branch_taken_0x6d59e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d59e0) {
            ctx->pc = 0x6D5A10u;
            goto label_6d5a10;
        }
    }
    ctx->pc = 0x6D59E8u;
label_6d59e8:
    // 0x6d59e8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x6D59E8u;
    SET_GPR_U32(ctx, 31, 0x6D59F0u);
    ctx->pc = 0x6D59ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D59E8u;
    // 0x6d59ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x6D59E8u, 0x6D59F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D59F0u;
label_6d59f0:
    // 0x6d59f0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D59F0u;
    {
        const bool branch_taken_0x6d59f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d59f0) {
            ctx->pc = 0x6D59F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D59F0u;
            // 0x6d59f4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5A0Cu;
            goto label_6d5a0c;
        }
    }
    ctx->pc = 0x6D59F8u;
    // 0x6d59f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x6d59f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d59fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6d59fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6d5a00: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6d5a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6d5a04: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x6d5a04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x6d5a08: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6d5a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6d5a0c:
    // 0x6d5a0c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6d5a0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_6d5a10:
    // 0x6d5a10: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x6D5A10u;
    SET_GPR_U32(ctx, 31, 0x6D5A18u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x6D5A10u, 0x6D5A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5A18u;
label_6d5a18:
    // 0x6d5a18: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6d5a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6d5a1c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6D5A1Cu;
    {
        const bool branch_taken_0x6d5a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d5a1c) {
            ctx->pc = 0x6D59E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d59e8;
        }
    }
    ctx->pc = 0x6D5A24u;
    // 0x6d5a24: 0xc14e914  jal         func_53A450
    ctx->pc = 0x6D5A24u;
    SET_GPR_U32(ctx, 31, 0x6D5A2Cu);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x6D5A24u, 0x6D5A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5A2Cu;
label_6d5a2c:
    // 0x6d5a2c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6D5A2Cu;
    {
        const bool branch_taken_0x6d5a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5A2Cu;
        // 0x6d5a30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5a2c) {
            ctx->pc = 0x6D5A70u;
            goto label_6d5a70;
        }
    }
    ctx->pc = 0x6D5A34u;
    // 0x6d5a34: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x6D5A34u;
    SET_GPR_U32(ctx, 31, 0x6D5A3Cu);
    ctx->pc = 0x6D5A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5A34u;
    // 0x6d5a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x6D5A34u, 0x6D5A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5A3Cu;
label_6d5a3c:
    // 0x6d5a3c: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x6D5A3Cu;
    SET_GPR_U32(ctx, 31, 0x6D5A44u);
    ctx->pc = 0x6D5A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5A3Cu;
    // 0x6d5a40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x6D5A3Cu, 0x6D5A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5A44u;
label_6d5a44:
    // 0x6d5a44: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x6D5A44u;
    SET_GPR_U32(ctx, 31, 0x6D5A4Cu);
    ctx->pc = 0x6D5A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5A44u;
    // 0x6d5a48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x6D5A44u, 0x6D5A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5A4Cu;
label_6d5a4c:
    // 0x6d5a4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d5a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5a50: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x6D5A50u;
    SET_GPR_U32(ctx, 31, 0x6D5A58u);
    ctx->pc = 0x6D5A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5A50u;
    // 0x6d5a54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x6D5A50u, 0x6D5A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5A58u;
label_6d5a58:
    // 0x6d5a58: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x6D5A58u;
    SET_GPR_U32(ctx, 31, 0x6D5A60u);
    ctx->pc = 0x6D5A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5A58u;
    // 0x6d5a5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x6D5A58u, 0x6D5A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5A60u;
label_6d5a60:
    // 0x6d5a60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d5a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5a64: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x6D5A64u;
    SET_GPR_U32(ctx, 31, 0x6D5A6Cu);
    ctx->pc = 0x6D5A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5A64u;
    // 0x6d5a68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x6D5A64u, 0x6D5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5A6Cu;
label_6d5a6c:
    // 0x6d5a6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d5a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6d5a70:
    // 0x6d5a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d5a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d5a74: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5A74u;
        // 0x6d5a78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5A7Cu;
    // 0x6d5a7c: 0x0  nop
    ctx->pc = 0x6d5a7cu;
    // NOP
}
