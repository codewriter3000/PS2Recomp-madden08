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

// Function: sub_005263D0
// Address: 0x5263d0 - 0x5265c0
void sub_005263D0_0x5263d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005263D0_0x5263d0");
#endif

    switch (ctx->pc) {
        case 0x5263e4u: goto label_5263e4;
        case 0x526414u: goto label_526414;
        case 0x526438u: goto label_526438;
        case 0x526448u: goto label_526448;
        case 0x526464u: goto label_526464;
        case 0x526488u: goto label_526488;
        case 0x5264c4u: goto label_5264c4;
        case 0x5264d4u: goto label_5264d4;
        case 0x5264e0u: goto label_5264e0;
        case 0x5264f8u: goto label_5264f8;
        case 0x526508u: goto label_526508;
        case 0x526514u: goto label_526514;
        case 0x526528u: goto label_526528;
        case 0x526538u: goto label_526538;
        case 0x526548u: goto label_526548;
        case 0x52655cu: goto label_52655c;
        case 0x52656cu: goto label_52656c;
        case 0x526580u: goto label_526580;
        case 0x52659cu: goto label_52659c;
        case 0x5265acu: goto label_5265ac;
        default: break;
    }

    ctx->pc = 0x5263d0u;

    // 0x5263d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5263d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5263d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5263d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5263d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5263d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5263dc: 0xc1059c6  jal         func_416718
    ctx->pc = 0x5263DCu;
    SET_GPR_U32(ctx, 31, 0x5263E4u);
    ctx->pc = 0x5263E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5263DCu;
    // 0x5263e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x5263DCu, 0x5263E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5263E4u;
label_5263e4:
    // 0x5263e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5263e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5263e8: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x5263e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x5263ec: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x5263ECu;
    {
        const bool branch_taken_0x5263ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5263F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5263ECu;
        // 0x5263f0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5263ec) {
            ctx->pc = 0x5265ACu;
            goto label_5265ac;
        }
    }
    ctx->pc = 0x5263F4u;
    // 0x5263f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5263f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5263f8: 0x244224c0  addiu       $v0, $v0, 0x24C0
    ctx->pc = 0x5263f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9408));
    // 0x5263fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5263fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x526400: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x526400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x526404: 0x800008  jr          $a0
    ctx->pc = 0x526404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52640Cu: goto label_52640c;
            case 0x526440u: goto label_526440;
            case 0x52645Cu: goto label_52645c;
            case 0x5264A8u: goto label_5264a8;
            case 0x5264CCu: goto label_5264cc;
            case 0x526500u: goto label_526500;
            case 0x526540u: goto label_526540;
            case 0x526564u: goto label_526564;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x526404u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52640Cu;
label_52640c:
    // 0x52640c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52640Cu;
    SET_GPR_U32(ctx, 31, 0x526414u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52640Cu, 0x526414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526414u;
label_526414:
    // 0x526414: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x526414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x526418: 0x10430057  beq         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x526418u;
    {
        const bool branch_taken_0x526418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x52641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526418u;
        // 0x52641c: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526418) {
            ctx->pc = 0x526578u;
            goto label_526578;
        }
    }
    ctx->pc = 0x526420u;
    // 0x526420: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x526420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x526424: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x526424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x526428: 0x1043004a  beq         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x526428u;
    {
        const bool branch_taken_0x526428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x526428) {
            ctx->pc = 0x526554u;
            goto label_526554;
        }
    }
    ctx->pc = 0x526430u;
    // 0x526430: 0xc1496e4  jal         func_525B90
    ctx->pc = 0x526430u;
    SET_GPR_U32(ctx, 31, 0x526438u);
    ctx->pc = 0x526434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526430u;
    // 0x526434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525B90u, 0x526430u, 0x526438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526438u;
label_526438:
    // 0x526438: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x526438u;
    {
        const bool branch_taken_0x526438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526438u;
        // 0x52643c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526438) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x526440u;
label_526440:
    // 0x526440: 0xc15709a  jal         func_55C268
    ctx->pc = 0x526440u;
    SET_GPR_U32(ctx, 31, 0x526448u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x526440u, 0x526448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526448u;
label_526448:
    // 0x526448: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x526448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x52644c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x52644Cu;
    {
        const bool branch_taken_0x52644c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x52644c) {
            ctx->pc = 0x526480u;
            goto label_526480;
        }
    }
    ctx->pc = 0x526454u;
    // 0x526454: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x526454u;
    {
        const bool branch_taken_0x526454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x526454) {
            ctx->pc = 0x526530u;
            goto label_526530;
        }
    }
    ctx->pc = 0x52645Cu;
label_52645c:
    // 0x52645c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52645Cu;
    SET_GPR_U32(ctx, 31, 0x526464u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52645Cu, 0x526464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526464u;
label_526464:
    // 0x526464: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x526464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x526468: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x526468u;
    {
        const bool branch_taken_0x526468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526468u;
        // 0x52646c: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526468) {
            ctx->pc = 0x526490u;
            goto label_526490;
        }
    }
    ctx->pc = 0x526470u;
    // 0x526470: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x526470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526474: 0x9043b407  lbu         $v1, -0x4BF9($v0)
    ctx->pc = 0x526474u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947847)));
    // 0x526478: 0x1464003f  bne         $v1, $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x526478u;
    {
        const bool branch_taken_0x526478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x526478) {
            ctx->pc = 0x526578u;
            goto label_526578;
        }
    }
    ctx->pc = 0x526480u;
label_526480:
    // 0x526480: 0xc1495ce  jal         func_525738
    ctx->pc = 0x526480u;
    SET_GPR_U32(ctx, 31, 0x526488u);
    ctx->pc = 0x526484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526480u;
    // 0x526484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525738u, 0x526480u, 0x526488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526488u;
label_526488:
    // 0x526488: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x526488u;
    {
        const bool branch_taken_0x526488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526488u;
        // 0x52648c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526488) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x526490u;
label_526490:
    // 0x526490: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x526490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526494: 0x9043b407  lbu         $v1, -0x4BF9($v0)
    ctx->pc = 0x526494u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947847)));
    // 0x526498: 0x10640025  beq         $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x526498u;
    {
        const bool branch_taken_0x526498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x526498) {
            ctx->pc = 0x526530u;
            goto label_526530;
        }
    }
    ctx->pc = 0x5264A0u;
    // 0x5264a0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5264A0u;
    {
        const bool branch_taken_0x5264a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5264a0) {
            ctx->pc = 0x526554u;
            goto label_526554;
        }
    }
    ctx->pc = 0x5264A8u;
label_5264a8:
    // 0x5264a8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5264a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5264ac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5264acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5264b0: 0x8443b3fa  lh          $v1, -0x4C06($v0)
    ctx->pc = 0x5264b0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x5264b4: 0x14640027  bne         $v1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5264B4u;
    {
        const bool branch_taken_0x5264b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5264b4) {
            ctx->pc = 0x526554u;
            goto label_526554;
        }
    }
    ctx->pc = 0x5264BCu;
    // 0x5264bc: 0xc14968e  jal         func_525A38
    ctx->pc = 0x5264BCu;
    SET_GPR_U32(ctx, 31, 0x5264C4u);
    ctx->pc = 0x5264C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5264BCu;
    // 0x5264c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525A38u, 0x5264BCu, 0x5264C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5264C4u;
label_5264c4:
    // 0x5264c4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x5264C4u;
    {
        const bool branch_taken_0x5264c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5264C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5264C4u;
        // 0x5264c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5264c4) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x5264CCu;
label_5264cc:
    // 0x5264cc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5264CCu;
    SET_GPR_U32(ctx, 31, 0x5264D4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5264CCu, 0x5264D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5264D4u;
label_5264d4:
    // 0x5264d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5264d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5264d8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5264D8u;
    SET_GPR_U32(ctx, 31, 0x5264E0u);
    ctx->pc = 0x5264DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5264D8u;
    // 0x5264dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5264D8u, 0x5264E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5264E0u;
label_5264e0:
    // 0x5264e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5264e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5264e4: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5264E4u;
    {
        const bool branch_taken_0x5264e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5264E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5264E4u;
        // 0x5264e8: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5264e4) {
            ctx->pc = 0x526530u;
            goto label_526530;
        }
    }
    ctx->pc = 0x5264ECu;
    // 0x5264ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5264ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5264f0: 0xc149cb8  jal         func_5272E0
    ctx->pc = 0x5264F0u;
    SET_GPR_U32(ctx, 31, 0x5264F8u);
    ctx->pc = 0x5264F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5264F0u;
    // 0x5264f4: 0xa040b408  sb          $zero, -0x4BF8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294947848), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5272E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5272E0u, 0x5264F0u, 0x5264F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5264F8u;
label_5264f8:
    // 0x5264f8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5264F8u;
    {
        const bool branch_taken_0x5264f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5264FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5264F8u;
        // 0x5264fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5264f8) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x526500u;
label_526500:
    // 0x526500: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x526500u;
    SET_GPR_U32(ctx, 31, 0x526508u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x526500u, 0x526508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526508u;
label_526508:
    // 0x526508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x526508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52650c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x52650Cu;
    SET_GPR_U32(ctx, 31, 0x526514u);
    ctx->pc = 0x526510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52650Cu;
    // 0x526510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x52650Cu, 0x526514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526514u;
label_526514:
    // 0x526514: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x526514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x526518: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x526518u;
    {
        const bool branch_taken_0x526518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x526518) {
            ctx->pc = 0x526530u;
            goto label_526530;
        }
    }
    ctx->pc = 0x526520u;
    // 0x526520: 0xc149644  jal         func_525910
    ctx->pc = 0x526520u;
    SET_GPR_U32(ctx, 31, 0x526528u);
    ctx->pc = 0x526524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526520u;
    // 0x526524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525910u, 0x526520u, 0x526528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526528u;
label_526528:
    // 0x526528: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x526528u;
    {
        const bool branch_taken_0x526528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526528u;
        // 0x52652c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526528) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x526530u;
label_526530:
    // 0x526530: 0xc1497d2  jal         func_525F48
    ctx->pc = 0x526530u;
    SET_GPR_U32(ctx, 31, 0x526538u);
    ctx->pc = 0x526534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526530u;
    // 0x526534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525F48u, 0x526530u, 0x526538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526538u;
label_526538:
    // 0x526538: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x526538u;
    {
        const bool branch_taken_0x526538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526538u;
        // 0x52653c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526538) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x526540u;
label_526540:
    // 0x526540: 0xc15709a  jal         func_55C268
    ctx->pc = 0x526540u;
    SET_GPR_U32(ctx, 31, 0x526548u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x526540u, 0x526548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526548u;
label_526548:
    // 0x526548: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x526548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x52654c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x52654Cu;
    {
        const bool branch_taken_0x52654c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x52654c) {
            ctx->pc = 0x526578u;
            goto label_526578;
        }
    }
    ctx->pc = 0x526554u;
label_526554:
    // 0x526554: 0xc149cb8  jal         func_5272E0
    ctx->pc = 0x526554u;
    SET_GPR_U32(ctx, 31, 0x52655Cu);
    ctx->pc = 0x526558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526554u;
    // 0x526558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5272E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5272E0u, 0x526554u, 0x52655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52655Cu;
label_52655c:
    // 0x52655c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x52655Cu;
    {
        const bool branch_taken_0x52655c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52655Cu;
        // 0x526560: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52655c) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x526564u;
label_526564:
    // 0x526564: 0xc15709a  jal         func_55C268
    ctx->pc = 0x526564u;
    SET_GPR_U32(ctx, 31, 0x52656Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x526564u, 0x52656Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52656Cu;
label_52656c:
    // 0x52656c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x52656cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x526570: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x526570u;
    {
        const bool branch_taken_0x526570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x526574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526570u;
        // 0x526574: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526570) {
            ctx->pc = 0x526588u;
            goto label_526588;
        }
    }
    ctx->pc = 0x526578u;
label_526578:
    // 0x526578: 0xc149c2c  jal         func_5270B0
    ctx->pc = 0x526578u;
    SET_GPR_U32(ctx, 31, 0x526580u);
    ctx->pc = 0x52657Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526578u;
    // 0x52657c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5270B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5270B0u, 0x526578u, 0x526580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526580u;
label_526580:
    // 0x526580: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x526580u;
    {
        const bool branch_taken_0x526580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526580u;
        // 0x526584: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526580) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x526588u;
label_526588:
    // 0x526588: 0x9043b408  lbu         $v1, -0x4BF8($v0)
    ctx->pc = 0x526588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947848)));
    // 0x52658c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52658Cu;
    {
        const bool branch_taken_0x52658c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x52658c) {
            ctx->pc = 0x5265A4u;
            goto label_5265a4;
        }
    }
    ctx->pc = 0x526594u;
    // 0x526594: 0xc149970  jal         func_5265C0
    ctx->pc = 0x526594u;
    SET_GPR_U32(ctx, 31, 0x52659Cu);
    ctx->pc = 0x526598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526594u;
    // 0x526598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5265C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5265C0u, 0x526594u, 0x52659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52659Cu;
label_52659c:
    // 0x52659c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52659Cu;
    {
        const bool branch_taken_0x52659c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5265A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52659Cu;
        // 0x5265a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52659c) {
            ctx->pc = 0x5265B0u;
            goto label_5265b0;
        }
    }
    ctx->pc = 0x5265A4u;
label_5265a4:
    // 0x5265a4: 0xc149cb8  jal         func_5272E0
    ctx->pc = 0x5265A4u;
    SET_GPR_U32(ctx, 31, 0x5265ACu);
    ctx->pc = 0x5265A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5265A4u;
    // 0x5265a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5272E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5272E0u, 0x5265A4u, 0x5265ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5265ACu;
label_5265ac:
    // 0x5265ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5265acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5265b0:
    // 0x5265b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5265b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5265b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5265B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5265B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5265B4u;
        // 0x5265b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5265B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5265BCu;
    // 0x5265bc: 0x0  nop
    ctx->pc = 0x5265bcu;
    // NOP
}
