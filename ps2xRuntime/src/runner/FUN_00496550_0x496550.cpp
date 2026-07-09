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

// Function: FUN_00496550
// Address: 0x496550 - 0x4966a8
void FUN_00496550_0x496550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00496550_0x496550");
#endif

    switch (ctx->pc) {
        case 0x4965a0u: goto label_4965a0;
        case 0x4965e0u: goto label_4965e0;
        default: break;
    }

    ctx->pc = 0x496550u;

    // 0x496550: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x496550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x496554: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x496554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x496558: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x496558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x49655c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x49655cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x496560: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x496560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x496564: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x496564u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x496568: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x496568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x49656c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x49656cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496570: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x496570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x496574: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x496574u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x496578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49657c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49657cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496580: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x496580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x496584: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x496584u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496588: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x496588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x49658c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x49658cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x496590: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x496590u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x496594: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x496594u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x496598: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x496598u;
    SET_GPR_U32(ctx, 31, 0x4965A0u);
    ctx->pc = 0x49659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496598u;
    // 0x49659c: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x496598u, 0x4965A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4965A0u;
label_4965a0:
    // 0x4965a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4965A0u;
    {
        const bool branch_taken_0x4965a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4965A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4965A0u;
        // 0x4965a4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4965a0) {
            ctx->pc = 0x4965D8u;
            goto label_4965d8;
        }
    }
    ctx->pc = 0x4965A8u;
    // 0x4965a8: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4965a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4965ac: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4965acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4965b0: 0x1044001e  beq         $v0, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4965B0u;
    {
        const bool branch_taken_0x4965b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4965B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4965B0u;
        // 0x4965b4: 0x2402010b  addiu       $v0, $zero, 0x10B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4965b0) {
            ctx->pc = 0x49662Cu;
            goto label_49662c;
        }
    }
    ctx->pc = 0x4965B8u;
    // 0x4965b8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4965b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4965bc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4965bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4965c0: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4965C0u;
    {
        const bool branch_taken_0x4965c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4965C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4965C0u;
        // 0x4965c4: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4965c0) {
            ctx->pc = 0x4965D0u;
            goto label_4965d0;
        }
    }
    ctx->pc = 0x4965C8u;
    // 0x4965c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4965C8u;
    {
        const bool branch_taken_0x4965c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4965CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4965C8u;
        // 0x4965cc: 0x2402010b  addiu       $v0, $zero, 0x10B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4965c8) {
            ctx->pc = 0x49662Cu;
            goto label_49662c;
        }
    }
    ctx->pc = 0x4965D0u;
label_4965d0:
    // 0x4965d0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4965D0u;
    {
        const bool branch_taken_0x4965d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4965D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4965D0u;
        // 0x4965d4: 0x2403005d  addiu       $v1, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4965d0) {
            ctx->pc = 0x496630u;
            goto label_496630;
        }
    }
    ctx->pc = 0x4965D8u;
label_4965d8:
    // 0x4965d8: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4965D8u;
    SET_GPR_U32(ctx, 31, 0x4965E0u);
    ctx->pc = 0x4965DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4965D8u;
    // 0x4965dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4965D8u, 0x4965E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4965E0u;
label_4965e0:
    // 0x4965e0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4965E0u;
    {
        const bool branch_taken_0x4965e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4965E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4965E0u;
        // 0x4965e4: 0x2402005f  addiu       $v0, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4965e0) {
            ctx->pc = 0x496674u;
            goto label_496674;
        }
    }
    ctx->pc = 0x4965E8u;
    // 0x4965e8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4965e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4965ec: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x4965ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x4965f0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4965f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4965f4: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4965F4u;
    {
        const bool branch_taken_0x4965f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x4965f4) {
            ctx->pc = 0x4965F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4965F4u;
            // 0x4965f8: 0x8e83031c  lw          $v1, 0x31C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496610u;
            goto label_496610;
        }
    }
    ctx->pc = 0x4965FCu;
    // 0x4965fc: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x4965fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x496600: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x496600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x496604: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x496604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x496608: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x496608u;
    {
        const bool branch_taken_0x496608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496608u;
        // 0x49660c: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496608) {
            ctx->pc = 0x496688u;
            goto label_496688;
        }
    }
    ctx->pc = 0x496610u;
label_496610:
    // 0x496610: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x496610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x496614: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x496614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x496618: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x496618u;
    {
        const bool branch_taken_0x496618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x49661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496618u;
        // 0x49661c: 0x2402010d  addiu       $v0, $zero, 0x10D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496618) {
            ctx->pc = 0x49662Cu;
            goto label_49662c;
        }
    }
    ctx->pc = 0x496620u;
    // 0x496620: 0x14850007  bne         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x496620u;
    {
        const bool branch_taken_0x496620 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x496624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496620u;
        // 0x496624: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496620) {
            ctx->pc = 0x496640u;
            goto label_496640;
        }
    }
    ctx->pc = 0x496628u;
    // 0x496628: 0x2402010d  addiu       $v0, $zero, 0x10D
    ctx->pc = 0x496628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
label_49662c:
    // 0x49662c: 0x2403010e  addiu       $v1, $zero, 0x10E
    ctx->pc = 0x49662cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
label_496630:
    // 0x496630: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x496630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x496634: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x496634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x496638: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x496638u;
    {
        const bool branch_taken_0x496638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496638u;
        // 0x49663c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496638) {
            ctx->pc = 0x496688u;
            goto label_496688;
        }
    }
    ctx->pc = 0x496640u;
label_496640:
    // 0x496640: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x496640u;
    {
        const bool branch_taken_0x496640 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x496644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496640u;
        // 0x496644: 0x2402005f  addiu       $v0, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496640) {
            ctx->pc = 0x496674u;
            goto label_496674;
        }
    }
    ctx->pc = 0x496648u;
    // 0x496648: 0x2402011d  addiu       $v0, $zero, 0x11D
    ctx->pc = 0x496648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x49664c: 0x2403011c  addiu       $v1, $zero, 0x11C
    ctx->pc = 0x49664cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
    // 0x496650: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x496650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x496654: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x496654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x496658: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x496658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x49665c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x49665cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x496660: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x496660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x496664: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x496664u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
    // 0x496668: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x496668u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x49666c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49666Cu;
    {
        const bool branch_taken_0x49666c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49666Cu;
        // 0x496670: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49666c) {
            ctx->pc = 0x496688u;
            goto label_496688;
        }
    }
    ctx->pc = 0x496674u;
label_496674:
    // 0x496674: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x496674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x496678: 0x240300a4  addiu       $v1, $zero, 0xA4
    ctx->pc = 0x496678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x49667c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x49667cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x496680: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x496680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x496684: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x496684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_496688:
    // 0x496688: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x496688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49668c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x49668cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x496690: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x496690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x496694: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x496694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x496698: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x496698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49669c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49669cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4966a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4966A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4966A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4966A0u;
        // 0x4966a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4966A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4966A8u;
}
