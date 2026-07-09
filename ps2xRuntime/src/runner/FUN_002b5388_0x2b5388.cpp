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

// Function: FUN_002b5388
// Address: 0x2b5388 - 0x2b54d8
void FUN_002b5388_0x2b5388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5388_0x2b5388");
#endif

    switch (ctx->pc) {
        case 0x2b53d4u: goto label_2b53d4;
        case 0x2b53e4u: goto label_2b53e4;
        case 0x2b5400u: goto label_2b5400;
        case 0x2b5418u: goto label_2b5418;
        case 0x2b5430u: goto label_2b5430;
        case 0x2b5440u: goto label_2b5440;
        case 0x2b5460u: goto label_2b5460;
        case 0x2b5474u: goto label_2b5474;
        case 0x2b5484u: goto label_2b5484;
        case 0x2b5494u: goto label_2b5494;
        case 0x2b54a4u: goto label_2b54a4;
        case 0x2b54b4u: goto label_2b54b4;
        default: break;
    }

    ctx->pc = 0x2b5388u;

    // 0x2b5388: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b5388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b538c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b538cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b5390: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b5390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b5394: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b5394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b5398: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b5398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b539c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b539cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b53a0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2b53a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b53a4: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x2b53a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2b53a8: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2B53A8u;
    {
        const bool branch_taken_0x2b53a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B53ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B53A8u;
        // 0x2b53ac: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b53a8) {
            ctx->pc = 0x2B54BCu;
            goto label_2b54bc;
        }
    }
    ctx->pc = 0x2B53B0u;
    // 0x2b53b0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b53b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b53b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b53b8: 0x24422940  addiu       $v0, $v0, 0x2940
    ctx->pc = 0x2b53b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10560));
    // 0x2b53bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b53bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b53c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b53c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b53c4: 0x800008  jr          $a0
    ctx->pc = 0x2B53C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B53CCu: goto label_2b53cc;
            case 0x2B53DCu: goto label_2b53dc;
            case 0x2B53ECu: goto label_2b53ec;
            case 0x2B5408u: goto label_2b5408;
            case 0x2B5420u: goto label_2b5420;
            case 0x2B5438u: goto label_2b5438;
            case 0x2B5448u: goto label_2b5448;
            case 0x2B5468u: goto label_2b5468;
            case 0x2B547Cu: goto label_2b547c;
            case 0x2B548Cu: goto label_2b548c;
            case 0x2B549Cu: goto label_2b549c;
            case 0x2B54ACu: goto label_2b54ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B53C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B53CCu;
label_2b53cc:
    // 0x2b53cc: 0xc0ad2ec  jal         func_2B4BB0
    ctx->pc = 0x2B53CCu;
    SET_GPR_U32(ctx, 31, 0x2B53D4u);
    ctx->pc = 0x2B4BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4BB0u, 0x2B53CCu, 0x2B53D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B53D4u;
label_2b53d4:
    // 0x2b53d4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2B53D4u;
    {
        const bool branch_taken_0x2b53d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B53D4u;
        // 0x2b53d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b53d4) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B53DCu;
label_2b53dc:
    // 0x2b53dc: 0xc0ad30a  jal         func_2B4C28
    ctx->pc = 0x2B53DCu;
    SET_GPR_U32(ctx, 31, 0x2B53E4u);
    ctx->pc = 0x2B4C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4C28u, 0x2B53DCu, 0x2B53E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B53E4u;
label_2b53e4:
    // 0x2b53e4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2B53E4u;
    {
        const bool branch_taken_0x2b53e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B53E4u;
        // 0x2b53e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b53e4) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B53ECu;
label_2b53ec:
    // 0x2b53ec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b53ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b53f0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b53f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b53f4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b53f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b53f8: 0xc0ad31e  jal         func_2B4C78
    ctx->pc = 0x2B53F8u;
    SET_GPR_U32(ctx, 31, 0x2B5400u);
    ctx->pc = 0x2B53FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B53F8u;
    // 0x2b53fc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4C78u, 0x2B53F8u, 0x2B5400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5400u;
label_2b5400:
    // 0x2b5400: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B5400u;
    {
        const bool branch_taken_0x2b5400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5400u;
        // 0x2b5404: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5400) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B5408u;
label_2b5408:
    // 0x2b5408: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2b5408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b540c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2b540cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b5410: 0xc0ad382  jal         func_2B4E08
    ctx->pc = 0x2B5410u;
    SET_GPR_U32(ctx, 31, 0x2B5418u);
    ctx->pc = 0x2B5414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5410u;
    // 0x2b5414: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4E08u, 0x2B5410u, 0x2B5418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5418u;
label_2b5418:
    // 0x2b5418: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2B5418u;
    {
        const bool branch_taken_0x2b5418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5418u;
        // 0x2b541c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5418) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B5420u;
label_2b5420:
    // 0x2b5420: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2b5420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b5424: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2b5424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b5428: 0xc0ad394  jal         func_2B4E50
    ctx->pc = 0x2B5428u;
    SET_GPR_U32(ctx, 31, 0x2B5430u);
    ctx->pc = 0x2B542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5428u;
    // 0x2b542c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4E50u, 0x2B5428u, 0x2B5430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5430u;
label_2b5430:
    // 0x2b5430: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2B5430u;
    {
        const bool branch_taken_0x2b5430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5430u;
        // 0x2b5434: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5430) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B5438u;
label_2b5438:
    // 0x2b5438: 0xc0ad3b4  jal         func_2B4ED0
    ctx->pc = 0x2B5438u;
    SET_GPR_U32(ctx, 31, 0x2B5440u);
    ctx->pc = 0x2B543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5438u;
    // 0x2b543c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4ED0u, 0x2B5438u, 0x2B5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5440u;
label_2b5440:
    // 0x2b5440: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2B5440u;
    {
        const bool branch_taken_0x2b5440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5440u;
        // 0x2b5444: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5440) {
            ctx->pc = 0x2B54C4u;
            goto label_2b54c4;
        }
    }
    ctx->pc = 0x2B5448u;
label_2b5448:
    // 0x2b5448: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2b5448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b544c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b544cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b5450: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b5450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b5454: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b5454u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b5458: 0xc0ad41a  jal         func_2B5068
    ctx->pc = 0x2B5458u;
    SET_GPR_U32(ctx, 31, 0x2B5460u);
    ctx->pc = 0x2B545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5458u;
    // 0x2b545c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5068u, 0x2B5458u, 0x2B5460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5460u;
label_2b5460:
    // 0x2b5460: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2B5460u;
    {
        const bool branch_taken_0x2b5460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5460u;
        // 0x2b5464: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5460) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B5468u;
label_2b5468:
    // 0x2b5468: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b5468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b546c: 0xc0ad43e  jal         func_2B50F8
    ctx->pc = 0x2B546Cu;
    SET_GPR_U32(ctx, 31, 0x2B5474u);
    ctx->pc = 0x2B5470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B546Cu;
    // 0x2b5470: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B50F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B50F8u, 0x2B546Cu, 0x2B5474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5474u;
label_2b5474:
    // 0x2b5474: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B5474u;
    {
        const bool branch_taken_0x2b5474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5474u;
        // 0x2b5478: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5474) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B547Cu;
label_2b547c:
    // 0x2b547c: 0xc0ad456  jal         func_2B5158
    ctx->pc = 0x2B547Cu;
    SET_GPR_U32(ctx, 31, 0x2B5484u);
    ctx->pc = 0x2B5480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B547Cu;
    // 0x2b5480: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5158u, 0x2B547Cu, 0x2B5484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5484u;
label_2b5484:
    // 0x2b5484: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B5484u;
    {
        const bool branch_taken_0x2b5484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5484u;
        // 0x2b5488: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5484) {
            ctx->pc = 0x2B54C4u;
            goto label_2b54c4;
        }
    }
    ctx->pc = 0x2B548Cu;
label_2b548c:
    // 0x2b548c: 0xc0ad46c  jal         func_2B51B0
    ctx->pc = 0x2B548Cu;
    SET_GPR_U32(ctx, 31, 0x2B5494u);
    ctx->pc = 0x2B51B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B51B0u, 0x2B548Cu, 0x2B5494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5494u;
label_2b5494:
    // 0x2b5494: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B5494u;
    {
        const bool branch_taken_0x2b5494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5494u;
        // 0x2b5498: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5494) {
            ctx->pc = 0x2B54C4u;
            goto label_2b54c4;
        }
    }
    ctx->pc = 0x2B549Cu;
label_2b549c:
    // 0x2b549c: 0xc0ad4be  jal         func_2B52F8
    ctx->pc = 0x2B549Cu;
    SET_GPR_U32(ctx, 31, 0x2B54A4u);
    ctx->pc = 0x2B52F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B52F8u, 0x2B549Cu, 0x2B54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B54A4u;
label_2b54a4:
    // 0x2b54a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B54A4u;
    {
        const bool branch_taken_0x2b54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B54A4u;
        // 0x2b54a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b54a4) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B54ACu;
label_2b54ac:
    // 0x2b54ac: 0xc0ae05a  jal         func_2B8168
    ctx->pc = 0x2B54ACu;
    SET_GPR_U32(ctx, 31, 0x2B54B4u);
    ctx->pc = 0x2B8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8168u, 0x2B54ACu, 0x2B54B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B54B4u;
label_2b54b4:
    // 0x2b54b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B54B4u;
    {
        const bool branch_taken_0x2b54b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B54B4u;
        // 0x2b54b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b54b4) {
            ctx->pc = 0x2B54C4u;
            goto label_2b54c4;
        }
    }
    ctx->pc = 0x2B54BCu;
label_2b54bc:
    // 0x2b54bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B54BCu;
    {
        const bool branch_taken_0x2b54bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B54C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B54BCu;
        // 0x2b54c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b54bc) {
            ctx->pc = 0x2B54C8u;
            goto label_2b54c8;
        }
    }
    ctx->pc = 0x2B54C4u;
label_2b54c4:
    // 0x2b54c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b54c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b54c8:
    // 0x2b54c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b54c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b54cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b54ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b54d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B54D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B54D0u;
        // 0x2b54d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B54D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B54D8u;
}
