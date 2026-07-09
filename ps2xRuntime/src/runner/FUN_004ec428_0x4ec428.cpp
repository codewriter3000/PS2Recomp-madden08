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

// Function: FUN_004ec428
// Address: 0x4ec428 - 0x4ec518
void FUN_004ec428_0x4ec428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec428_0x4ec428");
#endif

    switch (ctx->pc) {
        case 0x4ec450u: goto label_4ec450;
        case 0x4ec464u: goto label_4ec464;
        case 0x4ec4a4u: goto label_4ec4a4;
        case 0x4ec4c4u: goto label_4ec4c4;
        case 0x4ec4f0u: goto label_4ec4f0;
        default: break;
    }

    ctx->pc = 0x4ec428u;

    // 0x4ec428: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ec428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ec42c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ec42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ec430: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ec430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ec434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec438: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ec438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ec43c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ec43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ec440: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4ec440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4ec444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec448: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4EC448u;
    SET_GPR_U32(ctx, 31, 0x4EC450u);
    ctx->pc = 0x4EC44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC448u;
    // 0x4ec44c: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4EC448u, 0x4EC450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC450u;
label_4ec450:
    // 0x4ec450: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4ec450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec454: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EC454u;
    {
        const bool branch_taken_0x4ec454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ec454) {
            ctx->pc = 0x4EC458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC454u;
            // 0x4ec458: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC474u;
            goto label_4ec474;
        }
    }
    ctx->pc = 0x4EC45Cu;
    // 0x4ec45c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4EC45Cu;
    SET_GPR_U32(ctx, 31, 0x4EC464u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4EC45Cu, 0x4EC464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC464u;
label_4ec464:
    // 0x4ec464: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4ec464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4ec468: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4EC468u;
    {
        const bool branch_taken_0x4ec468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC468u;
        // 0x4ec46c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec468) {
            ctx->pc = 0x4EC4F8u;
            goto label_4ec4f8;
        }
    }
    ctx->pc = 0x4EC470u;
    // 0x4ec470: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4ec470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4ec474:
    // 0x4ec474: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x4ec474u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec478: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4ec478u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4ec47c: 0x54520005  bnel        $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EC47Cu;
    {
        const bool branch_taken_0x4ec47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ec47c) {
            ctx->pc = 0x4EC480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC47Cu;
            // 0x4ec480: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC494u;
            goto label_4ec494;
        }
    }
    ctx->pc = 0x4EC484u;
    // 0x4ec484: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ec484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec488: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4ec488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4ec48c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ec48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4ec490: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4ec490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4ec494:
    // 0x4ec494: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4ec494u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec498: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x4ec498u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ec49c: 0xc187722  jal         func_61DC88
    ctx->pc = 0x4EC49Cu;
    SET_GPR_U32(ctx, 31, 0x4EC4A4u);
    ctx->pc = 0x4EC4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC49Cu;
    // 0x4ec4a0: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DC88u, 0x4EC49Cu, 0x4EC4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC4A4u;
label_4ec4a4:
    // 0x4ec4a4: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x4ec4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x4ec4a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4ec4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ec4ac: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x4ec4acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ec4b0: 0x14740002  bne         $v1, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EC4B0u;
    {
        const bool branch_taken_0x4ec4b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x4EC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC4B0u;
        // 0x4ec4b4: 0xa2200005  sb          $zero, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec4b0) {
            ctx->pc = 0x4EC4BCu;
            goto label_4ec4bc;
        }
    }
    ctx->pc = 0x4EC4B8u;
    // 0x4ec4b8: 0xa2320004  sb          $s2, 0x4($s1)
    ctx->pc = 0x4ec4b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 18));
label_4ec4bc:
    // 0x4ec4bc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EC4BCu;
    SET_GPR_U32(ctx, 31, 0x4EC4C4u);
    ctx->pc = 0x4EC4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC4BCu;
    // 0x4ec4c0: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EC4BCu, 0x4EC4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC4C4u;
label_4ec4c4:
    // 0x4ec4c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ec4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ec4c8: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x4ec4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ec4cc: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EC4CCu;
    {
        const bool branch_taken_0x4ec4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ec4cc) {
            ctx->pc = 0x4EC4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC4CCu;
            // 0x4ec4d0: 0x92250004  lbu         $a1, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC4E8u;
            goto label_4ec4e8;
        }
    }
    ctx->pc = 0x4EC4D4u;
    // 0x4ec4d4: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4ec4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4ec4d8: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4ec4d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4ec4dc: 0x14730006  bne         $v1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EC4DCu;
    {
        const bool branch_taken_0x4ec4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x4EC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC4DCu;
        // 0x4ec4e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec4dc) {
            ctx->pc = 0x4EC4F8u;
            goto label_4ec4f8;
        }
    }
    ctx->pc = 0x4EC4E4u;
    // 0x4ec4e4: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x4ec4e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_4ec4e8:
    // 0x4ec4e8: 0xc13b0ce  jal         func_4EC338
    ctx->pc = 0x4EC4E8u;
    SET_GPR_U32(ctx, 31, 0x4EC4F0u);
    ctx->pc = 0x4EC4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC4E8u;
    // 0x4ec4ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC338u, 0x4EC4E8u, 0x4EC4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC4F0u;
label_4ec4f0:
    // 0x4ec4f0: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x4ec4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x4ec4f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ec4f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ec4f8:
    // 0x4ec4f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ec4f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ec4fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ec4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ec500: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ec500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ec504: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ec504u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec508: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4ec508u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec50c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec510: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC510u;
        // 0x4ec514: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC518u;
}
