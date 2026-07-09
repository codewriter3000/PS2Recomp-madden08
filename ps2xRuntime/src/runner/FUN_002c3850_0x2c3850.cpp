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

// Function: FUN_002c3850
// Address: 0x2c3850 - 0x2c3958
void FUN_002c3850_0x2c3850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3850_0x2c3850");
#endif

    switch (ctx->pc) {
        case 0x2c386cu: goto label_2c386c;
        case 0x2c3874u: goto label_2c3874;
        case 0x2c387cu: goto label_2c387c;
        case 0x2c38b4u: goto label_2c38b4;
        case 0x2c38c0u: goto label_2c38c0;
        case 0x2c38e0u: goto label_2c38e0;
        case 0x2c38f8u: goto label_2c38f8;
        case 0x2c3910u: goto label_2c3910;
        case 0x2c3928u: goto label_2c3928;
        case 0x2c3938u: goto label_2c3938;
        case 0x2c3940u: goto label_2c3940;
        default: break;
    }

    ctx->pc = 0x2c3850u;

    // 0x2c3850: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c3850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c3854: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c3854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c3858: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c3858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c385c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c385cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c3860: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c3860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c3864: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C3864u;
    SET_GPR_U32(ctx, 31, 0x2C386Cu);
    ctx->pc = 0x2C3868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3864u;
    // 0x2c3868: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C3864u, 0x2C386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C386Cu;
label_2c386c:
    // 0x2c386c: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C386Cu;
    SET_GPR_U32(ctx, 31, 0x2C3874u);
    ctx->pc = 0x2C3870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C386Cu;
    // 0x2c3870: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C386Cu, 0x2C3874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3874u;
label_2c3874:
    // 0x2c3874: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3874u;
    SET_GPR_U32(ctx, 31, 0x2C387Cu);
    ctx->pc = 0x2C3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3874u;
    // 0x2c3878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3874u, 0x2C387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C387Cu;
label_2c387c:
    // 0x2c387c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C387Cu;
    {
        const bool branch_taken_0x2c387c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C387Cu;
        // 0x2c3880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c387c) {
            ctx->pc = 0x2C3898u;
            goto label_2c3898;
        }
    }
    ctx->pc = 0x2C3884u;
    // 0x2c3884: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c3884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c3888: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c388c: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c388cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3890: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3894: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c3898:
    // 0x2c3898: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C3898u;
    {
        const bool branch_taken_0x2c3898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3898u;
        // 0x2c389c: 0x8f82d670  lw          $v0, -0x2990($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3898) {
            ctx->pc = 0x2C3938u;
            goto label_2c3938;
        }
    }
    ctx->pc = 0x2C38A0u;
    // 0x2c38a0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C38A0u;
    {
        const bool branch_taken_0x2c38a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C38A0u;
        // 0x2c38a4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c38a0) {
            ctx->pc = 0x2C3930u;
            goto label_2c3930;
        }
    }
    ctx->pc = 0x2C38A8u;
    // 0x2c38a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c38a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38ac: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x2C38ACu;
    SET_GPR_U32(ctx, 31, 0x2C38B4u);
    ctx->pc = 0x2C38B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38ACu;
    // 0x2c38b0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x2C38ACu, 0x2C38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38B4u;
label_2c38b4:
    // 0x2c38b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c38b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c38b8: 0xc06331e  jal         func_18CC78
    ctx->pc = 0x2C38B8u;
    SET_GPR_U32(ctx, 31, 0x2C38C0u);
    ctx->pc = 0x2C38BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38B8u;
    // 0x2c38bc: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CC78u, 0x2C38B8u, 0x2C38C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38C0u;
label_2c38c0:
    // 0x2c38c0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2c38c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c38c4: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x2C38C4u;
    {
        const bool branch_taken_0x2c38c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x2C38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C38C4u;
        // 0x2c38c8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c38c4) {
            ctx->pc = 0x2C38FCu;
            goto label_2c38fc;
        }
    }
    ctx->pc = 0x2C38CCu;
    // 0x2c38cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c38ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38d0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2c38d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c38d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c38d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c38d8: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C38D8u;
    SET_GPR_U32(ctx, 31, 0x2C38E0u);
    ctx->pc = 0x2C38DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38D8u;
    // 0x2c38dc: 0x90460b54  lbu         $a2, 0xB54($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C38D8u, 0x2C38E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38E0u;
label_2c38e0:
    // 0x2c38e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c38e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c38e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c38e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38e8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2c38e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c38ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c38ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c38f0: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C38F0u;
    SET_GPR_U32(ctx, 31, 0x2C38F8u);
    ctx->pc = 0x2C38F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38F0u;
    // 0x2c38f4: 0x90460b55  lbu         $a2, 0xB55($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2901)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C38F0u, 0x2C38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38F8u;
label_2c38f8:
    // 0x2c38f8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c38f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c38fc:
    // 0x2c38fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c38fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3900: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c3900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3904: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c3904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3908: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3908u;
    SET_GPR_U32(ctx, 31, 0x2C3910u);
    ctx->pc = 0x2C390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3908u;
    // 0x2c390c: 0x94460b1c  lhu         $a2, 0xB1C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3908u, 0x2C3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3910u;
label_2c3910:
    // 0x2c3910: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c3910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3918: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c3918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c391c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3920: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3920u;
    SET_GPR_U32(ctx, 31, 0x2C3928u);
    ctx->pc = 0x2C3924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3920u;
    // 0x2c3924: 0x90460b35  lbu         $a2, 0xB35($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2869)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3920u, 0x2C3928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3928u;
label_2c3928:
    // 0x2c3928: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3928u;
    {
        const bool branch_taken_0x2c3928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3928) {
            ctx->pc = 0x2C3938u;
            goto label_2c3938;
        }
    }
    ctx->pc = 0x2C3930u;
label_2c3930:
    // 0x2c3930: 0xc099922  jal         func_266488
    ctx->pc = 0x2C3930u;
    SET_GPR_U32(ctx, 31, 0x2C3938u);
    ctx->pc = 0x2C3934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3930u;
    // 0x2c3934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266488u, 0x2C3930u, 0x2C3938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3938u;
label_2c3938:
    // 0x2c3938: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3938u;
    SET_GPR_U32(ctx, 31, 0x2C3940u);
    ctx->pc = 0x2C393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3938u;
    // 0x2c393c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3938u, 0x2C3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3940u;
label_2c3940:
    // 0x2c3940: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c3940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3944: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c3944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3948: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c3948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c394c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c394cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3950: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3950u;
        // 0x2c3954: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3958u;
}
