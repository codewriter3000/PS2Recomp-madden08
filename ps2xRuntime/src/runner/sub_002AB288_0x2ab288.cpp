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

// Function: sub_002AB288
// Address: 0x2ab288 - 0x2ab4b0
void sub_002AB288_0x2ab288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AB288_0x2ab288");
#endif

    switch (ctx->pc) {
        case 0x2ab2d4u: goto label_2ab2d4;
        case 0x2ab2e4u: goto label_2ab2e4;
        case 0x2ab2f4u: goto label_2ab2f4;
        case 0x2ab304u: goto label_2ab304;
        case 0x2ab324u: goto label_2ab324;
        case 0x2ab338u: goto label_2ab338;
        case 0x2ab35cu: goto label_2ab35c;
        case 0x2ab36cu: goto label_2ab36c;
        case 0x2ab39cu: goto label_2ab39c;
        case 0x2ab3bcu: goto label_2ab3bc;
        case 0x2ab3ccu: goto label_2ab3cc;
        case 0x2ab3ecu: goto label_2ab3ec;
        case 0x2ab400u: goto label_2ab400;
        case 0x2ab440u: goto label_2ab440;
        case 0x2ab454u: goto label_2ab454;
        case 0x2ab478u: goto label_2ab478;
        case 0x2ab488u: goto label_2ab488;
        default: break;
    }

    ctx->pc = 0x2ab288u;

    // 0x2ab288: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2ab288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2ab28c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ab28cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ab290: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ab290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ab294: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ab294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ab298: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ab298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ab29c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ab29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ab2a0: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x2ab2a0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab2a4: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x2ab2a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2ab2a8: 0x10600079  beqz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x2AB2A8u;
    {
        const bool branch_taken_0x2ab2a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB2A8u;
        // 0x2ab2ac: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab2a8) {
            ctx->pc = 0x2AB490u;
            goto label_2ab490;
        }
    }
    ctx->pc = 0x2AB2B0u;
    // 0x2ab2b0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ab2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ab2b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ab2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ab2b8: 0x2442f9d0  addiu       $v0, $v0, -0x630
    ctx->pc = 0x2ab2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965712));
    // 0x2ab2bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ab2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ab2c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ab2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ab2c4: 0x800008  jr          $a0
    ctx->pc = 0x2AB2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AB2CCu: goto label_2ab2cc;
            case 0x2AB2DCu: goto label_2ab2dc;
            case 0x2AB2ECu: goto label_2ab2ec;
            case 0x2AB2FCu: goto label_2ab2fc;
            case 0x2AB30Cu: goto label_2ab30c;
            case 0x2AB32Cu: goto label_2ab32c;
            case 0x2AB340u: goto label_2ab340;
            case 0x2AB364u: goto label_2ab364;
            case 0x2AB374u: goto label_2ab374;
            case 0x2AB3A4u: goto label_2ab3a4;
            case 0x2AB3C4u: goto label_2ab3c4;
            case 0x2AB3D4u: goto label_2ab3d4;
            case 0x2AB3F4u: goto label_2ab3f4;
            case 0x2AB408u: goto label_2ab408;
            case 0x2AB448u: goto label_2ab448;
            case 0x2AB45Cu: goto label_2ab45c;
            case 0x2AB480u: goto label_2ab480;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB2C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AB2CCu;
label_2ab2cc:
    // 0x2ab2cc: 0xc0aa97c  jal         func_2AA5F0
    ctx->pc = 0x2AB2CCu;
    SET_GPR_U32(ctx, 31, 0x2AB2D4u);
    ctx->pc = 0x2AA5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA5F0u, 0x2AB2CCu, 0x2AB2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB2D4u;
label_2ab2d4:
    // 0x2ab2d4: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x2AB2D4u;
    {
        const bool branch_taken_0x2ab2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB2D4u;
        // 0x2ab2d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab2d4) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB2DCu;
label_2ab2dc:
    // 0x2ab2dc: 0xc0aa990  jal         func_2AA640
    ctx->pc = 0x2AB2DCu;
    SET_GPR_U32(ctx, 31, 0x2AB2E4u);
    ctx->pc = 0x2AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA640u, 0x2AB2DCu, 0x2AB2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB2E4u;
label_2ab2e4:
    // 0x2ab2e4: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2AB2E4u;
    {
        const bool branch_taken_0x2ab2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB2E4u;
        // 0x2ab2e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab2e4) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB2ECu;
label_2ab2ec:
    // 0x2ab2ec: 0xc0aa9a6  jal         func_2AA698
    ctx->pc = 0x2AB2ECu;
    SET_GPR_U32(ctx, 31, 0x2AB2F4u);
    ctx->pc = 0x2AA698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA698u, 0x2AB2ECu, 0x2AB2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB2F4u;
label_2ab2f4:
    // 0x2ab2f4: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x2AB2F4u;
    {
        const bool branch_taken_0x2ab2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB2F4u;
        // 0x2ab2f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab2f4) {
            ctx->pc = 0x2AB498u;
            goto label_2ab498;
        }
    }
    ctx->pc = 0x2AB2FCu;
label_2ab2fc:
    // 0x2ab2fc: 0xc0aa9a8  jal         func_2AA6A0
    ctx->pc = 0x2AB2FCu;
    SET_GPR_U32(ctx, 31, 0x2AB304u);
    ctx->pc = 0x2AA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA6A0u, 0x2AB2FCu, 0x2AB304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB304u;
label_2ab304:
    // 0x2ab304: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x2AB304u;
    {
        const bool branch_taken_0x2ab304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB304u;
        // 0x2ab308: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab304) {
            ctx->pc = 0x2AB498u;
            goto label_2ab498;
        }
    }
    ctx->pc = 0x2AB30Cu;
label_2ab30c:
    // 0x2ab30c: 0x8da20008  lw          $v0, 0x8($t5)
    ctx->pc = 0x2ab30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2ab310: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab314: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ab314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ab318: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2ab318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2ab31c: 0xc0aa9d6  jal         func_2AA758
    ctx->pc = 0x2AB31Cu;
    SET_GPR_U32(ctx, 31, 0x2AB324u);
    ctx->pc = 0x2AB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB31Cu;
    // 0x2ab320: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA758u, 0x2AB31Cu, 0x2AB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB324u;
label_2ab324:
    // 0x2ab324: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2AB324u;
    {
        const bool branch_taken_0x2ab324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB324u;
        // 0x2ab328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab324) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB32Cu;
label_2ab32c:
    // 0x2ab32c: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab32cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab330: 0xc0aaa04  jal         func_2AA810
    ctx->pc = 0x2AB330u;
    SET_GPR_U32(ctx, 31, 0x2AB338u);
    ctx->pc = 0x2AB334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB330u;
    // 0x2ab334: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA810u, 0x2AB330u, 0x2AB338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB338u;
label_2ab338:
    // 0x2ab338: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2AB338u;
    {
        const bool branch_taken_0x2ab338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB338u;
        // 0x2ab33c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab338) {
            ctx->pc = 0x2AB498u;
            goto label_2ab498;
        }
    }
    ctx->pc = 0x2AB340u;
label_2ab340:
    // 0x2ab340: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x2ab340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x2ab344: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x2ab344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2ab348: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2ab348u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ab34c: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2ab34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2ab350: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab354: 0xc0aaa26  jal         func_2AA898
    ctx->pc = 0x2AB354u;
    SET_GPR_U32(ctx, 31, 0x2AB35Cu);
    ctx->pc = 0x2AB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB354u;
    // 0x2ab358: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA898u, 0x2AB354u, 0x2AB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB35Cu;
label_2ab35c:
    // 0x2ab35c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2AB35Cu;
    {
        const bool branch_taken_0x2ab35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB35Cu;
        // 0x2ab360: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab35c) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB364u;
label_2ab364:
    // 0x2ab364: 0xc0aaa54  jal         func_2AA950
    ctx->pc = 0x2AB364u;
    SET_GPR_U32(ctx, 31, 0x2AB36Cu);
    ctx->pc = 0x2AB368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB364u;
    // 0x2ab368: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA950u, 0x2AB364u, 0x2AB36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB36Cu;
label_2ab36c:
    // 0x2ab36c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2AB36Cu;
    {
        const bool branch_taken_0x2ab36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB36Cu;
        // 0x2ab370: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab36c) {
            ctx->pc = 0x2AB498u;
            goto label_2ab498;
        }
    }
    ctx->pc = 0x2AB374u;
label_2ab374:
    // 0x2ab374: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x2ab374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x2ab378: 0x8da30010  lw          $v1, 0x10($t5)
    ctx->pc = 0x2ab378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x2ab37c: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x2ab37cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2ab380: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2ab380u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ab384: 0x8c6a0004  lw          $t2, 0x4($v1)
    ctx->pc = 0x2ab384u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2ab388: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2ab388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2ab38c: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab390: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x2ab390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2ab394: 0xc0aaa5a  jal         func_2AA968
    ctx->pc = 0x2AB394u;
    SET_GPR_U32(ctx, 31, 0x2AB39Cu);
    ctx->pc = 0x2AB398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB394u;
    // 0x2ab398: 0x8c690008  lw          $t1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA968u, 0x2AB394u, 0x2AB39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB39Cu;
label_2ab39c:
    // 0x2ab39c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2AB39Cu;
    {
        const bool branch_taken_0x2ab39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB39Cu;
        // 0x2ab3a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab39c) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB3A4u;
label_2ab3a4:
    // 0x2ab3a4: 0x8da20008  lw          $v0, 0x8($t5)
    ctx->pc = 0x2ab3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2ab3a8: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab3ac: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ab3acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ab3b0: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2ab3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2ab3b4: 0xc0aaaac  jal         func_2AAAB0
    ctx->pc = 0x2AB3B4u;
    SET_GPR_U32(ctx, 31, 0x2AB3BCu);
    ctx->pc = 0x2AB3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB3B4u;
    // 0x2ab3b8: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AAAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AAAB0u, 0x2AB3B4u, 0x2AB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB3BCu;
label_2ab3bc:
    // 0x2ab3bc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2AB3BCu;
    {
        const bool branch_taken_0x2ab3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB3BCu;
        // 0x2ab3c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab3bc) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB3C4u;
label_2ab3c4:
    // 0x2ab3c4: 0xc0aaad2  jal         func_2AAB48
    ctx->pc = 0x2AB3C4u;
    SET_GPR_U32(ctx, 31, 0x2AB3CCu);
    ctx->pc = 0x2AB3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB3C4u;
    // 0x2ab3c8: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AAB48u, 0x2AB3C4u, 0x2AB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB3CCu;
label_2ab3cc:
    // 0x2ab3cc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2AB3CCu;
    {
        const bool branch_taken_0x2ab3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB3CCu;
        // 0x2ab3d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab3cc) {
            ctx->pc = 0x2AB498u;
            goto label_2ab498;
        }
    }
    ctx->pc = 0x2AB3D4u;
label_2ab3d4:
    // 0x2ab3d4: 0x8da20008  lw          $v0, 0x8($t5)
    ctx->pc = 0x2ab3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2ab3d8: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab3dc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ab3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ab3e0: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2ab3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2ab3e4: 0xc0aaaea  jal         func_2AABA8
    ctx->pc = 0x2AB3E4u;
    SET_GPR_U32(ctx, 31, 0x2AB3ECu);
    ctx->pc = 0x2AB3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB3E4u;
    // 0x2ab3e8: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AABA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AABA8u, 0x2AB3E4u, 0x2AB3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB3ECu;
label_2ab3ec:
    // 0x2ab3ec: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2AB3ECu;
    {
        const bool branch_taken_0x2ab3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB3ECu;
        // 0x2ab3f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab3ec) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB3F4u;
label_2ab3f4:
    // 0x2ab3f4: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab3f8: 0xc0aab1c  jal         func_2AAC70
    ctx->pc = 0x2AB3F8u;
    SET_GPR_U32(ctx, 31, 0x2AB400u);
    ctx->pc = 0x2AB3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB3F8u;
    // 0x2ab3fc: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AAC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AAC70u, 0x2AB3F8u, 0x2AB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB400u;
label_2ab400:
    // 0x2ab400: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2AB400u;
    {
        const bool branch_taken_0x2ab400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB400u;
        // 0x2ab404: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab400) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB408u;
label_2ab408:
    // 0x2ab408: 0x8da30014  lw          $v1, 0x14($t5)
    ctx->pc = 0x2ab408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x2ab40c: 0x8da9000c  lw          $t1, 0xC($t5)
    ctx->pc = 0x2ab40cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x2ab410: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2ab410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2ab414: 0x8dac0010  lw          $t4, 0x10($t5)
    ctx->pc = 0x2ab414u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x2ab418: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ab418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2ab41c: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x2ab41cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ab420: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2ab420u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2ab424: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x2ab424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2ab428: 0x8d8a0004  lw          $t2, 0x4($t4)
    ctx->pc = 0x2ab428u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2ab42c: 0x8c6b0008  lw          $t3, 0x8($v1)
    ctx->pc = 0x2ab42cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ab430: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2ab430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2ab434: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab438: 0xc0aab30  jal         func_2AACC0
    ctx->pc = 0x2AB438u;
    SET_GPR_U32(ctx, 31, 0x2AB440u);
    ctx->pc = 0x2AB43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB438u;
    // 0x2ab43c: 0x8d890008  lw          $t1, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AACC0u, 0x2AB438u, 0x2AB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB440u;
label_2ab440:
    // 0x2ab440: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2AB440u;
    {
        const bool branch_taken_0x2ab440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB440u;
        // 0x2ab444: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab440) {
            ctx->pc = 0x2AB498u;
            goto label_2ab498;
        }
    }
    ctx->pc = 0x2AB448u;
label_2ab448:
    // 0x2ab448: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab44c: 0xc0aabdc  jal         func_2AAF70
    ctx->pc = 0x2AB44Cu;
    SET_GPR_U32(ctx, 31, 0x2AB454u);
    ctx->pc = 0x2AB450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB44Cu;
    // 0x2ab450: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AAF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AAF70u, 0x2AB44Cu, 0x2AB454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB454u;
label_2ab454:
    // 0x2ab454: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2AB454u;
    {
        const bool branch_taken_0x2ab454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB454u;
        // 0x2ab458: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab454) {
            ctx->pc = 0x2AB498u;
            goto label_2ab498;
        }
    }
    ctx->pc = 0x2AB45Cu;
label_2ab45c:
    // 0x2ab45c: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x2ab45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x2ab460: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x2ab460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2ab464: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2ab464u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ab468: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x2ab468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2ab46c: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x2ab46cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2ab470: 0xc0aac04  jal         func_2AB010
    ctx->pc = 0x2AB470u;
    SET_GPR_U32(ctx, 31, 0x2AB478u);
    ctx->pc = 0x2AB474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB470u;
    // 0x2ab474: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB010u, 0x2AB470u, 0x2AB478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB478u;
label_2ab478:
    // 0x2ab478: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AB478u;
    {
        const bool branch_taken_0x2ab478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB478u;
        // 0x2ab47c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab478) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB480u;
label_2ab480:
    // 0x2ab480: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AB480u;
    SET_GPR_U32(ctx, 31, 0x2AB488u);
    ctx->pc = 0x2AB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB480u;
    // 0x2ab484: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AB480u, 0x2AB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB488u;
label_2ab488:
    // 0x2ab488: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AB488u;
    {
        const bool branch_taken_0x2ab488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB488u;
        // 0x2ab48c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab488) {
            ctx->pc = 0x2AB498u;
            goto label_2ab498;
        }
    }
    ctx->pc = 0x2AB490u;
label_2ab490:
    // 0x2ab490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AB490u;
    {
        const bool branch_taken_0x2ab490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB490u;
        // 0x2ab494: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab490) {
            ctx->pc = 0x2AB49Cu;
            goto label_2ab49c;
        }
    }
    ctx->pc = 0x2AB498u;
label_2ab498:
    // 0x2ab498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ab498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ab49c:
    // 0x2ab49c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ab49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab4a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ab4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB4A4u;
        // 0x2ab4a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB4ACu;
    // 0x2ab4ac: 0x0  nop
    ctx->pc = 0x2ab4acu;
    // NOP
}
