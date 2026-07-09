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

// Function: FUN_00249328
// Address: 0x249328 - 0x249470
void FUN_00249328_0x249328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00249328_0x249328");
#endif

    switch (ctx->pc) {
        case 0x249378u: goto label_249378;
        case 0x249390u: goto label_249390;
        case 0x2493b4u: goto label_2493b4;
        case 0x2493ccu: goto label_2493cc;
        case 0x2493dcu: goto label_2493dc;
        case 0x2493ecu: goto label_2493ec;
        case 0x249404u: goto label_249404;
        case 0x24941cu: goto label_24941c;
        case 0x249434u: goto label_249434;
        case 0x24944cu: goto label_24944c;
        default: break;
    }

    ctx->pc = 0x249328u;

    // 0x249328: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x249328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24932c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24932cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249330: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x249330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x249334: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x249334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x249338: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x249338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24933c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24933cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x249340: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x249340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x249344: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x249344u;
    {
        const bool branch_taken_0x249344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x249348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249344u;
        // 0x249348: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249344) {
            ctx->pc = 0x249454u;
            goto label_249454;
        }
    }
    ctx->pc = 0x24934Cu;
    // 0x24934c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24934cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x249350: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x249350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x249354: 0x24420650  addiu       $v0, $v0, 0x650
    ctx->pc = 0x249354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1616));
    // 0x249358: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x249358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24935c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24935cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x249360: 0x800008  jr          $a0
    ctx->pc = 0x249360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x249368u: goto label_249368;
            case 0x249380u: goto label_249380;
            case 0x249398u: goto label_249398;
            case 0x2493A4u: goto label_2493a4;
            case 0x2493BCu: goto label_2493bc;
            case 0x2493D4u: goto label_2493d4;
            case 0x2493E4u: goto label_2493e4;
            case 0x2493F4u: goto label_2493f4;
            case 0x24940Cu: goto label_24940c;
            case 0x249424u: goto label_249424;
            case 0x24943Cu: goto label_24943c;
            case 0x249454u: goto label_249454;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249360u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x249368u;
label_249368:
    // 0x249368: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x249368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24936c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24936cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249370: 0xc0a1522  jal         func_285488
    ctx->pc = 0x249370u;
    SET_GPR_U32(ctx, 31, 0x249378u);
    ctx->pc = 0x249374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249370u;
    // 0x249374: 0x34840019  ori         $a0, $a0, 0x19 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x249370u, 0x249378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249378u;
label_249378:
    // 0x249378: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x249378u;
    {
        const bool branch_taken_0x249378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249378u;
        // 0x24937c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249378) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x249380u;
label_249380:
    // 0x249380: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x249380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x249384: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x249384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249388: 0xc0a1522  jal         func_285488
    ctx->pc = 0x249388u;
    SET_GPR_U32(ctx, 31, 0x249390u);
    ctx->pc = 0x24938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249388u;
    // 0x24938c: 0x34840014  ori         $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x249388u, 0x249390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249390u;
label_249390:
    // 0x249390: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x249390u;
    {
        const bool branch_taken_0x249390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249390u;
        // 0x249394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249390) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x249398u;
label_249398:
    // 0x249398: 0x8f82e3a0  lw          $v0, -0x1C60($gp)
    ctx->pc = 0x249398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960032)));
    // 0x24939c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x24939Cu;
    {
        const bool branch_taken_0x24939c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2493A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24939Cu;
        // 0x2493a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24939c) {
            ctx->pc = 0x24945Cu;
            goto label_24945c;
        }
    }
    ctx->pc = 0x2493A4u;
label_2493a4:
    // 0x2493a4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2493a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2493a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2493a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493ac: 0xc0a1522  jal         func_285488
    ctx->pc = 0x2493ACu;
    SET_GPR_U32(ctx, 31, 0x2493B4u);
    ctx->pc = 0x2493B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2493ACu;
    // 0x2493b0: 0x3484000f  ori         $a0, $a0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x2493ACu, 0x2493B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2493B4u;
label_2493b4:
    // 0x2493b4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2493B4u;
    {
        const bool branch_taken_0x2493b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2493B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2493B4u;
        // 0x2493b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2493b4) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x2493BCu;
label_2493bc:
    // 0x2493bc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2493bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2493c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2493c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493c4: 0xc0a1522  jal         func_285488
    ctx->pc = 0x2493C4u;
    SET_GPR_U32(ctx, 31, 0x2493CCu);
    ctx->pc = 0x2493C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2493C4u;
    // 0x2493c8: 0x34840010  ori         $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x2493C4u, 0x2493CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2493CCu;
label_2493cc:
    // 0x2493cc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2493CCu;
    {
        const bool branch_taken_0x2493cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2493D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2493CCu;
        // 0x2493d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2493cc) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x2493D4u;
label_2493d4:
    // 0x2493d4: 0xc0a0fc0  jal         func_283F00
    ctx->pc = 0x2493D4u;
    SET_GPR_U32(ctx, 31, 0x2493DCu);
    ctx->pc = 0x283F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283F00u, 0x2493D4u, 0x2493DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2493DCu;
label_2493dc:
    // 0x2493dc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2493DCu;
    {
        const bool branch_taken_0x2493dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2493E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2493DCu;
        // 0x2493e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2493dc) {
            ctx->pc = 0x24945Cu;
            goto label_24945c;
        }
    }
    ctx->pc = 0x2493E4u;
label_2493e4:
    // 0x2493e4: 0xc0a0fce  jal         func_283F38
    ctx->pc = 0x2493E4u;
    SET_GPR_U32(ctx, 31, 0x2493ECu);
    ctx->pc = 0x283F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283F38u, 0x2493E4u, 0x2493ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2493ECu;
label_2493ec:
    // 0x2493ec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2493ECu;
    {
        const bool branch_taken_0x2493ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2493F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2493ECu;
        // 0x2493f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2493ec) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x2493F4u;
label_2493f4:
    // 0x2493f4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2493f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2493f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2493f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493fc: 0xc0a1522  jal         func_285488
    ctx->pc = 0x2493FCu;
    SET_GPR_U32(ctx, 31, 0x249404u);
    ctx->pc = 0x249400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2493FCu;
    // 0x249400: 0x34840016  ori         $a0, $a0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x2493FCu, 0x249404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249404u;
label_249404:
    // 0x249404: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x249404u;
    {
        const bool branch_taken_0x249404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249404u;
        // 0x249408: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249404) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x24940Cu;
label_24940c:
    // 0x24940c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24940cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x249410: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x249410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249414: 0xc0a1522  jal         func_285488
    ctx->pc = 0x249414u;
    SET_GPR_U32(ctx, 31, 0x24941Cu);
    ctx->pc = 0x249418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249414u;
    // 0x249418: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x249414u, 0x24941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24941Cu;
label_24941c:
    // 0x24941c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24941Cu;
    {
        const bool branch_taken_0x24941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24941Cu;
        // 0x249420: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24941c) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x249424u;
label_249424:
    // 0x249424: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x249424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x249428: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x249428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24942c: 0xc0a1522  jal         func_285488
    ctx->pc = 0x24942Cu;
    SET_GPR_U32(ctx, 31, 0x249434u);
    ctx->pc = 0x249430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24942Cu;
    // 0x249430: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x24942Cu, 0x249434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249434u;
label_249434:
    // 0x249434: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x249434u;
    {
        const bool branch_taken_0x249434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249434u;
        // 0x249438: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249434) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x24943Cu;
label_24943c:
    // 0x24943c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24943cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x249440: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x249440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249444: 0xc0a1522  jal         func_285488
    ctx->pc = 0x249444u;
    SET_GPR_U32(ctx, 31, 0x24944Cu);
    ctx->pc = 0x249448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249444u;
    // 0x249448: 0x3484001d  ori         $a0, $a0, 0x1D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29);
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x249444u, 0x24944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24944Cu;
label_24944c:
    // 0x24944c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24944Cu;
    {
        const bool branch_taken_0x24944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24944Cu;
        // 0x249450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24944c) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x249454u;
label_249454:
    // 0x249454: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x249454u;
    {
        const bool branch_taken_0x249454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249454u;
        // 0x249458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249454) {
            ctx->pc = 0x249460u;
            goto label_249460;
        }
    }
    ctx->pc = 0x24945Cu;
label_24945c:
    // 0x24945c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24945cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_249460:
    // 0x249460: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x249460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249468: 0x3e00008  jr          $ra
    ctx->pc = 0x249468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249468u;
        // 0x24946c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249470u;
}
