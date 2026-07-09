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

// Function: sub_005C5808
// Address: 0x5c5808 - 0x5c59d8
void sub_005C5808_0x5c5808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C5808_0x5c5808");
#endif

    switch (ctx->pc) {
        case 0x5c5848u: goto label_5c5848;
        case 0x5c5860u: goto label_5c5860;
        case 0x5c5894u: goto label_5c5894;
        case 0x5c589cu: goto label_5c589c;
        case 0x5c58acu: goto label_5c58ac;
        case 0x5c58c0u: goto label_5c58c0;
        case 0x5c58dcu: goto label_5c58dc;
        case 0x5c58f8u: goto label_5c58f8;
        case 0x5c591cu: goto label_5c591c;
        case 0x5c593cu: goto label_5c593c;
        case 0x5c5958u: goto label_5c5958;
        case 0x5c598cu: goto label_5c598c;
        case 0x5c59acu: goto label_5c59ac;
        default: break;
    }

    ctx->pc = 0x5c5808u;

    // 0x5c5808: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5c5808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5c580c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5c580cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5c5810: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5c5810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5c5814: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x5c5814u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c5818: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5c5818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5c581c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c581cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5820: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5c5820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5c5824: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c5824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5828: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5c5828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5c582c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5c582cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5830: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5c5830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5c5834: 0x27949900  addiu       $s4, $gp, -0x6700
    ctx->pc = 0x5c5834u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940928));
    // 0x5c5838: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5c5838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5c583c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5c583cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c5840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c5844: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5c5844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_5c5848:
    // 0x5c5848: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5c5848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5c584c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c584cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c5850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c5850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5854: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x5c5854u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c5858: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C5858u;
    SET_GPR_U32(ctx, 31, 0x5C5860u);
    ctx->pc = 0x5C585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5858u;
    // 0x5c585c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C5858u, 0x5C5860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5860u;
label_5c5860:
    // 0x5c5860: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c5860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5864: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c5864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c5868: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c5868u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c586c: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x5c586cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c5870: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C5870u;
    {
        const bool branch_taken_0x5c5870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5870u;
        // 0x5c5874: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5870) {
            ctx->pc = 0x5C5884u;
            goto label_5c5884;
        }
    }
    ctx->pc = 0x5C5878u;
    // 0x5c5878: 0x1090fff3  beq         $a0, $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5C5878u;
    {
        const bool branch_taken_0x5c5878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x5C587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5878u;
        // 0x5c587c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5878) {
            ctx->pc = 0x5C5848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c5848;
        }
    }
    ctx->pc = 0x5C5880u;
    // 0x5c5880: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5c5880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5c5884:
    // 0x5c5884: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5884u;
    {
        const bool branch_taken_0x5c5884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5884u;
        // 0x5c5888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5884) {
            ctx->pc = 0x5C589Cu;
            goto label_5c589c;
        }
    }
    ctx->pc = 0x5C588Cu;
    // 0x5c588c: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x5C588Cu;
    SET_GPR_U32(ctx, 31, 0x5C5894u);
    ctx->pc = 0x5C5890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C588Cu;
    // 0x5c5890: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x5C588Cu, 0x5C5894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5894u;
label_5c5894:
    // 0x5c5894: 0xc18165c  jal         func_605970
    ctx->pc = 0x5C5894u;
    SET_GPR_U32(ctx, 31, 0x5C589Cu);
    ctx->pc = 0x5C5898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5894u;
    // 0x5c5898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x5C5894u, 0x5C589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C589Cu;
label_5c589c:
    // 0x5c589c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5c589cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5c58a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c58a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c58a4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5C58A4u;
    SET_GPR_U32(ctx, 31, 0x5C58ACu);
    ctx->pc = 0x5C58A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C58A4u;
    // 0x5c58a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5C58A4u, 0x5C58ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C58ACu;
label_5c58ac:
    // 0x5c58ac: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x5c58acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5c58b0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5C58B0u;
    {
        const bool branch_taken_0x5c58b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c58b0) {
            ctx->pc = 0x5C5974u;
            goto label_5c5974;
        }
    }
    ctx->pc = 0x5C58B8u;
    // 0x5c58b8: 0x2416001f  addiu       $s6, $zero, 0x1F
    ctx->pc = 0x5c58b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5c58bc: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x5c58bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5c58c0:
    // 0x5c58c0: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C58C0u;
    {
        const bool branch_taken_0x5c58c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C58C0u;
        // 0x5c58c4: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c58c0) {
            ctx->pc = 0x5C58E4u;
            goto label_5c58e4;
        }
    }
    ctx->pc = 0x5C58C8u;
    // 0x5c58c8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5c58c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5c58cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c58ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c58d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5c58d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c58d4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5C58D4u;
    SET_GPR_U32(ctx, 31, 0x5C58DCu);
    ctx->pc = 0x5C58D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C58D4u;
    // 0x5c58d8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5C58D4u, 0x5C58DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C58DCu;
label_5c58dc:
    // 0x5c58dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C58DCu;
    {
        const bool branch_taken_0x5c58dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C58E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C58DCu;
        // 0x5c58e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c58dc) {
            ctx->pc = 0x5C58F8u;
            goto label_5c58f8;
        }
    }
    ctx->pc = 0x5C58E4u;
label_5c58e4:
    // 0x5c58e4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5c58e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5c58e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c58e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c58ec: 0x2703021  addu        $a2, $s3, $s0
    ctx->pc = 0x5c58ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x5c58f0: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5C58F0u;
    SET_GPR_U32(ctx, 31, 0x5C58F8u);
    ctx->pc = 0x5C58F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C58F0u;
    // 0x5c58f4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5C58F0u, 0x5C58F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C58F8u;
label_5c58f8:
    // 0x5c58f8: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x5c58f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x5c58fc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5c58fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c5900: 0x14760016  bne         $v1, $s6, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C5900u;
    {
        const bool branch_taken_0x5c5900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x5C5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5900u;
        // 0x5c5904: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5900) {
            ctx->pc = 0x5C595Cu;
            goto label_5c595c;
        }
    }
    ctx->pc = 0x5C5908u;
    // 0x5c5908: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c5908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c590c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5c590cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5910: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x5c5910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c5914: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C5914u;
    SET_GPR_U32(ctx, 31, 0x5C591Cu);
    ctx->pc = 0x5C5918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5914u;
    // 0x5c5918: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C5914u, 0x5C591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C591Cu;
label_5c591c:
    // 0x5c591c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c591cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5920: 0x1614000e  bne         $s0, $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x5C5920u;
    {
        const bool branch_taken_0x5c5920 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x5C5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5920u;
        // 0x5c5924: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5920) {
            ctx->pc = 0x5C595Cu;
            goto label_5c595c;
        }
    }
    ctx->pc = 0x5C5928u;
    // 0x5c5928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c5928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c592c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5c592cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5930: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x5c5930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5c5934: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C5934u;
    SET_GPR_U32(ctx, 31, 0x5C593Cu);
    ctx->pc = 0x5C5938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5934u;
    // 0x5c5938: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C5934u, 0x5C593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C593Cu;
label_5c593c:
    // 0x5c593c: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C593Cu;
    {
        const bool branch_taken_0x5c593c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5C5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C593Cu;
        // 0x5c5940: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c593c) {
            ctx->pc = 0x5C595Cu;
            goto label_5c595c;
        }
    }
    ctx->pc = 0x5C5944u;
    // 0x5c5944: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c5944u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c5948: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c5948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c594c: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c594cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c5950: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x5C5950u;
    SET_GPR_U32(ctx, 31, 0x5C5958u);
    ctx->pc = 0x5C5954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5950u;
    // 0x5c5954: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x5C5950u, 0x5C5958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5958u;
label_5c5958:
    // 0x5c5958: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c5958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5c595c:
    // 0x5c595c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c595cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c5960: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x5c5960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5c5964: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x5c5964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5c5968: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5c5968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c596c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x5C596Cu;
    {
        const bool branch_taken_0x5c596c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c596c) {
            ctx->pc = 0x5C58C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c58c0;
        }
    }
    ctx->pc = 0x5C5974u;
label_5c5974:
    // 0x5c5974: 0x16a0000e  bnez        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x5C5974u;
    {
        const bool branch_taken_0x5c5974 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5974u;
        // 0x5c5978: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5974) {
            ctx->pc = 0x5C59B0u;
            goto label_5c59b0;
        }
    }
    ctx->pc = 0x5C597Cu;
    // 0x5c597c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c597cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c5980: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x5c5980u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x5c5984: 0xc16b010  jal         func_5AC040
    ctx->pc = 0x5C5984u;
    SET_GPR_U32(ctx, 31, 0x5C598Cu);
    ctx->pc = 0x5C5988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5984u;
    // 0x5c5988: 0x92250002  lbu         $a1, 0x2($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC040u, 0x5C5984u, 0x5C598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C598Cu;
label_5c598c:
    // 0x5c598c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C598Cu;
    {
        const bool branch_taken_0x5c598c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c598c) {
            ctx->pc = 0x5C5990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C598Cu;
            // 0x5c5990: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C59B0u;
            goto label_5c59b0;
        }
    }
    ctx->pc = 0x5C5994u;
    // 0x5c5994: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5c5994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c5998: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x5c5998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c599c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c599cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c59a0: 0xb02824  and         $a1, $a1, $s0
    ctx->pc = 0x5c59a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 16));
    // 0x5c59a4: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x5C59A4u;
    SET_GPR_U32(ctx, 31, 0x5C59ACu);
    ctx->pc = 0x5C59A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C59A4u;
    // 0x5c59a8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x5C59A4u, 0x5C59ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C59ACu;
label_5c59ac:
    // 0x5c59ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5c59acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5c59b0:
    // 0x5c59b0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5c59b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c59b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5c59b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c59b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5c59b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c59bc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5c59bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c59c0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5c59c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c59c4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5c59c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c59c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c59c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c59cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C59CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C59CCu;
        // 0x5c59d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C59CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C59D4u;
    // 0x5c59d4: 0x0  nop
    ctx->pc = 0x5c59d4u;
    // NOP
}
