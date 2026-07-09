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

// Function: FUN_005653d0
// Address: 0x5653d0 - 0x565524
void FUN_005653d0_0x5653d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005653d0_0x5653d0");
#endif

    switch (ctx->pc) {
        case 0x565430u: goto label_565430;
        case 0x565444u: goto label_565444;
        case 0x56545cu: goto label_56545c;
        case 0x565474u: goto label_565474;
        case 0x565488u: goto label_565488;
        case 0x56549cu: goto label_56549c;
        case 0x5654b0u: goto label_5654b0;
        case 0x5654c0u: goto label_5654c0;
        case 0x5654d4u: goto label_5654d4;
        case 0x5654e4u: goto label_5654e4;
        case 0x5654f4u: goto label_5654f4;
        case 0x565508u: goto label_565508;
        default: break;
    }

    ctx->pc = 0x5653d0u;

    // 0x5653d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5653d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5653d4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x5653d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5653d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5653d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5653dc: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x5653dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5653e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5653e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5653e4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x5653e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5653e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5653e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5653ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5653ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5653f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5653f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5653f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5653f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5653f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5653f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5653fc: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5653fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x565400: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x565400u;
    {
        const bool branch_taken_0x565400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x565404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565400u;
        // 0x565404: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565400) {
            ctx->pc = 0x5654E4u;
            goto label_5654e4;
        }
    }
    ctx->pc = 0x565408u;
    // 0x565408: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x565408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56540c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56540cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x565410: 0x24426220  addiu       $v0, $v0, 0x6220
    ctx->pc = 0x565410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25120));
    // 0x565414: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x565414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x565418: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56541c: 0x800008  jr          $a0
    ctx->pc = 0x56541Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x565424u: goto label_565424;
            case 0x565438u: goto label_565438;
            case 0x56544Cu: goto label_56544c;
            case 0x565464u: goto label_565464;
            case 0x56547Cu: goto label_56547c;
            case 0x565490u: goto label_565490;
            case 0x5654A4u: goto label_5654a4;
            case 0x5654C8u: goto label_5654c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56541Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x565424u;
label_565424:
    // 0x565424: 0x8f84911c  lw          $a0, -0x6EE4($gp)
    ctx->pc = 0x565424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938908)));
    // 0x565428: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565428u;
    SET_GPR_U32(ctx, 31, 0x565430u);
    ctx->pc = 0x56542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565428u;
    // 0x56542c: 0x2411008e  addiu       $s1, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565428u, 0x565430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565430u;
label_565430:
    // 0x565430: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x565430u;
    {
        const bool branch_taken_0x565430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565430u;
        // 0x565434: 0x8f85911c  lw          $a1, -0x6EE4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565430) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x565438u;
label_565438:
    // 0x565438: 0x8f849118  lw          $a0, -0x6EE8($gp)
    ctx->pc = 0x565438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938904)));
    // 0x56543c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x56543Cu;
    SET_GPR_U32(ctx, 31, 0x565444u);
    ctx->pc = 0x565440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56543Cu;
    // 0x565440: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56543Cu, 0x565444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565444u;
label_565444:
    // 0x565444: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x565444u;
    {
        const bool branch_taken_0x565444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565444u;
        // 0x565448: 0x8f859118  lw          $a1, -0x6EE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565444) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x56544Cu;
label_56544c:
    // 0x56544c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x56544cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x565450: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x565450u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x565454: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565454u;
    SET_GPR_U32(ctx, 31, 0x56545Cu);
    ctx->pc = 0x565458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565454u;
    // 0x565458: 0x8f8490f8  lw          $a0, -0x6F08($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565454u, 0x56545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56545Cu;
label_56545c:
    // 0x56545c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x56545Cu;
    {
        const bool branch_taken_0x56545c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56545Cu;
        // 0x565460: 0x8f8590f8  lw          $a1, -0x6F08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56545c) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x565464u;
label_565464:
    // 0x565464: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x565464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x565468: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x565468u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x56546c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x56546Cu;
    SET_GPR_U32(ctx, 31, 0x565474u);
    ctx->pc = 0x565470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56546Cu;
    // 0x565470: 0x8f84910c  lw          $a0, -0x6EF4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56546Cu, 0x565474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565474u;
label_565474:
    // 0x565474: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x565474u;
    {
        const bool branch_taken_0x565474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565474u;
        // 0x565478: 0x8f85910c  lw          $a1, -0x6EF4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565474) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x56547Cu;
label_56547c:
    // 0x56547c: 0x8f8490fc  lw          $a0, -0x6F04($gp)
    ctx->pc = 0x56547cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938876)));
    // 0x565480: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565480u;
    SET_GPR_U32(ctx, 31, 0x565488u);
    ctx->pc = 0x565484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565480u;
    // 0x565484: 0x24110088  addiu       $s1, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565480u, 0x565488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565488u;
label_565488:
    // 0x565488: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x565488u;
    {
        const bool branch_taken_0x565488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565488u;
        // 0x56548c: 0x8f8590fc  lw          $a1, -0x6F04($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565488) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x565490u;
label_565490:
    // 0x565490: 0x8f849108  lw          $a0, -0x6EF8($gp)
    ctx->pc = 0x565490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938888)));
    // 0x565494: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565494u;
    SET_GPR_U32(ctx, 31, 0x56549Cu);
    ctx->pc = 0x565498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565494u;
    // 0x565498: 0x24110087  addiu       $s1, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565494u, 0x56549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56549Cu;
label_56549c:
    // 0x56549c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x56549Cu;
    {
        const bool branch_taken_0x56549c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5654A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56549Cu;
        // 0x5654a0: 0x8f859108  lw          $a1, -0x6EF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56549c) {
            ctx->pc = 0x5654B4u;
            goto label_5654b4;
        }
    }
    ctx->pc = 0x5654A4u;
label_5654a4:
    // 0x5654a4: 0x8f849110  lw          $a0, -0x6EF0($gp)
    ctx->pc = 0x5654a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x5654a8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5654A8u;
    SET_GPR_U32(ctx, 31, 0x5654B0u);
    ctx->pc = 0x5654ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654A8u;
    // 0x5654ac: 0x2411008d  addiu       $s1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5654A8u, 0x5654B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654B0u;
label_5654b0:
    // 0x5654b0: 0x8f859110  lw          $a1, -0x6EF0($gp)
    ctx->pc = 0x5654b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
label_5654b4:
    // 0x5654b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5654b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5654b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5654B8u;
    SET_GPR_U32(ctx, 31, 0x5654C0u);
    ctx->pc = 0x5654BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654B8u;
    // 0x5654bc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5654B8u, 0x5654C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654C0u;
label_5654c0:
    // 0x5654c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5654C0u;
    {
        const bool branch_taken_0x5654c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5654c0) {
            ctx->pc = 0x5654E4u;
            goto label_5654e4;
        }
    }
    ctx->pc = 0x5654C8u;
label_5654c8:
    // 0x5654c8: 0x8f849114  lw          $a0, -0x6EEC($gp)
    ctx->pc = 0x5654c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938900)));
    // 0x5654cc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5654CCu;
    SET_GPR_U32(ctx, 31, 0x5654D4u);
    ctx->pc = 0x5654D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654CCu;
    // 0x5654d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5654CCu, 0x5654D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654D4u;
label_5654d4:
    // 0x5654d4: 0x8f859114  lw          $a1, -0x6EEC($gp)
    ctx->pc = 0x5654d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938900)));
    // 0x5654d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5654d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5654dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5654DCu;
    SET_GPR_U32(ctx, 31, 0x5654E4u);
    ctx->pc = 0x5654E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654DCu;
    // 0x5654e0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5654DCu, 0x5654E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654E4u;
label_5654e4:
    // 0x5654e4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5654E4u;
    {
        const bool branch_taken_0x5654e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5654E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5654E4u;
        // 0x5654e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5654e4) {
            ctx->pc = 0x56550Cu;
            goto label_56550c;
        }
    }
    ctx->pc = 0x5654ECu;
    // 0x5654ec: 0xc15912c  jal         func_5644B0
    ctx->pc = 0x5654ECu;
    SET_GPR_U32(ctx, 31, 0x5654F4u);
    ctx->pc = 0x5654F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5654ECu;
    // 0x5654f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x5654ECu, 0x5654F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5654F4u;
label_5654f4:
    // 0x5654f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5654f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5654f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5654f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5654fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5654fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565500: 0xc159172  jal         func_5645C8
    ctx->pc = 0x565500u;
    SET_GPR_U32(ctx, 31, 0x565508u);
    ctx->pc = 0x565504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565500u;
    // 0x565504: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565500u, 0x565508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565508u;
label_565508:
    // 0x565508: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56550c:
    // 0x56550c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x56550cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x565510: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x565510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x565514: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x565518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56551c: 0x3e00008  jr          $ra
    ctx->pc = 0x56551Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56551Cu;
        // 0x565520: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56551Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565524u;
}
