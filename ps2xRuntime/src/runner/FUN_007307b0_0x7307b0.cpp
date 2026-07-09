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

// Function: FUN_007307b0
// Address: 0x7307b0 - 0x730d08
void FUN_007307b0_0x7307b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007307b0_0x7307b0");
#endif

    switch (ctx->pc) {
        case 0x7307ecu: goto label_7307ec;
        case 0x7307f4u: goto label_7307f4;
        case 0x730830u: goto label_730830;
        case 0x730848u: goto label_730848;
        case 0x730858u: goto label_730858;
        case 0x730898u: goto label_730898;
        case 0x7308a8u: goto label_7308a8;
        case 0x7308e8u: goto label_7308e8;
        case 0x7308fcu: goto label_7308fc;
        case 0x730964u: goto label_730964;
        case 0x73097cu: goto label_73097c;
        case 0x73098cu: goto label_73098c;
        case 0x7309e0u: goto label_7309e0;
        case 0x7309f0u: goto label_7309f0;
        case 0x730a4cu: goto label_730a4c;
        case 0x730a70u: goto label_730a70;
        case 0x730a80u: goto label_730a80;
        case 0x730adcu: goto label_730adc;
        case 0x730aecu: goto label_730aec;
        case 0x730b2cu: goto label_730b2c;
        case 0x730b54u: goto label_730b54;
        case 0x730b64u: goto label_730b64;
        case 0x730bb8u: goto label_730bb8;
        case 0x730bc8u: goto label_730bc8;
        case 0x730c10u: goto label_730c10;
        case 0x730c20u: goto label_730c20;
        case 0x730c6cu: goto label_730c6c;
        case 0x730c84u: goto label_730c84;
        case 0x730c94u: goto label_730c94;
        case 0x730cb0u: goto label_730cb0;
        case 0x730ce0u: goto label_730ce0;
        default: break;
    }

    ctx->pc = 0x7307b0u;

    // 0x7307b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7307b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7307b4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7307b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7307b8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7307b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7307bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7307bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7307c0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7307c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7307c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7307c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7307c8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7307c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7307cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7307ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7307d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7307d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7307d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7307d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7307d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7307d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7307dc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7307dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7307e0: 0x8e330004  lw          $s3, 0x4($s1)
    ctx->pc = 0x7307e0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7307e4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x7307E4u;
    SET_GPR_U32(ctx, 31, 0x7307ECu);
    ctx->pc = 0x7307E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7307E4u;
    // 0x7307e8: 0x2a82a  slt         $s5, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x7307E4u, 0x7307ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7307ECu;
label_7307ec:
    // 0x7307ec: 0xc12688e  jal         func_49A238
    ctx->pc = 0x7307ECu;
    SET_GPR_U32(ctx, 31, 0x7307F4u);
    ctx->pc = 0x7307F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7307ECu;
    // 0x7307f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x7307ECu, 0x7307F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7307F4u;
label_7307f4:
    // 0x7307f4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7307F4u;
    {
        const bool branch_taken_0x7307f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7307F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7307F4u;
        // 0x7307f8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7307f4) {
            ctx->pc = 0x73080Cu;
            goto label_73080c;
        }
    }
    ctx->pc = 0x7307FCu;
    // 0x7307fc: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x7307fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x730800: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x730800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x730804: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x730804u;
    {
        const bool branch_taken_0x730804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730804u;
        // 0x730808: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730804) {
            ctx->pc = 0x730814u;
            goto label_730814;
        }
    }
    ctx->pc = 0x73080Cu;
label_73080c:
    // 0x73080c: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x73080Cu;
    {
        const bool branch_taken_0x73080c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73080Cu;
        // 0x730810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73080c) {
            ctx->pc = 0x730CE4u;
            goto label_730ce4;
        }
    }
    ctx->pc = 0x730814u;
label_730814:
    // 0x730814: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x730814u;
    {
        const bool branch_taken_0x730814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x730814) {
            ctx->pc = 0x7308D8u;
            goto label_7308d8;
        }
    }
    ctx->pc = 0x73081Cu;
    // 0x73081c: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x73081cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x730820: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x730820u;
    {
        const bool branch_taken_0x730820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x730820) {
            ctx->pc = 0x7308D8u;
            goto label_7308d8;
        }
    }
    ctx->pc = 0x730828u;
    // 0x730828: 0xc14df20  jal         func_537C80
    ctx->pc = 0x730828u;
    SET_GPR_U32(ctx, 31, 0x730830u);
    ctx->pc = 0x73082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730828u;
    // 0x73082c: 0x2624002c  addiu       $a0, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x730828u, 0x730830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730830u;
label_730830:
    // 0x730830: 0x94500b1e  lhu         $s0, 0xB1E($v0)
    ctx->pc = 0x730830u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x730834: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x730834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
    // 0x730838: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x730838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73083c: 0x34a56c67  ori         $a1, $a1, 0x6C67
    ctx->pc = 0x73083cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27751);
    // 0x730840: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730840u;
    SET_GPR_U32(ctx, 31, 0x730848u);
    ctx->pc = 0x730844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730840u;
    // 0x730844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730840u, 0x730848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730848u;
label_730848:
    // 0x730848: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73084c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73084cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730850: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730850u;
    SET_GPR_U32(ctx, 31, 0x730858u);
    ctx->pc = 0x730854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730850u;
    // 0x730854: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730850u, 0x730858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730858u;
label_730858:
    // 0x730858: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730858u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73085c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x730860: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x730860u;
    {
        const bool branch_taken_0x730860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730860) {
            ctx->pc = 0x730864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730860u;
            // 0x730864: 0x3c121000  lui         $s2, 0x1000 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x730884u;
            goto label_730884;
        }
    }
    ctx->pc = 0x730868u;
    // 0x730868: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x730868u;
    {
        const bool branch_taken_0x730868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730868u;
        // 0x73086c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730868) {
            ctx->pc = 0x730880u;
            goto label_730880;
        }
    }
    ctx->pc = 0x730870u;
    // 0x730870: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x730870u;
    {
        const bool branch_taken_0x730870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730870) {
            ctx->pc = 0x730874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730870u;
            // 0x730874: 0x3c120800  lui         $s2, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2048 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x730884u;
            goto label_730884;
        }
    }
    ctx->pc = 0x730878u;
    // 0x730878: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x730878u;
    {
        const bool branch_taken_0x730878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730878u;
        // 0x73087c: 0x3c056b73  lui         $a1, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730878) {
            ctx->pc = 0x730888u;
            goto label_730888;
        }
    }
    ctx->pc = 0x730880u;
label_730880:
    // 0x730880: 0x3c122000  lui         $s2, 0x2000
    ctx->pc = 0x730880u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)8192 << 16));
label_730884:
    // 0x730884: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x730884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
label_730888:
    // 0x730888: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x730888u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x73088c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x73088cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730890: 0xc190256  jal         func_640958
    ctx->pc = 0x730890u;
    SET_GPR_U32(ctx, 31, 0x730898u);
    ctx->pc = 0x730894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730890u;
    // 0x730894: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x730890u, 0x730898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730898u;
label_730898:
    // 0x730898: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x730898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x73089c: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x73089cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x7308a0: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x7308A0u;
    SET_GPR_U32(ctx, 31, 0x7308A8u);
    ctx->pc = 0x7308A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7308A0u;
    // 0x7308a4: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x7308A0u, 0x7308A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7308A8u;
label_7308a8:
    // 0x7308a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7308a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7308ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7308acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7308b0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7308B0u;
    {
        const bool branch_taken_0x7308b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7308B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7308B0u;
        // 0x7308b4: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7308b0) {
            ctx->pc = 0x7308D4u;
            goto label_7308d4;
        }
    }
    ctx->pc = 0x7308B8u;
    // 0x7308b8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7308B8u;
    {
        const bool branch_taken_0x7308b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7308BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7308B8u;
        // 0x7308bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7308b8) {
            ctx->pc = 0x7308D0u;
            goto label_7308d0;
        }
    }
    ctx->pc = 0x7308C0u;
    // 0x7308c0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7308C0u;
    {
        const bool branch_taken_0x7308c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7308C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7308C0u;
        // 0x7308c4: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7308c0) {
            ctx->pc = 0x7308D4u;
            goto label_7308d4;
        }
    }
    ctx->pc = 0x7308C8u;
    // 0x7308c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7308C8u;
    {
        const bool branch_taken_0x7308c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7308c8) {
            ctx->pc = 0x7308D8u;
            goto label_7308d8;
        }
    }
    ctx->pc = 0x7308D0u;
label_7308d0:
    // 0x7308d0: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x7308d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
label_7308d4:
    // 0x7308d4: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x7308d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_7308d8:
    // 0x7308d8: 0x52a00014  beql        $s5, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7308D8u;
    {
        const bool branch_taken_0x7308d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x7308d8) {
            ctx->pc = 0x7308DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7308D8u;
            // 0x7308dc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73092Cu;
            goto label_73092c;
        }
    }
    ctx->pc = 0x7308E0u;
    // 0x7308e0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x7308E0u;
    SET_GPR_U32(ctx, 31, 0x7308E8u);
    ctx->pc = 0x7308E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7308E0u;
    // 0x7308e4: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x7308E0u, 0x7308E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7308E8u;
label_7308e8:
    // 0x7308e8: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x7308e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x7308ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7308ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7308f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7308f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7308f4: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x7308F4u;
    SET_GPR_U32(ctx, 31, 0x7308FCu);
    ctx->pc = 0x7308F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7308F4u;
    // 0x7308f8: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x7308F4u, 0x7308FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7308FCu;
label_7308fc:
    // 0x7308fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7308fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730900: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x730900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x730904: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x730904u;
    {
        const bool branch_taken_0x730904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730904) {
            ctx->pc = 0x730908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730904u;
            // 0x730908: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730928u;
            goto label_730928;
        }
    }
    ctx->pc = 0x73090Cu;
    // 0x73090c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x73090Cu;
    {
        const bool branch_taken_0x73090c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73090Cu;
        // 0x730910: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73090c) {
            ctx->pc = 0x730924u;
            goto label_730924;
        }
    }
    ctx->pc = 0x730914u;
    // 0x730914: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x730914u;
    {
        const bool branch_taken_0x730914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730914) {
            ctx->pc = 0x730918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730914u;
            // 0x730918: 0x36520001  ori         $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730928u;
            goto label_730928;
        }
    }
    ctx->pc = 0x73091Cu;
    // 0x73091c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x73091Cu;
    {
        const bool branch_taken_0x73091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73091Cu;
        // 0x730920: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73091c) {
            ctx->pc = 0x73092Cu;
            goto label_73092c;
        }
    }
    ctx->pc = 0x730924u;
label_730924:
    // 0x730924: 0x36520004  ori         $s2, $s2, 0x4
    ctx->pc = 0x730924u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
label_730928:
    // 0x730928: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x730928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73092c:
    // 0x73092c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x73092cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x730930: 0x104000eb  beqz        $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x730930u;
    {
        const bool branch_taken_0x730930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730930u;
        // 0x730934: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730930) {
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730938u;
    // 0x730938: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x730938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73093c: 0x24429620  addiu       $v0, $v0, -0x69E0
    ctx->pc = 0x73093cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940192));
    // 0x730940: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x730940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x730944: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x730944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x730948: 0x800008  jr          $a0
    ctx->pc = 0x730948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x730950u: goto label_730950;
            case 0x730A28u: goto label_730a28;
            case 0x730C58u: goto label_730c58;
            case 0x730C9Cu: goto label_730c9c;
            case 0x730CE0u: goto label_730ce0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x730948u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x730950u;
label_730950:
    // 0x730950: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x730950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x730954: 0x104000e3  beqz        $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x730954u;
    {
        const bool branch_taken_0x730954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730954u;
        // 0x730958: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730954) {
            ctx->pc = 0x730CE4u;
            goto label_730ce4;
        }
    }
    ctx->pc = 0x73095Cu;
    // 0x73095c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73095Cu;
    SET_GPR_U32(ctx, 31, 0x730964u);
    ctx->pc = 0x730960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73095Cu;
    // 0x730960: 0x26240028  addiu       $a0, $s1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73095Cu, 0x730964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730964u;
label_730964:
    // 0x730964: 0x94500b1e  lhu         $s0, 0xB1E($v0)
    ctx->pc = 0x730964u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x730968: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x730968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x73096c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x73096cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730970: 0x34a57567  ori         $a1, $a1, 0x7567
    ctx->pc = 0x730970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30055);
    // 0x730974: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730974u;
    SET_GPR_U32(ctx, 31, 0x73097Cu);
    ctx->pc = 0x730978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730974u;
    // 0x730978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730974u, 0x73097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73097Cu;
label_73097c:
    // 0x73097c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x73097cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730984: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730984u;
    SET_GPR_U32(ctx, 31, 0x73098Cu);
    ctx->pc = 0x730988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730984u;
    // 0x730988: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730984u, 0x73098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73098Cu;
label_73098c:
    // 0x73098c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x73098cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730990: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x730990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x730994: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x730994u;
    {
        const bool branch_taken_0x730994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x730998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730994u;
        // 0x730998: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730994) {
            ctx->pc = 0x7309C4u;
            goto label_7309c4;
        }
    }
    ctx->pc = 0x73099Cu;
    // 0x73099c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73099Cu;
    {
        const bool branch_taken_0x73099c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73099c) {
            ctx->pc = 0x7309A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73099Cu;
            // 0x7309a0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7309B4u;
            goto label_7309b4;
        }
    }
    ctx->pc = 0x7309A4u;
    // 0x7309a4: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7309A4u;
    {
        const bool branch_taken_0x7309a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7309a4) {
            ctx->pc = 0x7309A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7309A4u;
            // 0x7309a8: 0x36524000  ori         $s2, $s2, 0x4000 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16384);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7309C8u;
            goto label_7309c8;
        }
    }
    ctx->pc = 0x7309ACu;
    // 0x7309ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7309ACu;
    {
        const bool branch_taken_0x7309ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7309ac) {
            ctx->pc = 0x7309C8u;
            goto label_7309c8;
        }
    }
    ctx->pc = 0x7309B4u;
label_7309b4:
    // 0x7309b4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7309B4u;
    {
        const bool branch_taken_0x7309b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7309b4) {
            ctx->pc = 0x7309B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7309B4u;
            // 0x7309b8: 0x36521000  ori         $s2, $s2, 0x1000 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7309C8u;
            goto label_7309c8;
        }
    }
    ctx->pc = 0x7309BCu;
    // 0x7309bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7309BCu;
    {
        const bool branch_taken_0x7309bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7309bc) {
            ctx->pc = 0x7309C8u;
            goto label_7309c8;
        }
    }
    ctx->pc = 0x7309C4u;
label_7309c4:
    // 0x7309c4: 0x36522000  ori         $s2, $s2, 0x2000
    ctx->pc = 0x7309c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8192);
label_7309c8:
    // 0x7309c8: 0x12a000c5  beqz        $s5, . + 4 + (0xC5 << 2)
    ctx->pc = 0x7309C8u;
    {
        const bool branch_taken_0x7309c8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7309CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7309C8u;
        // 0x7309cc: 0x3c056474  lui         $a1, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7309c8) {
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x7309D0u;
    // 0x7309d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7309d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7309d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7309d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7309d8: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x7309D8u;
    SET_GPR_U32(ctx, 31, 0x7309E0u);
    ctx->pc = 0x7309DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7309D8u;
    // 0x7309dc: 0x34a57567  ori         $a1, $a1, 0x7567 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30055);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x7309D8u, 0x7309E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7309E0u;
label_7309e0:
    // 0x7309e0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7309e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7309e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7309e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7309e8: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x7309E8u;
    SET_GPR_U32(ctx, 31, 0x7309F0u);
    ctx->pc = 0x7309ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7309E8u;
    // 0x7309ec: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x7309E8u, 0x7309F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7309F0u;
label_7309f0:
    // 0x7309f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7309f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7309f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7309f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7309f8: 0x506200b9  beql        $v1, $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x7309F8u;
    {
        const bool branch_taken_0x7309f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7309f8) {
            ctx->pc = 0x7309FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7309F8u;
            // 0x7309fc: 0x36520400  ori         $s2, $s2, 0x400 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1024);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730A00u;
    // 0x730a00: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x730A00u;
    {
        const bool branch_taken_0x730a00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A00u;
        // 0x730a04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a00) {
            ctx->pc = 0x730A18u;
            goto label_730a18;
        }
    }
    ctx->pc = 0x730A08u;
    // 0x730a08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x730A08u;
    {
        const bool branch_taken_0x730a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x730A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A08u;
        // 0x730a0c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a08) {
            ctx->pc = 0x730A20u;
            goto label_730a20;
        }
    }
    ctx->pc = 0x730A10u;
    // 0x730a10: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x730A10u;
    {
        const bool branch_taken_0x730a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A10u;
        // 0x730a14: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a10) {
            ctx->pc = 0x730CE8u;
            goto label_730ce8;
        }
    }
    ctx->pc = 0x730A18u;
label_730a18:
    // 0x730a18: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x730A18u;
    {
        const bool branch_taken_0x730a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A18u;
        // 0x730a1c: 0x36520800  ori         $s2, $s2, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a18) {
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730A20u;
label_730a20:
    // 0x730a20: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x730A20u;
    {
        const bool branch_taken_0x730a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A20u;
        // 0x730a24: 0x36520200  ori         $s2, $s2, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a20) {
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730A28u;
label_730a28:
    // 0x730a28: 0x8e330074  lw          $s3, 0x74($s1)
    ctx->pc = 0x730a28u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x730a2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x730a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x730a30: 0x166200ac  bne         $s3, $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x730A30u;
    {
        const bool branch_taken_0x730a30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x730A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A30u;
        // 0x730a34: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a30) {
            ctx->pc = 0x730CE4u;
            goto label_730ce4;
        }
    }
    ctx->pc = 0x730A38u;
    // 0x730a38: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x730a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x730a3c: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x730A3Cu;
    {
        const bool branch_taken_0x730a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x730a3c) {
            ctx->pc = 0x730A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730A3Cu;
            // 0x730a40: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x730B1Cu;
            goto label_730b1c;
        }
    }
    ctx->pc = 0x730A44u;
    // 0x730a44: 0xc14df20  jal         func_537C80
    ctx->pc = 0x730A44u;
    SET_GPR_U32(ctx, 31, 0x730A4Cu);
    ctx->pc = 0x730A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730A44u;
    // 0x730a48: 0x26240078  addiu       $a0, $s1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x730A44u, 0x730A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730A4Cu;
label_730a4c:
    // 0x730a4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x730a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730a50: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x730a50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x730a54: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x730A54u;
    {
        const bool branch_taken_0x730a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x730A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A54u;
        // 0x730a58: 0x94900b1e  lhu         $s0, 0xB1E($a0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a54) {
            ctx->pc = 0x730B18u;
            goto label_730b18;
        }
    }
    ctx->pc = 0x730A5Cu;
    // 0x730a5c: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x730a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x730a60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x730a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730a64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730a68: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730A68u;
    SET_GPR_U32(ctx, 31, 0x730A70u);
    ctx->pc = 0x730A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730A68u;
    // 0x730a6c: 0x34a56167  ori         $a1, $a1, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730A68u, 0x730A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730A70u;
label_730a70:
    // 0x730a70: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730a74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730a78: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730A78u;
    SET_GPR_U32(ctx, 31, 0x730A80u);
    ctx->pc = 0x730A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730A78u;
    // 0x730a7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730A78u, 0x730A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730A80u;
label_730a80:
    // 0x730a80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730a80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730a84: 0x1073000d  beq         $v1, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x730A84u;
    {
        const bool branch_taken_0x730a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x730A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A84u;
        // 0x730a88: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a84) {
            ctx->pc = 0x730ABCu;
            goto label_730abc;
        }
    }
    ctx->pc = 0x730A8Cu;
    // 0x730a8c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x730A8Cu;
    {
        const bool branch_taken_0x730a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x730a8c) {
            ctx->pc = 0x730A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730A8Cu;
            // 0x730a90: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x730AA4u;
            goto label_730aa4;
        }
    }
    ctx->pc = 0x730A94u;
    // 0x730a94: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x730A94u;
    {
        const bool branch_taken_0x730a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730A94u;
        // 0x730a98: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730a94) {
            ctx->pc = 0x730AB4u;
            goto label_730ab4;
        }
    }
    ctx->pc = 0x730A9Cu;
    // 0x730a9c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x730A9Cu;
    {
        const bool branch_taken_0x730a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730a9c) {
            ctx->pc = 0x730AC4u;
            goto label_730ac4;
        }
    }
    ctx->pc = 0x730AA4u;
label_730aa4:
    // 0x730aa4: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x730AA4u;
    {
        const bool branch_taken_0x730aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730aa4) {
            ctx->pc = 0x730AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730AA4u;
            // 0x730aa8: 0x36528000  ori         $s2, $s2, 0x8000 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32768);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730AC4u;
            goto label_730ac4;
        }
    }
    ctx->pc = 0x730AACu;
    // 0x730aac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x730AACu;
    {
        const bool branch_taken_0x730aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730aac) {
            ctx->pc = 0x730AC4u;
            goto label_730ac4;
        }
    }
    ctx->pc = 0x730AB4u;
label_730ab4:
    // 0x730ab4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x730AB4u;
    {
        const bool branch_taken_0x730ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730AB4u;
        // 0x730ab8: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730ab4) {
            ctx->pc = 0x730AC4u;
            goto label_730ac4;
        }
    }
    ctx->pc = 0x730ABCu;
label_730abc:
    // 0x730abc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x730abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x730ac0: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x730ac0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_730ac4:
    // 0x730ac4: 0x12a00014  beqz        $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x730AC4u;
    {
        const bool branch_taken_0x730ac4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x730AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730AC4u;
        // 0x730ac8: 0x3c056474  lui         $a1, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730ac4) {
            ctx->pc = 0x730B18u;
            goto label_730b18;
        }
    }
    ctx->pc = 0x730ACCu;
    // 0x730acc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x730accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730ad4: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730AD4u;
    SET_GPR_U32(ctx, 31, 0x730ADCu);
    ctx->pc = 0x730AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730AD4u;
    // 0x730ad8: 0x34a56167  ori         $a1, $a1, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730AD4u, 0x730ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730ADCu;
label_730adc:
    // 0x730adc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730adcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730ae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730ae4: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730AE4u;
    SET_GPR_U32(ctx, 31, 0x730AECu);
    ctx->pc = 0x730AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730AE4u;
    // 0x730ae8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730AE4u, 0x730AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730AECu;
label_730aec:
    // 0x730aec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730aecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x730af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x730af4: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x730AF4u;
    {
        const bool branch_taken_0x730af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730af4) {
            ctx->pc = 0x730AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730AF4u;
            // 0x730af8: 0x36520010  ori         $s2, $s2, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730B18u;
            goto label_730b18;
        }
    }
    ctx->pc = 0x730AFCu;
    // 0x730afc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x730AFCu;
    {
        const bool branch_taken_0x730afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730AFCu;
        // 0x730b00: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730afc) {
            ctx->pc = 0x730B14u;
            goto label_730b14;
        }
    }
    ctx->pc = 0x730B04u;
    // 0x730b04: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x730B04u;
    {
        const bool branch_taken_0x730b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730b04) {
            ctx->pc = 0x730B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730B04u;
            // 0x730b08: 0x36520008  ori         $s2, $s2, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730B18u;
            goto label_730b18;
        }
    }
    ctx->pc = 0x730B0Cu;
    // 0x730b0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x730B0Cu;
    {
        const bool branch_taken_0x730b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730B0Cu;
        // 0x730b10: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730b0c) {
            ctx->pc = 0x730B1Cu;
            goto label_730b1c;
        }
    }
    ctx->pc = 0x730B14u;
label_730b14:
    // 0x730b14: 0x36520020  ori         $s2, $s2, 0x20
    ctx->pc = 0x730b14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32);
label_730b18:
    // 0x730b18: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x730b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_730b1c:
    // 0x730b1c: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x730B1Cu;
    {
        const bool branch_taken_0x730b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730B1Cu;
        // 0x730b20: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730b1c) {
            ctx->pc = 0x730CE4u;
            goto label_730ce4;
        }
    }
    ctx->pc = 0x730B24u;
    // 0x730b24: 0xc14df20  jal         func_537C80
    ctx->pc = 0x730B24u;
    SET_GPR_U32(ctx, 31, 0x730B2Cu);
    ctx->pc = 0x730B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730B24u;
    // 0x730b28: 0x26240028  addiu       $a0, $s1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x730B24u, 0x730B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730B2Cu;
label_730b2c:
    // 0x730b2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x730b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730b30: 0x90910b30  lbu         $s1, 0xB30($a0)
    ctx->pc = 0x730b30u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x730b34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x730b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x730b38: 0x16220069  bne         $s1, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x730B38u;
    {
        const bool branch_taken_0x730b38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x730B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730B38u;
        // 0x730b3c: 0x94900b1e  lhu         $s0, 0xB1E($a0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730b38) {
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730B40u;
    // 0x730b40: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x730b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x730b44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x730b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730b48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730b4c: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730B4Cu;
    SET_GPR_U32(ctx, 31, 0x730B54u);
    ctx->pc = 0x730B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730B4Cu;
    // 0x730b50: 0x34a56367  ori         $a1, $a1, 0x6367 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25447);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730B4Cu, 0x730B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730B54u;
label_730b54:
    // 0x730b54: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730b58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730b5c: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730B5Cu;
    SET_GPR_U32(ctx, 31, 0x730B64u);
    ctx->pc = 0x730B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730B5Cu;
    // 0x730b60: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730B5Cu, 0x730B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730B64u;
label_730b64:
    // 0x730b64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730b64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730b68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x730b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x730b6c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x730B6Cu;
    {
        const bool branch_taken_0x730b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x730B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730B6Cu;
        // 0x730b70: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730b6c) {
            ctx->pc = 0x730B9Cu;
            goto label_730b9c;
        }
    }
    ctx->pc = 0x730B74u;
    // 0x730b74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x730B74u;
    {
        const bool branch_taken_0x730b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x730b74) {
            ctx->pc = 0x730B8Cu;
            goto label_730b8c;
        }
    }
    ctx->pc = 0x730B7Cu;
    // 0x730b7c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x730B7Cu;
    {
        const bool branch_taken_0x730b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730B7Cu;
        // 0x730b80: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730b7c) {
            ctx->pc = 0x730BA0u;
            goto label_730ba0;
        }
    }
    ctx->pc = 0x730B84u;
    // 0x730b84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x730B84u;
    {
        const bool branch_taken_0x730b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730B84u;
        // 0x730b88: 0x3c056163  lui         $a1, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730b84) {
            ctx->pc = 0x730BA8u;
            goto label_730ba8;
        }
    }
    ctx->pc = 0x730B8Cu;
label_730b8c:
    // 0x730b8c: 0x10710004  beq         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x730B8Cu;
    {
        const bool branch_taken_0x730b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x730B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730B8Cu;
        // 0x730b90: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730b8c) {
            ctx->pc = 0x730BA0u;
            goto label_730ba0;
        }
    }
    ctx->pc = 0x730B94u;
    // 0x730b94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x730B94u;
    {
        const bool branch_taken_0x730b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730B94u;
        // 0x730b98: 0x3c056163  lui         $a1, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730b94) {
            ctx->pc = 0x730BA8u;
            goto label_730ba8;
        }
    }
    ctx->pc = 0x730B9Cu;
label_730b9c:
    // 0x730b9c: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x730b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_730ba0:
    // 0x730ba0: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x730ba0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x730ba4: 0x3c056163  lui         $a1, 0x6163
    ctx->pc = 0x730ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24931 << 16));
label_730ba8:
    // 0x730ba8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x730ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730bb0: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730BB0u;
    SET_GPR_U32(ctx, 31, 0x730BB8u);
    ctx->pc = 0x730BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730BB0u;
    // 0x730bb4: 0x34a56367  ori         $a1, $a1, 0x6367 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25447);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730BB0u, 0x730BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730BB8u;
label_730bb8:
    // 0x730bb8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730bc0: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730BC0u;
    SET_GPR_U32(ctx, 31, 0x730BC8u);
    ctx->pc = 0x730BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730BC0u;
    // 0x730bc4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730BC0u, 0x730BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730BC8u;
label_730bc8:
    // 0x730bc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730bc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x730bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x730bd0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x730BD0u;
    {
        const bool branch_taken_0x730bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x730BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730BD0u;
        // 0x730bd4: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730bd0) {
            ctx->pc = 0x730BF4u;
            goto label_730bf4;
        }
    }
    ctx->pc = 0x730BD8u;
    // 0x730bd8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x730BD8u;
    {
        const bool branch_taken_0x730bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730BD8u;
        // 0x730bdc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730bd8) {
            ctx->pc = 0x730BF0u;
            goto label_730bf0;
        }
    }
    ctx->pc = 0x730BE0u;
    // 0x730be0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x730BE0u;
    {
        const bool branch_taken_0x730be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x730BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730BE0u;
        // 0x730be4: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730be0) {
            ctx->pc = 0x730BF4u;
            goto label_730bf4;
        }
    }
    ctx->pc = 0x730BE8u;
    // 0x730be8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x730BE8u;
    {
        const bool branch_taken_0x730be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x730be8) {
            ctx->pc = 0x730BF8u;
            goto label_730bf8;
        }
    }
    ctx->pc = 0x730BF0u;
label_730bf0:
    // 0x730bf0: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x730bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
label_730bf4:
    // 0x730bf4: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x730bf4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_730bf8:
    // 0x730bf8: 0x12a00039  beqz        $s5, . + 4 + (0x39 << 2)
    ctx->pc = 0x730BF8u;
    {
        const bool branch_taken_0x730bf8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x730BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730BF8u;
        // 0x730bfc: 0x3c056474  lui         $a1, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730bf8) {
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730C00u;
    // 0x730c00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x730c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730c08: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730C08u;
    SET_GPR_U32(ctx, 31, 0x730C10u);
    ctx->pc = 0x730C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730C08u;
    // 0x730c0c: 0x34a56367  ori         $a1, $a1, 0x6367 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25447);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730C08u, 0x730C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730C10u;
label_730c10:
    // 0x730c10: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730c14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730c18: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730C18u;
    SET_GPR_U32(ctx, 31, 0x730C20u);
    ctx->pc = 0x730C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730C18u;
    // 0x730c1c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730C18u, 0x730C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730C20u;
label_730c20:
    // 0x730c20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x730c20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730c24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x730c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x730c28: 0x5062002d  beql        $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x730C28u;
    {
        const bool branch_taken_0x730c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x730c28) {
            ctx->pc = 0x730C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730C28u;
            // 0x730c2c: 0x36520080  ori         $s2, $s2, 0x80 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)128);
            ctx->in_delay_slot = false;
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730C30u;
    // 0x730c30: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x730C30u;
    {
        const bool branch_taken_0x730c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x730C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730C30u;
        // 0x730c34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730c30) {
            ctx->pc = 0x730C48u;
            goto label_730c48;
        }
    }
    ctx->pc = 0x730C38u;
    // 0x730c38: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x730C38u;
    {
        const bool branch_taken_0x730c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x730C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730C38u;
        // 0x730c3c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730c38) {
            ctx->pc = 0x730C50u;
            goto label_730c50;
        }
    }
    ctx->pc = 0x730C40u;
    // 0x730c40: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x730C40u;
    {
        const bool branch_taken_0x730c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730C40u;
        // 0x730c44: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730c40) {
            ctx->pc = 0x730CE8u;
            goto label_730ce8;
        }
    }
    ctx->pc = 0x730C48u;
label_730c48:
    // 0x730c48: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x730C48u;
    {
        const bool branch_taken_0x730c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730C48u;
        // 0x730c4c: 0x36520100  ori         $s2, $s2, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730c48) {
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730C50u;
label_730c50:
    // 0x730c50: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x730C50u;
    {
        const bool branch_taken_0x730c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730C50u;
        // 0x730c54: 0x36520040  ori         $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x730c50) {
            ctx->pc = 0x730CE0u;
            goto label_730ce0;
        }
    }
    ctx->pc = 0x730C58u;
label_730c58:
    // 0x730c58: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x730c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x730c5c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x730C5Cu;
    {
        const bool branch_taken_0x730c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730C5Cu;
        // 0x730c60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730c5c) {
            ctx->pc = 0x730CE4u;
            goto label_730ce4;
        }
    }
    ctx->pc = 0x730C64u;
    // 0x730c64: 0xc14df20  jal         func_537C80
    ctx->pc = 0x730C64u;
    SET_GPR_U32(ctx, 31, 0x730C6Cu);
    ctx->pc = 0x730C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730C64u;
    // 0x730c68: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x730C64u, 0x730C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730C6Cu;
label_730c6c:
    // 0x730c6c: 0x94500b1e  lhu         $s0, 0xB1E($v0)
    ctx->pc = 0x730c6cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x730c70: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x730c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x730c74: 0x34a57067  ori         $a1, $a1, 0x7067
    ctx->pc = 0x730c74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28775);
    // 0x730c78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x730c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730c7c: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x730C7Cu;
    SET_GPR_U32(ctx, 31, 0x730C84u);
    ctx->pc = 0x730C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730C7Cu;
    // 0x730c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x730C7Cu, 0x730C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730C84u;
label_730c84:
    // 0x730c84: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x730c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730c88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730c8c: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730C8Cu;
    SET_GPR_U32(ctx, 31, 0x730C94u);
    ctx->pc = 0x730C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730C8Cu;
    // 0x730c90: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730C8Cu, 0x730C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730C94u;
label_730c94:
    // 0x730c94: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x730C94u;
    {
        const bool branch_taken_0x730c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x730C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730C94u;
        // 0x730c98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730c94) {
            ctx->pc = 0x730CE4u;
            goto label_730ce4;
        }
    }
    ctx->pc = 0x730C9Cu;
label_730c9c:
    // 0x730c9c: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x730c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x730ca0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x730CA0u;
    {
        const bool branch_taken_0x730ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x730CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730CA0u;
        // 0x730ca4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730ca0) {
            ctx->pc = 0x730CE4u;
            goto label_730ce4;
        }
    }
    ctx->pc = 0x730CA8u;
    // 0x730ca8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x730CA8u;
    SET_GPR_U32(ctx, 31, 0x730CB0u);
    ctx->pc = 0x730CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730CA8u;
    // 0x730cac: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x730CA8u, 0x730CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730CB0u;
label_730cb0:
    // 0x730cb0: 0xc6200078  lwc1        $f0, 0x78($s1)
    ctx->pc = 0x730cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x730cb4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x730cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x730cb8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x730cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x730cbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x730cbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x730cc0: 0x94500b1e  lhu         $s0, 0xB1E($v0)
    ctx->pc = 0x730cc0u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x730cc4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x730cc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x730cc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x730cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730ccc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x730cccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x730cd0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x730cd0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x730cd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x730cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730cd8: 0xc1cc15e  jal         func_730578
    ctx->pc = 0x730CD8u;
    SET_GPR_U32(ctx, 31, 0x730CE0u);
    ctx->pc = 0x730CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730CD8u;
    // 0x730cdc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730578u, 0x730CD8u, 0x730CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730CE0u;
label_730ce0:
    // 0x730ce0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x730ce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_730ce4:
    // 0x730ce4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x730ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_730ce8:
    // 0x730ce8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x730ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x730cec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x730cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x730cf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x730cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x730cf4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x730cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x730cf8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x730cf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x730cfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x730cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x730d00: 0x3e00008  jr          $ra
    ctx->pc = 0x730D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x730D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730D00u;
        // 0x730d04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x730D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x730D08u;
}
