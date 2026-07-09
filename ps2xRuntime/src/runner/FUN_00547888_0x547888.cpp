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

// Function: FUN_00547888
// Address: 0x547888 - 0x547ae0
void FUN_00547888_0x547888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00547888_0x547888");
#endif

    switch (ctx->pc) {
        case 0x5478a8u: goto label_5478a8;
        case 0x5478c0u: goto label_5478c0;
        case 0x5478d8u: goto label_5478d8;
        case 0x5478fcu: goto label_5478fc;
        case 0x54791cu: goto label_54791c;
        case 0x54793cu: goto label_54793c;
        case 0x54795cu: goto label_54795c;
        case 0x547984u: goto label_547984;
        case 0x5479c4u: goto label_5479c4;
        case 0x5479d4u: goto label_5479d4;
        case 0x5479e4u: goto label_5479e4;
        case 0x547a00u: goto label_547a00;
        case 0x547a10u: goto label_547a10;
        case 0x547a28u: goto label_547a28;
        case 0x547a3cu: goto label_547a3c;
        case 0x547a50u: goto label_547a50;
        case 0x547a64u: goto label_547a64;
        case 0x547a74u: goto label_547a74;
        case 0x547a84u: goto label_547a84;
        case 0x547a94u: goto label_547a94;
        case 0x547aa4u: goto label_547aa4;
        case 0x547ab8u: goto label_547ab8;
        default: break;
    }

    ctx->pc = 0x547888u;

    // 0x547888: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x547888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54788c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x54788cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x547890: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x547890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x547894: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x547894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x547898: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x547898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x54789c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x54789cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5478a0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5478A0u;
    SET_GPR_U32(ctx, 31, 0x5478A8u);
    ctx->pc = 0x5478A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5478A0u;
    // 0x5478a4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5478A0u, 0x5478A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5478A8u;
label_5478a8:
    // 0x5478a8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5478a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5478ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5478acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5478b0: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x5478B0u;
    {
        const bool branch_taken_0x5478b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5478B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5478B0u;
        // 0x5478b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5478b0) {
            ctx->pc = 0x547AC4u;
            goto label_547ac4;
        }
    }
    ctx->pc = 0x5478B8u;
    // 0x5478b8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5478B8u;
    SET_GPR_U32(ctx, 31, 0x5478C0u);
    ctx->pc = 0x5478BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5478B8u;
    // 0x5478bc: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5478B8u, 0x5478C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5478C0u;
label_5478c0:
    // 0x5478c0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5478c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5478c4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x5478c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5478c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5478c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5478cc: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x5478ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x5478d0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5478D0u;
    SET_GPR_U32(ctx, 31, 0x5478D8u);
    ctx->pc = 0x5478D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5478D0u;
    // 0x5478d4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5478D0u, 0x5478D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5478D8u;
label_5478d8:
    // 0x5478d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5478d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5478dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5478dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5478e0: 0x1642003a  bne         $s2, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5478E0u;
    {
        const bool branch_taken_0x5478e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5478E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5478E0u;
        // 0x5478e4: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5478e0) {
            ctx->pc = 0x5479CCu;
            goto label_5479cc;
        }
    }
    ctx->pc = 0x5478E8u;
    // 0x5478e8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5478e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5478ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5478ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5478f0: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x5478f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x5478f4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5478F4u;
    SET_GPR_U32(ctx, 31, 0x5478FCu);
    ctx->pc = 0x5478F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5478F4u;
    // 0x5478f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5478F4u, 0x5478FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5478FCu;
label_5478fc:
    // 0x5478fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5478fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547900: 0x16120032  bne         $s0, $s2, . + 4 + (0x32 << 2)
    ctx->pc = 0x547900u;
    {
        const bool branch_taken_0x547900 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x547904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547900u;
        // 0x547904: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547900) {
            ctx->pc = 0x5479CCu;
            goto label_5479cc;
        }
    }
    ctx->pc = 0x547908u;
    // 0x547908: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x547908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x54790c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547910: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x547910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x547914: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x547914u;
    SET_GPR_U32(ctx, 31, 0x54791Cu);
    ctx->pc = 0x547918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547914u;
    // 0x547918: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x547914u, 0x54791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54791Cu;
label_54791c:
    // 0x54791c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54791cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547920: 0x1650002a  bne         $s2, $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x547920u;
    {
        const bool branch_taken_0x547920 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x547924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547920u;
        // 0x547924: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547920) {
            ctx->pc = 0x5479CCu;
            goto label_5479cc;
        }
    }
    ctx->pc = 0x547928u;
    // 0x547928: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x547928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x54792c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54792cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547930: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x547930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x547934: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x547934u;
    SET_GPR_U32(ctx, 31, 0x54793Cu);
    ctx->pc = 0x547938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547934u;
    // 0x547938: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x547934u, 0x54793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54793Cu;
label_54793c:
    // 0x54793c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54793cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547940: 0x16120022  bne         $s0, $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x547940u;
    {
        const bool branch_taken_0x547940 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x547944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547940u;
        // 0x547944: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547940) {
            ctx->pc = 0x5479CCu;
            goto label_5479cc;
        }
    }
    ctx->pc = 0x547948u;
    // 0x547948: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x547948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x54794c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54794cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547950: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x547950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x547954: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x547954u;
    SET_GPR_U32(ctx, 31, 0x54795Cu);
    ctx->pc = 0x547958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547954u;
    // 0x547958: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x547954u, 0x54795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54795Cu;
label_54795c:
    // 0x54795c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54795cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547960: 0x1650001a  bne         $s2, $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x547960u;
    {
        const bool branch_taken_0x547960 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x547964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547960u;
        // 0x547964: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547960) {
            ctx->pc = 0x5479CCu;
            goto label_5479cc;
        }
    }
    ctx->pc = 0x547968u;
    // 0x547968: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x547968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x54796c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54796Cu;
    {
        const bool branch_taken_0x54796c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x547970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54796Cu;
        // 0x547970: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54796c) {
            ctx->pc = 0x54797Cu;
            goto label_54797c;
        }
    }
    ctx->pc = 0x547974u;
    // 0x547974: 0x16620024  bne         $s3, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x547974u;
    {
        const bool branch_taken_0x547974 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x547974) {
            ctx->pc = 0x547A08u;
            goto label_547a08;
        }
    }
    ctx->pc = 0x54797Cu;
label_54797c:
    // 0x54797c: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x54797Cu;
    SET_GPR_U32(ctx, 31, 0x547984u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x54797Cu, 0x547984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547984u;
label_547984:
    // 0x547984: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x547984u;
    {
        const bool branch_taken_0x547984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547984u;
        // 0x547988: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547984) {
            ctx->pc = 0x54799Cu;
            goto label_54799c;
        }
    }
    ctx->pc = 0x54798Cu;
    // 0x54798c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x54798cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x547990: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x547990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x547994: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x547994u;
    {
        const bool branch_taken_0x547994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x547998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547994u;
        // 0x547998: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547994) {
            ctx->pc = 0x5479CCu;
            goto label_5479cc;
        }
    }
    ctx->pc = 0x54799Cu;
label_54799c:
    // 0x54799c: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x54799cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5479a0: 0x16620019  bne         $s3, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5479A0u;
    {
        const bool branch_taken_0x5479a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5479A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5479A0u;
        // 0x5479a4: 0x24030038  addiu       $v1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5479a0) {
            ctx->pc = 0x547A08u;
            goto label_547a08;
        }
    }
    ctx->pc = 0x5479A8u;
    // 0x5479a8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5479a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5479ac: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5479acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5479b0: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5479B0u;
    {
        const bool branch_taken_0x5479b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5479B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5479B0u;
        // 0x5479b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5479b0) {
            ctx->pc = 0x547A08u;
            goto label_547a08;
        }
    }
    ctx->pc = 0x5479B8u;
    // 0x5479b8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x5479b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5479bc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5479BCu;
    SET_GPR_U32(ctx, 31, 0x5479C4u);
    ctx->pc = 0x5479C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5479BCu;
    // 0x5479c0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5479BCu, 0x5479C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5479C4u;
label_5479c4:
    // 0x5479c4: 0x14520010  bne         $v0, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x5479C4u;
    {
        const bool branch_taken_0x5479c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5479C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5479C4u;
        // 0x5479c8: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5479c4) {
            ctx->pc = 0x547A08u;
            goto label_547a08;
        }
    }
    ctx->pc = 0x5479CCu;
label_5479cc:
    // 0x5479cc: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x5479CCu;
    SET_GPR_U32(ctx, 31, 0x5479D4u);
    ctx->pc = 0x5479D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5479CCu;
    // 0x5479d0: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x5479CCu, 0x5479D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5479D4u;
label_5479d4:
    // 0x5479d4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5479D4u;
    {
        const bool branch_taken_0x5479d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5479D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5479D4u;
        // 0x5479d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5479d4) {
            ctx->pc = 0x547AC0u;
            goto label_547ac0;
        }
    }
    ctx->pc = 0x5479DCu;
    // 0x5479dc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5479DCu;
    SET_GPR_U32(ctx, 31, 0x5479E4u);
    ctx->pc = 0x5479E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5479DCu;
    // 0x5479e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5479DCu, 0x5479E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5479E4u;
label_5479e4:
    // 0x5479e4: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x5479e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5479e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5479e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5479ec: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5479ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5479f0: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x5479f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x5479f4: 0x30c64000  andi        $a2, $a2, 0x4000
    ctx->pc = 0x5479f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16384);
    // 0x5479f8: 0xc18c714  jal         func_631C50
    ctx->pc = 0x5479F8u;
    SET_GPR_U32(ctx, 31, 0x547A00u);
    ctx->pc = 0x5479FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5479F8u;
    // 0x5479fc: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x631C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631C50u, 0x5479F8u, 0x547A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A00u;
label_547a00:
    // 0x547a00: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x547A00u;
    {
        const bool branch_taken_0x547a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547A00u;
        // 0x547a04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547a00) {
            ctx->pc = 0x547AC4u;
            goto label_547ac4;
        }
    }
    ctx->pc = 0x547A08u;
label_547a08:
    // 0x547a08: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x547A08u;
    SET_GPR_U32(ctx, 31, 0x547A10u);
    ctx->pc = 0x547A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547A08u;
    // 0x547a0c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x547A08u, 0x547A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A10u;
label_547a10:
    // 0x547a10: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x547A10u;
    {
        const bool branch_taken_0x547a10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x547A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547A10u;
        // 0x547a14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547a10) {
            ctx->pc = 0x547A9Cu;
            goto label_547a9c;
        }
    }
    ctx->pc = 0x547A18u;
    // 0x547a18: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x547a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x547a1c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x547a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x547a20: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x547A20u;
    SET_GPR_U32(ctx, 31, 0x547A28u);
    ctx->pc = 0x547A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547A20u;
    // 0x547a24: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x547A20u, 0x547A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A28u;
label_547a28:
    // 0x547a28: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x547a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x547a2c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x547A2Cu;
    {
        const bool branch_taken_0x547a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x547a2c) {
            ctx->pc = 0x547A6Cu;
            goto label_547a6c;
        }
    }
    ctx->pc = 0x547A34u;
    // 0x547a34: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x547A34u;
    SET_GPR_U32(ctx, 31, 0x547A3Cu);
    ctx->pc = 0x547A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547A34u;
    // 0x547a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x547A34u, 0x547A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A3Cu;
label_547a3c:
    // 0x547a3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x547A3Cu;
    {
        const bool branch_taken_0x547a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547A3Cu;
        // 0x547a40: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547a3c) {
            ctx->pc = 0x547A5Cu;
            goto label_547a5c;
        }
    }
    ctx->pc = 0x547A44u;
    // 0x547a44: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x547a44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x547a48: 0xc11d91a  jal         func_476468
    ctx->pc = 0x547A48u;
    SET_GPR_U32(ctx, 31, 0x547A50u);
    ctx->pc = 0x547A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547A48u;
    // 0x547a4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x547A48u, 0x547A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A50u;
label_547a50:
    // 0x547a50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x547a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x547a54: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x547A54u;
    {
        const bool branch_taken_0x547a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x547a54) {
            ctx->pc = 0x547A6Cu;
            goto label_547a6c;
        }
    }
    ctx->pc = 0x547A5Cu;
label_547a5c:
    // 0x547a5c: 0xc13cfde  jal         func_4F3F78
    ctx->pc = 0x547A5Cu;
    SET_GPR_U32(ctx, 31, 0x547A64u);
    ctx->pc = 0x547A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547A5Cu;
    // 0x547a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3F78u, 0x547A5Cu, 0x547A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A64u;
label_547a64:
    // 0x547a64: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x547A64u;
    {
        const bool branch_taken_0x547a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547A64u;
        // 0x547a68: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547a64) {
            ctx->pc = 0x547AC8u;
            goto label_547ac8;
        }
    }
    ctx->pc = 0x547A6Cu;
label_547a6c:
    // 0x547a6c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x547A6Cu;
    SET_GPR_U32(ctx, 31, 0x547A74u);
    ctx->pc = 0x547A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547A6Cu;
    // 0x547a70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x547A6Cu, 0x547A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A74u;
label_547a74:
    // 0x547a74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x547A74u;
    {
        const bool branch_taken_0x547a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x547a74) {
            ctx->pc = 0x547A8Cu;
            goto label_547a8c;
        }
    }
    ctx->pc = 0x547A7Cu;
    // 0x547a7c: 0xc151b24  jal         func_546C90
    ctx->pc = 0x547A7Cu;
    SET_GPR_U32(ctx, 31, 0x547A84u);
    ctx->pc = 0x547A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547A7Cu;
    // 0x547a80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x547A7Cu, 0x547A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A84u;
label_547a84:
    // 0x547a84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x547A84u;
    {
        const bool branch_taken_0x547a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547A84u;
        // 0x547a88: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547a84) {
            ctx->pc = 0x547AC8u;
            goto label_547ac8;
        }
    }
    ctx->pc = 0x547A8Cu;
label_547a8c:
    // 0x547a8c: 0xc151d2c  jal         func_5474B0
    ctx->pc = 0x547A8Cu;
    SET_GPR_U32(ctx, 31, 0x547A94u);
    ctx->pc = 0x547A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547A8Cu;
    // 0x547a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5474B0u, 0x547A8Cu, 0x547A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547A94u;
label_547a94:
    // 0x547a94: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x547A94u;
    {
        const bool branch_taken_0x547a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547A94u;
        // 0x547a98: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547a94) {
            ctx->pc = 0x547AC8u;
            goto label_547ac8;
        }
    }
    ctx->pc = 0x547A9Cu;
label_547a9c:
    // 0x547a9c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x547A9Cu;
    SET_GPR_U32(ctx, 31, 0x547AA4u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x547A9Cu, 0x547AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547AA4u;
label_547aa4:
    // 0x547aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x547aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x547aa8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x547AA8u;
    {
        const bool branch_taken_0x547aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x547AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547AA8u;
        // 0x547aac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547aa8) {
            ctx->pc = 0x547AC4u;
            goto label_547ac4;
        }
    }
    ctx->pc = 0x547AB0u;
    // 0x547ab0: 0xc151bf6  jal         func_546FD8
    ctx->pc = 0x547AB0u;
    SET_GPR_U32(ctx, 31, 0x547AB8u);
    ctx->pc = 0x547AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547AB0u;
    // 0x547ab4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546FD8u, 0x547AB0u, 0x547AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547AB8u;
label_547ab8:
    // 0x547ab8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x547AB8u;
    {
        const bool branch_taken_0x547ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547AB8u;
        // 0x547abc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547ab8) {
            ctx->pc = 0x547AC8u;
            goto label_547ac8;
        }
    }
    ctx->pc = 0x547AC0u;
label_547ac0:
    // 0x547ac0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x547ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_547ac4:
    // 0x547ac4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x547ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_547ac8:
    // 0x547ac8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x547ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x547acc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x547accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x547ad0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x547ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x547ad4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x547ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x547ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x547AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547AD8u;
        // 0x547adc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x547AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547AE0u;
}
