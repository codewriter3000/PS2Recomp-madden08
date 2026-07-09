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

// Function: sub_008105D8
// Address: 0x8105d8 - 0x810740
void sub_008105D8_0x8105d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008105D8_0x8105d8");
#endif

    switch (ctx->pc) {
        case 0x810628u: goto label_810628;
        case 0x810638u: goto label_810638;
        case 0x810644u: goto label_810644;
        case 0x810654u: goto label_810654;
        case 0x810668u: goto label_810668;
        case 0x81067cu: goto label_81067c;
        case 0x810684u: goto label_810684;
        case 0x810694u: goto label_810694;
        case 0x81069cu: goto label_81069c;
        case 0x8106b4u: goto label_8106b4;
        case 0x8106c0u: goto label_8106c0;
        case 0x8106c8u: goto label_8106c8;
        case 0x8106fcu: goto label_8106fc;
        default: break;
    }

    ctx->pc = 0x8105d8u;

    // 0x8105d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x8105d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x8105dc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x8105dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x8105e0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x8105e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x8105e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x8105e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8105e8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x8105e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x8105ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8105ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8105f0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x8105f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x8105f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x8105f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8105f8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x8105f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x8105fc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x8105fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810600: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x810600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x810604: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x810604u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x810608: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x810608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x81060c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x81060cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810610: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x810610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x810614: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x810614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x810618: 0x12e0003c  beqz        $s7, . + 4 + (0x3C << 2)
    ctx->pc = 0x810618u;
    {
        const bool branch_taken_0x810618 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x81061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810618u;
        // 0x81061c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810618) {
            ctx->pc = 0x81070Cu;
            goto label_81070c;
        }
    }
    ctx->pc = 0x810620u;
    // 0x810620: 0x2e9e0002  sltiu       $fp, $s4, 0x2
    ctx->pc = 0x810620u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x810624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x810624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_810628:
    // 0x810628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x810628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81062c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x81062cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810630: 0xc204062  jal         func_810188
    ctx->pc = 0x810630u;
    SET_GPR_U32(ctx, 31, 0x810638u);
    ctx->pc = 0x810634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810630u;
    // 0x810634: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810188u, 0x810630u, 0x810638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810638u;
label_810638:
    // 0x810638: 0x26160001  addiu       $s6, $s0, 0x1
    ctx->pc = 0x810638u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x81063c: 0xc20402c  jal         func_8100B0
    ctx->pc = 0x81063Cu;
    SET_GPR_U32(ctx, 31, 0x810644u);
    ctx->pc = 0x810640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81063Cu;
    // 0x810640: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8100B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8100B0u, 0x81063Cu, 0x810644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810644u;
label_810644:
    // 0x810644: 0x17c0001c  bnez        $fp, . + 4 + (0x1C << 2)
    ctx->pc = 0x810644u;
    {
        const bool branch_taken_0x810644 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x810648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810644u;
        // 0x810648: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810644) {
            ctx->pc = 0x8106B8u;
            goto label_8106b8;
        }
    }
    ctx->pc = 0x81064Cu;
    // 0x81064c: 0xc2040bc  jal         func_8102F0
    ctx->pc = 0x81064Cu;
    SET_GPR_U32(ctx, 31, 0x810654u);
    ctx->pc = 0x810650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81064Cu;
    // 0x810650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8102F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8102F0u, 0x81064Cu, 0x810654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810654u;
label_810654:
    // 0x810654: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x810654u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x810658: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x810658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x81065c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x81065Cu;
    {
        const bool branch_taken_0x81065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x810660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81065Cu;
        // 0x810660: 0x26700010  addiu       $s0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81065c) {
            ctx->pc = 0x8106A8u;
            goto label_8106a8;
        }
    }
    ctx->pc = 0x810664u;
    // 0x810664: 0x0  nop
    ctx->pc = 0x810664u;
    // NOP
label_810668:
    // 0x810668: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x810668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81066c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81066cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810670: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x810670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810674: 0xc2040a0  jal         func_810280
    ctx->pc = 0x810674u;
    SET_GPR_U32(ctx, 31, 0x81067Cu);
    ctx->pc = 0x810678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810674u;
    // 0x810678: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810280u, 0x810674u, 0x81067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81067Cu;
label_81067c:
    // 0x81067c: 0xc20402c  jal         func_8100B0
    ctx->pc = 0x81067Cu;
    SET_GPR_U32(ctx, 31, 0x810684u);
    ctx->pc = 0x810680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81067Cu;
    // 0x810680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8100B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8100B0u, 0x81067Cu, 0x810684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810684u;
label_810684:
    // 0x810684: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x810684u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x810688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x810688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81068c: 0xc204134  jal         func_8104D0
    ctx->pc = 0x81068Cu;
    SET_GPR_U32(ctx, 31, 0x810694u);
    ctx->pc = 0x810690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81068Cu;
    // 0x810690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8104D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8104D0u, 0x81068Cu, 0x810694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810694u;
label_810694:
    // 0x810694: 0xc204022  jal         func_810088
    ctx->pc = 0x810694u;
    SET_GPR_U32(ctx, 31, 0x81069Cu);
    ctx->pc = 0x810698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810694u;
    // 0x810698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810088u, 0x810694u, 0x81069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81069Cu;
label_81069c:
    // 0x81069c: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x81069cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x8106a0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x8106A0u;
    {
        const bool branch_taken_0x8106a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8106A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8106A0u;
        // 0x8106a4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8106a0) {
            ctx->pc = 0x810668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810668;
        }
    }
    ctx->pc = 0x8106A8u;
label_8106a8:
    // 0x8106a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8106a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8106ac: 0xc2040ee  jal         func_8103B8
    ctx->pc = 0x8106ACu;
    SET_GPR_U32(ctx, 31, 0x8106B4u);
    ctx->pc = 0x8106B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8106ACu;
    // 0x8106b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8103B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8103B8u, 0x8106ACu, 0x8106B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8106B4u;
label_8106b4:
    // 0x8106b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8106b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8106b8:
    // 0x8106b8: 0xc204082  jal         func_810208
    ctx->pc = 0x8106B8u;
    SET_GPR_U32(ctx, 31, 0x8106C0u);
    ctx->pc = 0x8106BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8106B8u;
    // 0x8106bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810208u, 0x8106B8u, 0x8106C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8106C0u;
label_8106c0:
    // 0x8106c0: 0xc20403e  jal         func_8100F8
    ctx->pc = 0x8106C0u;
    SET_GPR_U32(ctx, 31, 0x8106C8u);
    ctx->pc = 0x8106C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8106C0u;
    // 0x8106c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8100F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8100F8u, 0x8106C0u, 0x8106C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8106C8u;
label_8106c8:
    // 0x8106c8: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x8106C8u;
    {
        const bool branch_taken_0x8106c8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x8106c8) {
            ctx->pc = 0x8106F4u;
            goto label_8106f4;
        }
    }
    ctx->pc = 0x8106D0u;
    // 0x8106d0: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x8106d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8106d4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x8106d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8106d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8106d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8106dc: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x8106dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x8106e0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8106e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8106e4: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x8106e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x8106e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8106e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8106ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8106ECu;
    {
        const bool branch_taken_0x8106ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8106F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8106ECu;
        // 0x8106f0: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8106ec) {
            ctx->pc = 0x8106FCu;
            goto label_8106fc;
        }
    }
    ctx->pc = 0x8106F4u;
label_8106f4:
    // 0x8106f4: 0xc204022  jal         func_810088
    ctx->pc = 0x8106F4u;
    SET_GPR_U32(ctx, 31, 0x8106FCu);
    ctx->pc = 0x8106F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8106F4u;
    // 0x8106f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810088u, 0x8106F4u, 0x8106FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8106FCu;
label_8106fc:
    // 0x8106fc: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x8106fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810700: 0x217102b  sltu        $v0, $s0, $s7
    ctx->pc = 0x810700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x810704: 0x5440ffc8  bnel        $v0, $zero, . + 4 + (-0x38 << 2)
    ctx->pc = 0x810704u;
    {
        const bool branch_taken_0x810704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x810704) {
            ctx->pc = 0x810708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x810704u;
            // 0x810708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x810628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810628;
        }
    }
    ctx->pc = 0x81070Cu;
label_81070c:
    // 0x81070c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x81070cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x810710: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x810710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x810714: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x810714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x810718: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x810718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x81071c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x81071cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x810720: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x810720u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x810724: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x810724u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x810728: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x810728u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81072c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x81072cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x810730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x810730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x810734: 0x3e00008  jr          $ra
    ctx->pc = 0x810734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x810738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810734u;
        // 0x810738: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x810734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81073Cu;
    // 0x81073c: 0x0  nop
    ctx->pc = 0x81073cu;
    // NOP
}
