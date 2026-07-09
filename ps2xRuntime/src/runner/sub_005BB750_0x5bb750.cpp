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

// Function: sub_005BB750
// Address: 0x5bb750 - 0x5bb9a8
void sub_005BB750_0x5bb750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BB750_0x5bb750");
#endif

    switch (ctx->pc) {
        case 0x5bb7a8u: goto label_5bb7a8;
        case 0x5bb7ccu: goto label_5bb7cc;
        case 0x5bb7e0u: goto label_5bb7e0;
        case 0x5bb7f4u: goto label_5bb7f4;
        case 0x5bb808u: goto label_5bb808;
        case 0x5bb81cu: goto label_5bb81c;
        case 0x5bb830u: goto label_5bb830;
        case 0x5bb844u: goto label_5bb844;
        case 0x5bb858u: goto label_5bb858;
        case 0x5bb898u: goto label_5bb898;
        case 0x5bb8d4u: goto label_5bb8d4;
        case 0x5bb91cu: goto label_5bb91c;
        case 0x5bb928u: goto label_5bb928;
        case 0x5bb938u: goto label_5bb938;
        case 0x5bb948u: goto label_5bb948;
        case 0x5bb984u: goto label_5bb984;
        case 0x5bb990u: goto label_5bb990;
        default: break;
    }

    ctx->pc = 0x5bb750u;

    // 0x5bb750: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5bb750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb754: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5bb754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5bb758: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5bb758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5bb75c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5bb75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5bb760: 0x3c090086  lui         $t1, 0x86
    ctx->pc = 0x5bb760u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)134 << 16));
    // 0x5bb764: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5bb764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5bb768: 0xaca2e3c0  sw          $v0, -0x1C40($a1)
    ctx->pc = 0x5bb768u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x92E3C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C0u, _value); } while (0);
    // 0x5bb76c: 0x24a6e3c0  addiu       $a2, $a1, -0x1C40
    ctx->pc = 0x5bb76cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960064));
    // 0x5bb770: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5bb770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5bb774: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x5bb774u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bb778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bb77c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x5bb77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5bb780: 0x8d2757a8  lw          $a3, 0x57A8($t1)
    ctx->pc = 0x5bb780u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x8657A8u));
    // 0x5bb784: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5bb784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb788: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x5bb788u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x92E3C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C8u, _value); } while (0);
    // 0x5bb78c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5bb78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5bb790: 0x10e2000c  beq         $a3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5BB790u;
    {
        const bool branch_taken_0x5bb790 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB790u;
        // 0x5bb794: 0xacc80004  sw          $t0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb790) {
            ctx->pc = 0x5BB7C4u;
            goto label_5bb7c4;
        }
    }
    ctx->pc = 0x5BB798u;
    // 0x5bb798: 0x252357a8  addiu       $v1, $t1, 0x57A8
    ctx->pc = 0x5bb798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 22440));
    // 0x5bb79c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5bb79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5bb7a0: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x5bb7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5bb7a4: 0x0  nop
    ctx->pc = 0x5bb7a4u;
    // NOP
label_5bb7a8:
    // 0x5bb7a8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x5bb7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x5bb7ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5bb7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bb7b0: 0x0  nop
    ctx->pc = 0x5bb7b0u;
    // NOP
    // 0x5bb7b4: 0x0  nop
    ctx->pc = 0x5bb7b4u;
    // NOP
    // 0x5bb7b8: 0x0  nop
    ctx->pc = 0x5bb7b8u;
    // NOP
    // 0x5bb7bc: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5BB7BCu;
    {
        const bool branch_taken_0x5bb7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5bb7bc) {
            ctx->pc = 0x5BB7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB7BCu;
            // 0x5bb7c0: 0xa0600008  sb          $zero, 0x8($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB7A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bb7a8;
        }
    }
    ctx->pc = 0x5BB7C4u;
label_5bb7c4:
    // 0x5bb7c4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5BB7C4u;
    SET_GPR_U32(ctx, 31, 0x5BB7CCu);
    ctx->pc = 0x5BB7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB7C4u;
    // 0x5bb7c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5BB7C4u, 0x5BB7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB7CCu;
label_5bb7cc:
    // 0x5bb7cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bb7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb7d0: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x5BB7D0u;
    {
        const bool branch_taken_0x5bb7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bb7d0) {
            ctx->pc = 0x5BB850u;
            goto label_5bb850;
        }
    }
    ctx->pc = 0x5BB7D8u;
    // 0x5bb7d8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5BB7D8u;
    SET_GPR_U32(ctx, 31, 0x5BB7E0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5BB7D8u, 0x5BB7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB7E0u;
label_5bb7e0:
    // 0x5bb7e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5bb7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bb7e4: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5BB7E4u;
    {
        const bool branch_taken_0x5bb7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bb7e4) {
            ctx->pc = 0x5BB850u;
            goto label_5bb850;
        }
    }
    ctx->pc = 0x5BB7ECu;
    // 0x5bb7ec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5BB7ECu;
    SET_GPR_U32(ctx, 31, 0x5BB7F4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5BB7ECu, 0x5BB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB7F4u;
label_5bb7f4:
    // 0x5bb7f4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5bb7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5bb7f8: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5BB7F8u;
    {
        const bool branch_taken_0x5bb7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bb7f8) {
            ctx->pc = 0x5BB850u;
            goto label_5bb850;
        }
    }
    ctx->pc = 0x5BB800u;
    // 0x5bb800: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5BB800u;
    SET_GPR_U32(ctx, 31, 0x5BB808u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5BB800u, 0x5BB808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB808u;
label_5bb808:
    // 0x5bb808: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5bb808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5bb80c: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BB80Cu;
    {
        const bool branch_taken_0x5bb80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bb80c) {
            ctx->pc = 0x5BB850u;
            goto label_5bb850;
        }
    }
    ctx->pc = 0x5BB814u;
    // 0x5bb814: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5BB814u;
    SET_GPR_U32(ctx, 31, 0x5BB81Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5BB814u, 0x5BB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB81Cu;
label_5bb81c:
    // 0x5bb81c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5bb81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bb820: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5BB820u;
    {
        const bool branch_taken_0x5bb820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bb820) {
            ctx->pc = 0x5BB850u;
            goto label_5bb850;
        }
    }
    ctx->pc = 0x5BB828u;
    // 0x5bb828: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5BB828u;
    SET_GPR_U32(ctx, 31, 0x5BB830u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5BB828u, 0x5BB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB830u;
label_5bb830:
    // 0x5bb830: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x5bb830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5bb834: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BB834u;
    {
        const bool branch_taken_0x5bb834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bb834) {
            ctx->pc = 0x5BB850u;
            goto label_5bb850;
        }
    }
    ctx->pc = 0x5BB83Cu;
    // 0x5bb83c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5BB83Cu;
    SET_GPR_U32(ctx, 31, 0x5BB844u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5BB83Cu, 0x5BB844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB844u;
label_5bb844:
    // 0x5bb844: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x5bb844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5bb848: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BB848u;
    {
        const bool branch_taken_0x5bb848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB848u;
        // 0x5bb84c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb848) {
            ctx->pc = 0x5BB868u;
            goto label_5bb868;
        }
    }
    ctx->pc = 0x5BB850u;
label_5bb850:
    // 0x5bb850: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x5BB850u;
    SET_GPR_U32(ctx, 31, 0x5BB858u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x5BB850u, 0x5BB858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB858u;
label_5bb858:
    // 0x5bb858: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x5bb858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x5bb85c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5bb85cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5bb860: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5bb860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5bb864: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5bb864u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
label_5bb868:
    // 0x5bb868: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BB868u;
    {
        const bool branch_taken_0x5bb868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB868u;
        // 0x5bb86c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb868) {
            ctx->pc = 0x5BB878u;
            goto label_5bb878;
        }
    }
    ctx->pc = 0x5BB870u;
    // 0x5bb870: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5bb870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5bb874: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5bb874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5bb878:
    // 0x5bb878: 0x54400046  bnel        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x5BB878u;
    {
        const bool branch_taken_0x5bb878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb878) {
            ctx->pc = 0x5BB87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB878u;
            // 0x5bb87c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB994u;
            goto label_5bb994;
        }
    }
    ctx->pc = 0x5BB880u;
    // 0x5bb880: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bb880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bb884: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5bb884u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5bb888: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB888u;
    {
        const bool branch_taken_0x5bb888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB888u;
        // 0x5bb88c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb888) {
            ctx->pc = 0x5BB8A0u;
            goto label_5bb8a0;
        }
    }
    ctx->pc = 0x5BB890u;
    // 0x5bb890: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BB890u;
    SET_GPR_U32(ctx, 31, 0x5BB898u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BB890u, 0x5BB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB898u;
label_5bb898:
    // 0x5bb898: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BB898u;
    {
        const bool branch_taken_0x5bb898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB898u;
        // 0x5bb89c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb898) {
            ctx->pc = 0x5BB8A4u;
            goto label_5bb8a4;
        }
    }
    ctx->pc = 0x5BB8A0u;
label_5bb8a0:
    // 0x5bb8a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bb8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5bb8a4:
    // 0x5bb8a4: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x5BB8A4u;
    {
        const bool branch_taken_0x5bb8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb8a4) {
            ctx->pc = 0x5BB8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB8A4u;
            // 0x5bb8a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB994u;
            goto label_5bb994;
        }
    }
    ctx->pc = 0x5BB8ACu;
    // 0x5bb8ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bb8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bb8b0: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x5bb8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x5bb8b4: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x5BB8B4u;
    {
        const bool branch_taken_0x5bb8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb8b4) {
            ctx->pc = 0x5BB8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB8B4u;
            // 0x5bb8b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB994u;
            goto label_5bb994;
        }
    }
    ctx->pc = 0x5BB8BCu;
    // 0x5bb8bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bb8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bb8c0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5bb8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5bb8c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB8C4u;
    {
        const bool branch_taken_0x5bb8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB8C4u;
        // 0x5bb8c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb8c4) {
            ctx->pc = 0x5BB8DCu;
            goto label_5bb8dc;
        }
    }
    ctx->pc = 0x5BB8CCu;
    // 0x5bb8cc: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5BB8CCu;
    SET_GPR_U32(ctx, 31, 0x5BB8D4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5BB8CCu, 0x5BB8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB8D4u;
label_5bb8d4:
    // 0x5bb8d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BB8D4u;
    {
        const bool branch_taken_0x5bb8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB8D4u;
        // 0x5bb8d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb8d4) {
            ctx->pc = 0x5BB8E0u;
            goto label_5bb8e0;
        }
    }
    ctx->pc = 0x5BB8DCu;
label_5bb8dc:
    // 0x5bb8dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bb8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5bb8e0:
    // 0x5bb8e0: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x5BB8E0u;
    {
        const bool branch_taken_0x5bb8e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb8e0) {
            ctx->pc = 0x5BB8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB8E0u;
            // 0x5bb8e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB994u;
            goto label_5bb994;
        }
    }
    ctx->pc = 0x5BB8E8u;
    // 0x5bb8e8: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5BB8E8u;
    {
        const bool branch_taken_0x5bb8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB8E8u;
        // 0x5bb8ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb8e8) {
            ctx->pc = 0x5BB994u;
            goto label_5bb994;
        }
    }
    ctx->pc = 0x5BB8F0u;
    // 0x5bb8f0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5bb8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5bb8f4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5bb8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb8f8: 0x2447bc78  addiu       $a3, $v0, -0x4388
    ctx->pc = 0x5bb8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950008));
    // 0x5bb8fc: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x5bb8fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5bb900: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x5bb900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5bb904: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x5bb904u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8BBC80u));
    // 0x5bb908: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x5bb908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bb90c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x5bb90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bb910: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x5bb910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x5bb914: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x5BB914u;
    SET_GPR_U32(ctx, 31, 0x5BB91Cu);
    ctx->pc = 0x5BB918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB914u;
    // 0x5bb918: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x5BB914u, 0x5BB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB91Cu;
label_5bb91c:
    // 0x5bb91c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5bb91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bb920: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x5BB920u;
    SET_GPR_U32(ctx, 31, 0x5BB928u);
    ctx->pc = 0x5BB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB920u;
    // 0x5bb924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x5BB920u, 0x5BB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB928u;
label_5bb928:
    // 0x5bb928: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5bb928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb92c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5bb92cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb930: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x5BB930u;
    SET_GPR_U32(ctx, 31, 0x5BB938u);
    ctx->pc = 0x5BB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB930u;
    // 0x5bb934: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x5BB930u, 0x5BB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB938u;
label_5bb938:
    // 0x5bb938: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bb938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb93c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5bb93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb940: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5BB940u;
    SET_GPR_U32(ctx, 31, 0x5BB948u);
    ctx->pc = 0x5BB944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB940u;
    // 0x5bb944: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5BB940u, 0x5BB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB948u;
label_5bb948:
    // 0x5bb948: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x5bb948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5bb94c: 0x3c080093  lui         $t0, 0x93
    ctx->pc = 0x5bb94cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)147 << 16));
    // 0x5bb950: 0x2507e3b0  addiu       $a3, $t0, -0x1C50
    ctx->pc = 0x5bb950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960048));
    // 0x5bb954: 0xaf8298c4  sw          $v0, -0x673C($gp)
    ctx->pc = 0x5bb954u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940868), GPR_U32(ctx, 2));
    // 0x5bb958: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x5bb958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5bb95c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5bb95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb960: 0xad06e3b0  sw          $a2, -0x1C50($t0)
    ctx->pc = 0x5bb960u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x92E3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3B0u, _value); } while (0);
    // 0x5bb964: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5bb964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb968: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x5bb968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5bb96c: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x5bb96cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x92E3B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3B4u, _value); } while (0);
    // 0x5bb970: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x5bb970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x5bb974: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x5bb974u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x92E3BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3BCu, _value); } while (0);
    // 0x5bb978: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5bb978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5bb97c: 0xc16ea18  jal         func_5BA860
    ctx->pc = 0x5BB97Cu;
    SET_GPR_U32(ctx, 31, 0x5BB984u);
    ctx->pc = 0x5BB980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB97Cu;
    // 0x5bb980: 0xace30008  sw          $v1, 0x8($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA860u, 0x5BB97Cu, 0x5BB984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB984u;
label_5bb984:
    // 0x5bb984: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5bb984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb988: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x5BB988u;
    SET_GPR_U32(ctx, 31, 0x5BB990u);
    ctx->pc = 0x5BB98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB988u;
    // 0x5bb98c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x5BB988u, 0x5BB990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB990u;
label_5bb990:
    // 0x5bb990: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5bb990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5bb994:
    // 0x5bb994: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5bb994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bb998: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bb998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bb99c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB99Cu;
        // 0x5bb9a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB9A4u;
    // 0x5bb9a4: 0x0  nop
    ctx->pc = 0x5bb9a4u;
    // NOP
}
