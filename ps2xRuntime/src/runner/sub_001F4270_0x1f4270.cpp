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

// Function: sub_001F4270
// Address: 0x1f4270 - 0x1f45b0
void sub_001F4270_0x1f4270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4270_0x1f4270");
#endif

    switch (ctx->pc) {
        case 0x1f42c0u: goto label_1f42c0;
        case 0x1f42dcu: goto label_1f42dc;
        case 0x1f42f4u: goto label_1f42f4;
        case 0x1f4304u: goto label_1f4304;
        case 0x1f431cu: goto label_1f431c;
        case 0x1f4334u: goto label_1f4334;
        case 0x1f4358u: goto label_1f4358;
        case 0x1f4388u: goto label_1f4388;
        case 0x1f439cu: goto label_1f439c;
        case 0x1f43b8u: goto label_1f43b8;
        case 0x1f4400u: goto label_1f4400;
        case 0x1f4418u: goto label_1f4418;
        case 0x1f442cu: goto label_1f442c;
        case 0x1f4440u: goto label_1f4440;
        case 0x1f445cu: goto label_1f445c;
        case 0x1f44a4u: goto label_1f44a4;
        case 0x1f44bcu: goto label_1f44bc;
        case 0x1f44e0u: goto label_1f44e0;
        case 0x1f44f0u: goto label_1f44f0;
        case 0x1f4504u: goto label_1f4504;
        case 0x1f4520u: goto label_1f4520;
        case 0x1f4534u: goto label_1f4534;
        case 0x1f4548u: goto label_1f4548;
        case 0x1f4564u: goto label_1f4564;
        case 0x1f4578u: goto label_1f4578;
        default: break;
    }

    ctx->pc = 0x1f4270u;

    // 0x1f4270: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1f4270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1f4274: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1f4274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1f4278: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1f4278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1f427c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f427cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4280: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1f4280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1f4284: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1f4284u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4288: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1f4288u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f428c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1f428cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1f4290: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1f4290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1f4294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f4294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f4298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f429c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1f429cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1f42a0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1f42a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1f42a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f42a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f42a8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1f42a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1f42ac: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1f42acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f42b0: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1f42b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1f42b4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1f42b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1f42b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F42B8u;
    SET_GPR_U32(ctx, 31, 0x1F42C0u);
    ctx->pc = 0x1F42BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F42B8u;
    // 0x1f42bc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F42B8u, 0x1F42C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42C0u;
label_1f42c0:
    // 0x1f42c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f42c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1f42c4: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x1f42c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
    // 0x1f42c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f42c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f42cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f42ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f42d0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f42d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f42d4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F42D4u;
    SET_GPR_U32(ctx, 31, 0x1F42DCu);
    ctx->pc = 0x1F42D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F42D4u;
    // 0x1f42d8: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F42D4u, 0x1F42DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42DCu;
label_1f42dc:
    // 0x1f42dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F42DCu;
    {
        const bool branch_taken_0x1f42dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F42DCu;
        // 0x1f42e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f42dc) {
            ctx->pc = 0x1F42F4u;
            goto label_1f42f4;
        }
    }
    ctx->pc = 0x1F42E4u;
    // 0x1f42e4: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x1f42e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
    // 0x1f42e8: 0x34a55053  ori         $a1, $a1, 0x5053
    ctx->pc = 0x1f42e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    // 0x1f42ec: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F42ECu;
    SET_GPR_U32(ctx, 31, 0x1F42F4u);
    ctx->pc = 0x1F42F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F42ECu;
    // 0x1f42f0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F42ECu, 0x1F42F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F42F4u;
label_1f42f4:
    // 0x1f42f4: 0x3c055259  lui         $a1, 0x5259
    ctx->pc = 0x1f42f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
    // 0x1f42f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f42f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f42fc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F42FCu;
    SET_GPR_U32(ctx, 31, 0x1F4304u);
    ctx->pc = 0x1F4300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F42FCu;
    // 0x1f4300: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F42FCu, 0x1F4304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4304u;
label_1f4304:
    // 0x1f4304: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4304u;
    {
        const bool branch_taken_0x1f4304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4304u;
        // 0x1f4308: 0x3c055259  lui         $a1, 0x5259 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4304) {
            ctx->pc = 0x1F431Cu;
            goto label_1f431c;
        }
    }
    ctx->pc = 0x1F430Cu;
    // 0x1f430c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f430cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4310: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1f4310u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1f4314: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F4314u;
    SET_GPR_U32(ctx, 31, 0x1F431Cu);
    ctx->pc = 0x1F4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4314u;
    // 0x1f4318: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F4314u, 0x1F431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F431Cu;
label_1f431c:
    // 0x1f431c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1f431cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f4320: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1f4320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1f4324: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1f4324u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4328: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f4328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f432c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1F432Cu;
    SET_GPR_U32(ctx, 31, 0x1F4334u);
    ctx->pc = 0x1F4330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F432Cu;
    // 0x1f4330: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1F432Cu, 0x1F4334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4334u;
label_1f4334:
    // 0x1f4334: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1f4334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f4338: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1f4338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1f433c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f433cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1f4340: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1f4340u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4344: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1f4344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4348: 0x24a5d138  addiu       $a1, $a1, -0x2EC8
    ctx->pc = 0x1f4348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955320));
    // 0x1f434c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f434cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4350: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4350u;
    SET_GPR_U32(ctx, 31, 0x1F4358u);
    ctx->pc = 0x1F4354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4350u;
    // 0x1f4354: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4350u, 0x1F4358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4358u;
label_1f4358:
    // 0x1f4358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f435c: 0x16000061  bnez        $s0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1F435Cu;
    {
        const bool branch_taken_0x1f435c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F435Cu;
        // 0x1f4360: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f435c) {
            ctx->pc = 0x1F44E4u;
            goto label_1f44e4;
        }
    }
    ctx->pc = 0x1F4364u;
    // 0x1f4364: 0x83a30030  lb          $v1, 0x30($sp)
    ctx->pc = 0x1f4364u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4368: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x1f4368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1f436c: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1F436Cu;
    {
        const bool branch_taken_0x1f436c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F436Cu;
        // 0x1f4370: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f436c) {
            ctx->pc = 0x1F44BCu;
            goto label_1f44bc;
        }
    }
    ctx->pc = 0x1F4374u;
    // 0x1f4374: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4378: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f4378u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f437c: 0x24a50668  addiu       $a1, $a1, 0x668
    ctx->pc = 0x1f437cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1640));
    // 0x1f4380: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4380u;
    SET_GPR_U32(ctx, 31, 0x1F4388u);
    ctx->pc = 0x1F4384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4380u;
    // 0x1f4384: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4380u, 0x1F4388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4388u;
label_1f4388:
    // 0x1f4388: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f438c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F438Cu;
    {
        const bool branch_taken_0x1f438c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F438Cu;
        // 0x1f4390: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f438c) {
            ctx->pc = 0x1F43BCu;
            goto label_1f43bc;
        }
    }
    ctx->pc = 0x1F4394u;
    // 0x1f4394: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F4394u;
    SET_GPR_U32(ctx, 31, 0x1F439Cu);
    ctx->pc = 0x1F4398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4394u;
    // 0x1f4398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F4394u, 0x1F439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F439Cu;
label_1f439c:
    // 0x1f439c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f439cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f43a0: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x1f43a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f43a4: 0x24a50698  addiu       $a1, $a1, 0x698
    ctx->pc = 0x1f43a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1688));
    // 0x1f43a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f43a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f43ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f43acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f43b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F43B0u;
    SET_GPR_U32(ctx, 31, 0x1F43B8u);
    ctx->pc = 0x1F43B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F43B0u;
    // 0x1f43b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F43B0u, 0x1F43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F43B8u;
label_1f43b8:
    // 0x1f43b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f43b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f43bc:
    // 0x1f43bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F43BCu;
    {
        const bool branch_taken_0x1f43bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43BCu;
        // 0x1f43c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43bc) {
            ctx->pc = 0x1F43E0u;
            goto label_1f43e0;
        }
    }
    ctx->pc = 0x1F43C4u;
    // 0x1f43c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f43c8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F43C8u;
    {
        const bool branch_taken_0x1f43c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43C8u;
        // 0x1f43cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43c8) {
            ctx->pc = 0x1F43E0u;
            goto label_1f43e0;
        }
    }
    ctx->pc = 0x1F43D0u;
    // 0x1f43d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F43D0u;
    {
        const bool branch_taken_0x1f43d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43D0u;
        // 0x1f43d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43d0) {
            ctx->pc = 0x1F43E0u;
            goto label_1f43e0;
        }
    }
    ctx->pc = 0x1F43D8u;
    // 0x1f43d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F43D8u;
    {
        const bool branch_taken_0x1f43d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F43DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43D8u;
        // 0x1f43dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43d8) {
            ctx->pc = 0x1F43E8u;
            goto label_1f43e8;
        }
    }
    ctx->pc = 0x1F43E0u;
label_1f43e0:
    // 0x1f43e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f43e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f43e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f43e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f43e8:
    // 0x1f43e8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F43E8u;
    {
        const bool branch_taken_0x1f43e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43E8u;
        // 0x1f43ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43e8) {
            ctx->pc = 0x1F4408u;
            goto label_1f4408;
        }
    }
    ctx->pc = 0x1F43F0u;
    // 0x1f43f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F43F0u;
    {
        const bool branch_taken_0x1f43f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43F0u;
        // 0x1f43f4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f43f0) {
            ctx->pc = 0x1F441Cu;
            goto label_1f441c;
        }
    }
    ctx->pc = 0x1F43F8u;
    // 0x1f43f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F43F8u;
    SET_GPR_U32(ctx, 31, 0x1F4400u);
    ctx->pc = 0x1F43FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F43F8u;
    // 0x1f43fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F43F8u, 0x1F4400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4400u;
label_1f4400:
    // 0x1f4400: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4400u;
    {
        const bool branch_taken_0x1f4400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4400u;
        // 0x1f4404: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4400) {
            ctx->pc = 0x1F441Cu;
            goto label_1f441c;
        }
    }
    ctx->pc = 0x1F4408u;
label_1f4408:
    // 0x1f4408: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4408u;
    {
        const bool branch_taken_0x1f4408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4408u;
        // 0x1f440c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4408) {
            ctx->pc = 0x1F441Cu;
            goto label_1f441c;
        }
    }
    ctx->pc = 0x1F4410u;
    // 0x1f4410: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F4410u;
    SET_GPR_U32(ctx, 31, 0x1F4418u);
    ctx->pc = 0x1F4414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4410u;
    // 0x1f4414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F4410u, 0x1F4418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4418u;
label_1f4418:
    // 0x1f4418: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f441c:
    // 0x1f441c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f441cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4420: 0x24a506b8  addiu       $a1, $a1, 0x6B8
    ctx->pc = 0x1f4420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1720));
    // 0x1f4424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4424u;
    SET_GPR_U32(ctx, 31, 0x1F442Cu);
    ctx->pc = 0x1F4428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4424u;
    // 0x1f4428: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4424u, 0x1F442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F442Cu;
label_1f442c:
    // 0x1f442c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f442cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4430: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F4430u;
    {
        const bool branch_taken_0x1f4430 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4430u;
        // 0x1f4434: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4430) {
            ctx->pc = 0x1F4460u;
            goto label_1f4460;
        }
    }
    ctx->pc = 0x1F4438u;
    // 0x1f4438: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F4438u;
    SET_GPR_U32(ctx, 31, 0x1F4440u);
    ctx->pc = 0x1F443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4438u;
    // 0x1f443c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F4438u, 0x1F4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4440u;
label_1f4440:
    // 0x1f4440: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4444: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x1f4444u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f4448: 0x24a506e8  addiu       $a1, $a1, 0x6E8
    ctx->pc = 0x1f4448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1768));
    // 0x1f444c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f444cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4450: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f4450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4454u;
    SET_GPR_U32(ctx, 31, 0x1F445Cu);
    ctx->pc = 0x1F4458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4454u;
    // 0x1f4458: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4454u, 0x1F445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F445Cu;
label_1f445c:
    // 0x1f445c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f445cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f4460:
    // 0x1f4460: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4460u;
    {
        const bool branch_taken_0x1f4460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4460u;
        // 0x1f4464: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4460) {
            ctx->pc = 0x1F4484u;
            goto label_1f4484;
        }
    }
    ctx->pc = 0x1F4468u;
    // 0x1f4468: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f4468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f446c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F446Cu;
    {
        const bool branch_taken_0x1f446c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F446Cu;
        // 0x1f4470: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f446c) {
            ctx->pc = 0x1F4484u;
            goto label_1f4484;
        }
    }
    ctx->pc = 0x1F4474u;
    // 0x1f4474: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4474u;
    {
        const bool branch_taken_0x1f4474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4474u;
        // 0x1f4478: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4474) {
            ctx->pc = 0x1F4484u;
            goto label_1f4484;
        }
    }
    ctx->pc = 0x1F447Cu;
    // 0x1f447c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F447Cu;
    {
        const bool branch_taken_0x1f447c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F447Cu;
        // 0x1f4480: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f447c) {
            ctx->pc = 0x1F448Cu;
            goto label_1f448c;
        }
    }
    ctx->pc = 0x1F4484u;
label_1f4484:
    // 0x1f4484: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f448c:
    // 0x1f448c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F448Cu;
    {
        const bool branch_taken_0x1f448c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F448Cu;
        // 0x1f4490: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f448c) {
            ctx->pc = 0x1F44ACu;
            goto label_1f44ac;
        }
    }
    ctx->pc = 0x1F4494u;
    // 0x1f4494: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F4494u;
    {
        const bool branch_taken_0x1f4494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4494u;
        // 0x1f4498: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4494) {
            ctx->pc = 0x1F44BCu;
            goto label_1f44bc;
        }
    }
    ctx->pc = 0x1F449Cu;
    // 0x1f449c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F449Cu;
    SET_GPR_U32(ctx, 31, 0x1F44A4u);
    ctx->pc = 0x1F44A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F449Cu;
    // 0x1f44a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F449Cu, 0x1F44A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F44A4u;
label_1f44a4:
    // 0x1f44a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F44A4u;
    {
        const bool branch_taken_0x1f44a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F44A4u;
        // 0x1f44a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f44a4) {
            ctx->pc = 0x1F44BCu;
            goto label_1f44bc;
        }
    }
    ctx->pc = 0x1F44ACu;
label_1f44ac:
    // 0x1f44ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F44ACu;
    {
        const bool branch_taken_0x1f44ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f44ac) {
            ctx->pc = 0x1F44BCu;
            goto label_1f44bc;
        }
    }
    ctx->pc = 0x1F44B4u;
    // 0x1f44b4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F44B4u;
    SET_GPR_U32(ctx, 31, 0x1F44BCu);
    ctx->pc = 0x1F44B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44B4u;
    // 0x1f44b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F44B4u, 0x1F44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F44BCu;
label_1f44bc:
    // 0x1f44bc: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F44BCu;
    {
        const bool branch_taken_0x1f44bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F44BCu;
        // 0x1f44c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f44bc) {
            ctx->pc = 0x1F44E4u;
            goto label_1f44e4;
        }
    }
    ctx->pc = 0x1F44C4u;
    // 0x1f44c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x1f44c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x1f44c8: 0x83a70020  lb          $a3, 0x20($sp)
    ctx->pc = 0x1f44c8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f44cc: 0x24c6afe8  addiu       $a2, $a2, -0x5018
    ctx->pc = 0x1f44ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946792));
    // 0x1f44d0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1f44d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f44d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f44d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f44d8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x1F44D8u;
    SET_GPR_U32(ctx, 31, 0x1F44E0u);
    ctx->pc = 0x1F44DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44D8u;
    // 0x1f44dc: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x1F44D8u, 0x1F44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F44E0u;
label_1f44e0:
    // 0x1f44e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f44e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f44e4:
    // 0x1f44e4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1f44e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f44e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x1F44E8u;
    SET_GPR_U32(ctx, 31, 0x1F44F0u);
    ctx->pc = 0x1F44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44E8u;
    // 0x1f44ec: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x1F44E8u, 0x1F44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F44F0u;
label_1f44f0:
    // 0x1f44f0: 0x12e00010  beqz        $s7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F44F0u;
    {
        const bool branch_taken_0x1f44f0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F44F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F44F0u;
        // 0x1f44f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f44f0) {
            ctx->pc = 0x1F4534u;
            goto label_1f4534;
        }
    }
    ctx->pc = 0x1F44F8u;
    // 0x1f44f8: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x1f44f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
    // 0x1f44fc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F44FCu;
    SET_GPR_U32(ctx, 31, 0x1F4504u);
    ctx->pc = 0x1F4500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44FCu;
    // 0x1f4500: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F44FCu, 0x1F4504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4504u;
label_1f4504:
    // 0x1f4504: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F4504u;
    {
        const bool branch_taken_0x1f4504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f4504) {
            ctx->pc = 0x1F4534u;
            goto label_1f4534;
        }
    }
    ctx->pc = 0x1F450Cu;
    // 0x1f450c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F450Cu;
    {
        const bool branch_taken_0x1f450c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F450Cu;
        // 0x1f4510: 0x3c054d4e  lui         $a1, 0x4D4E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f450c) {
            ctx->pc = 0x1F4528u;
            goto label_1f4528;
        }
    }
    ctx->pc = 0x1F4514u;
    // 0x1f4514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4518: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F4518u;
    SET_GPR_U32(ctx, 31, 0x1F4520u);
    ctx->pc = 0x1F451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4518u;
    // 0x1f451c: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F4518u, 0x1F4520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4520u;
label_1f4520:
    // 0x1f4520: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4520u;
    {
        const bool branch_taken_0x1f4520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4520u;
        // 0x1f4524: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4520) {
            ctx->pc = 0x1F4534u;
            goto label_1f4534;
        }
    }
    ctx->pc = 0x1F4528u;
label_1f4528:
    // 0x1f4528: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f452c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F452Cu;
    SET_GPR_U32(ctx, 31, 0x1F4534u);
    ctx->pc = 0x1F4530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F452Cu;
    // 0x1f4530: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F452Cu, 0x1F4534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4534u;
label_1f4534:
    // 0x1f4534: 0x13c00010  beqz        $fp, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F4534u;
    {
        const bool branch_taken_0x1f4534 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4534u;
        // 0x1f4538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4534) {
            ctx->pc = 0x1F4578u;
            goto label_1f4578;
        }
    }
    ctx->pc = 0x1F453Cu;
    // 0x1f453c: 0x3c055259  lui         $a1, 0x5259
    ctx->pc = 0x1f453cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
    // 0x1f4540: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F4540u;
    SET_GPR_U32(ctx, 31, 0x1F4548u);
    ctx->pc = 0x1F4544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4540u;
    // 0x1f4544: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F4540u, 0x1F4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4548u;
label_1f4548:
    // 0x1f4548: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F4548u;
    {
        const bool branch_taken_0x1f4548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4548u;
        // 0x1f454c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4548) {
            ctx->pc = 0x1F457Cu;
            goto label_1f457c;
        }
    }
    ctx->pc = 0x1F4550u;
    // 0x1f4550: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4550u;
    {
        const bool branch_taken_0x1f4550 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4550u;
        // 0x1f4554: 0x3c055259  lui         $a1, 0x5259 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4550) {
            ctx->pc = 0x1F456Cu;
            goto label_1f456c;
        }
    }
    ctx->pc = 0x1F4558u;
    // 0x1f4558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f455c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F455Cu;
    SET_GPR_U32(ctx, 31, 0x1F4564u);
    ctx->pc = 0x1F4560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F455Cu;
    // 0x1f4560: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F455Cu, 0x1F4564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4564u;
label_1f4564:
    // 0x1f4564: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4564u;
    {
        const bool branch_taken_0x1f4564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4564u;
        // 0x1f4568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4564) {
            ctx->pc = 0x1F4578u;
            goto label_1f4578;
        }
    }
    ctx->pc = 0x1F456Cu;
label_1f456c:
    // 0x1f456c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f456cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4570: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F4570u;
    SET_GPR_U32(ctx, 31, 0x1F4578u);
    ctx->pc = 0x1F4574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4570u;
    // 0x1f4574: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F4570u, 0x1F4578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4578u;
label_1f4578:
    // 0x1f4578: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f4578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f457c:
    // 0x1f457c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1f457cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f4580: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1f4580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1f4584: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1f4584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f4588: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1f4588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f458c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1f458cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f4590: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1f4590u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f4594: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1f4594u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f4598: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1f4598u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f459c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1f459cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f45a0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1f45a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f45a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F45A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F45A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F45A4u;
        // 0x1f45a8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F45A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F45ACu;
    // 0x1f45ac: 0x0  nop
    ctx->pc = 0x1f45acu;
    // NOP
}
