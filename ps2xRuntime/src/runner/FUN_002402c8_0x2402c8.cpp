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

// Function: FUN_002402c8
// Address: 0x2402c8 - 0x2403d8
void FUN_002402c8_0x2402c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002402c8_0x2402c8");
#endif

    switch (ctx->pc) {
        case 0x240310u: goto label_240310;
        case 0x240320u: goto label_240320;
        case 0x240330u: goto label_240330;
        case 0x240340u: goto label_240340;
        case 0x240350u: goto label_240350;
        case 0x240360u: goto label_240360;
        case 0x240370u: goto label_240370;
        case 0x240380u: goto label_240380;
        case 0x240390u: goto label_240390;
        case 0x2403b4u: goto label_2403b4;
        default: break;
    }

    ctx->pc = 0x2402c8u;

    // 0x2402c8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2402c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2402cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2402ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2402d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2402d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2402d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2402d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2402d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2402d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2402dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2402dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2402e0: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x2402e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2402e4: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x2402E4u;
    {
        const bool branch_taken_0x2402e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2402E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2402E4u;
        // 0x2402e8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2402e4) {
            ctx->pc = 0x2403BCu;
            goto label_2403bc;
        }
    }
    ctx->pc = 0x2402ECu;
    // 0x2402ec: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2402ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2402f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2402f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2402f4: 0x2442d6a0  addiu       $v0, $v0, -0x2960
    ctx->pc = 0x2402f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956704));
    // 0x2402f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2402f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2402fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2402fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x240300: 0x800008  jr          $a0
    ctx->pc = 0x240300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x240308u: goto label_240308;
            case 0x240318u: goto label_240318;
            case 0x240328u: goto label_240328;
            case 0x240338u: goto label_240338;
            case 0x240348u: goto label_240348;
            case 0x240358u: goto label_240358;
            case 0x240368u: goto label_240368;
            case 0x240378u: goto label_240378;
            case 0x240388u: goto label_240388;
            case 0x240398u: goto label_240398;
            case 0x2403A4u: goto label_2403a4;
            case 0x2403BCu: goto label_2403bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240300u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x240308u;
label_240308:
    // 0x240308: 0xc08fefc  jal         func_23FBF0
    ctx->pc = 0x240308u;
    SET_GPR_U32(ctx, 31, 0x240310u);
    ctx->pc = 0x23FBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FBF0u, 0x240308u, 0x240310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240310u;
label_240310:
    // 0x240310: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x240310u;
    {
        const bool branch_taken_0x240310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240310u;
        // 0x240314: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240310) {
            ctx->pc = 0x2403C8u;
            goto label_2403c8;
        }
    }
    ctx->pc = 0x240318u;
label_240318:
    // 0x240318: 0xc08fefe  jal         func_23FBF8
    ctx->pc = 0x240318u;
    SET_GPR_U32(ctx, 31, 0x240320u);
    ctx->pc = 0x23FBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FBF8u, 0x240318u, 0x240320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240320u;
label_240320:
    // 0x240320: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x240320u;
    {
        const bool branch_taken_0x240320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240320u;
        // 0x240324: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240320) {
            ctx->pc = 0x2403C4u;
            goto label_2403c4;
        }
    }
    ctx->pc = 0x240328u;
label_240328:
    // 0x240328: 0xc08ff34  jal         func_23FCD0
    ctx->pc = 0x240328u;
    SET_GPR_U32(ctx, 31, 0x240330u);
    ctx->pc = 0x24032Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240328u;
    // 0x24032c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23FCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FCD0u, 0x240328u, 0x240330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240330u;
label_240330:
    // 0x240330: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x240330u;
    {
        const bool branch_taken_0x240330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240330u;
        // 0x240334: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240330) {
            ctx->pc = 0x2403C8u;
            goto label_2403c8;
        }
    }
    ctx->pc = 0x240338u;
label_240338:
    // 0x240338: 0xc08ff8e  jal         func_23FE38
    ctx->pc = 0x240338u;
    SET_GPR_U32(ctx, 31, 0x240340u);
    ctx->pc = 0x24033Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240338u;
    // 0x24033c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23FE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FE38u, 0x240338u, 0x240340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240340u;
label_240340:
    // 0x240340: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x240340u;
    {
        const bool branch_taken_0x240340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240340u;
        // 0x240344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240340) {
            ctx->pc = 0x2403C8u;
            goto label_2403c8;
        }
    }
    ctx->pc = 0x240348u;
label_240348:
    // 0x240348: 0xc08ff98  jal         func_23FE60
    ctx->pc = 0x240348u;
    SET_GPR_U32(ctx, 31, 0x240350u);
    ctx->pc = 0x23FE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FE60u, 0x240348u, 0x240350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240350u;
label_240350:
    // 0x240350: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x240350u;
    {
        const bool branch_taken_0x240350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240350u;
        // 0x240354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240350) {
            ctx->pc = 0x2403C8u;
            goto label_2403c8;
        }
    }
    ctx->pc = 0x240358u;
label_240358:
    // 0x240358: 0xc090044  jal         func_240110
    ctx->pc = 0x240358u;
    SET_GPR_U32(ctx, 31, 0x240360u);
    ctx->pc = 0x240110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240110u, 0x240358u, 0x240360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240360u;
label_240360:
    // 0x240360: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x240360u;
    {
        const bool branch_taken_0x240360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240360u;
        // 0x240364: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240360) {
            ctx->pc = 0x2403C4u;
            goto label_2403c4;
        }
    }
    ctx->pc = 0x240368u;
label_240368:
    // 0x240368: 0xc090050  jal         func_240140
    ctx->pc = 0x240368u;
    SET_GPR_U32(ctx, 31, 0x240370u);
    ctx->pc = 0x240140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240140u, 0x240368u, 0x240370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240370u;
label_240370:
    // 0x240370: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x240370u;
    {
        const bool branch_taken_0x240370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240370u;
        // 0x240374: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240370) {
            ctx->pc = 0x2403C4u;
            goto label_2403c4;
        }
    }
    ctx->pc = 0x240378u;
label_240378:
    // 0x240378: 0xc090058  jal         func_240160
    ctx->pc = 0x240378u;
    SET_GPR_U32(ctx, 31, 0x240380u);
    ctx->pc = 0x240160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240160u, 0x240378u, 0x240380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240380u;
label_240380:
    // 0x240380: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x240380u;
    {
        const bool branch_taken_0x240380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240380u;
        // 0x240384: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240380) {
            ctx->pc = 0x2403C4u;
            goto label_2403c4;
        }
    }
    ctx->pc = 0x240388u;
label_240388:
    // 0x240388: 0xc090066  jal         func_240198
    ctx->pc = 0x240388u;
    SET_GPR_U32(ctx, 31, 0x240390u);
    ctx->pc = 0x240198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240198u, 0x240388u, 0x240390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240390u;
label_240390:
    // 0x240390: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x240390u;
    {
        const bool branch_taken_0x240390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240390u;
        // 0x240394: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240390) {
            ctx->pc = 0x2403C4u;
            goto label_2403c4;
        }
    }
    ctx->pc = 0x240398u;
label_240398:
    // 0x240398: 0x8f82df6c  lw          $v0, -0x2094($gp)
    ctx->pc = 0x240398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958956)));
    // 0x24039c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x24039Cu;
    {
        const bool branch_taken_0x24039c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2403A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24039Cu;
        // 0x2403a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24039c) {
            ctx->pc = 0x2403C4u;
            goto label_2403c4;
        }
    }
    ctx->pc = 0x2403A4u;
label_2403a4:
    // 0x2403a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2403a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2403a8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2403a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2403ac: 0xc090070  jal         func_2401C0
    ctx->pc = 0x2403ACu;
    SET_GPR_U32(ctx, 31, 0x2403B4u);
    ctx->pc = 0x2403B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2403ACu;
    // 0x2403b0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2401C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2401C0u, 0x2403ACu, 0x2403B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2403B4u;
label_2403b4:
    // 0x2403b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2403B4u;
    {
        const bool branch_taken_0x2403b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2403B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2403B4u;
        // 0x2403b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2403b4) {
            ctx->pc = 0x2403C4u;
            goto label_2403c4;
        }
    }
    ctx->pc = 0x2403BCu;
label_2403bc:
    // 0x2403bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2403BCu;
    {
        const bool branch_taken_0x2403bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2403C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2403BCu;
        // 0x2403c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2403bc) {
            ctx->pc = 0x2403C8u;
            goto label_2403c8;
        }
    }
    ctx->pc = 0x2403C4u;
label_2403c4:
    // 0x2403c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2403c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2403c8:
    // 0x2403c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2403c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2403cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2403ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2403d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2403D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2403D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2403D0u;
        // 0x2403d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2403D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2403D8u;
}
