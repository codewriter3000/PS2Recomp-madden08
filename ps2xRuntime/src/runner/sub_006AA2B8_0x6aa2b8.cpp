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

// Function: sub_006AA2B8
// Address: 0x6aa2b8 - 0x6aa488
void sub_006AA2B8_0x6aa2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AA2B8_0x6aa2b8");
#endif

    switch (ctx->pc) {
        case 0x6aa304u: goto label_6aa304;
        case 0x6aa314u: goto label_6aa314;
        case 0x6aa324u: goto label_6aa324;
        case 0x6aa33cu: goto label_6aa33c;
        case 0x6aa34cu: goto label_6aa34c;
        case 0x6aa35cu: goto label_6aa35c;
        case 0x6aa374u: goto label_6aa374;
        case 0x6aa388u: goto label_6aa388;
        case 0x6aa3a8u: goto label_6aa3a8;
        case 0x6aa3b8u: goto label_6aa3b8;
        case 0x6aa3d0u: goto label_6aa3d0;
        case 0x6aa3e0u: goto label_6aa3e0;
        case 0x6aa408u: goto label_6aa408;
        case 0x6aa424u: goto label_6aa424;
        case 0x6aa434u: goto label_6aa434;
        case 0x6aa444u: goto label_6aa444;
        case 0x6aa458u: goto label_6aa458;
        default: break;
    }

    ctx->pc = 0x6aa2b8u;

    // 0x6aa2b8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6aa2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6aa2bc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6aa2bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6aa2c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6aa2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6aa2c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6aa2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6aa2c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6aa2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6aa2cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aa2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aa2d0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6aa2d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa2d4: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x6aa2d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6aa2d8: 0x10600063  beqz        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x6AA2D8u;
    {
        const bool branch_taken_0x6aa2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA2D8u;
        // 0x6aa2dc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa2d8) {
            ctx->pc = 0x6AA468u;
            goto label_6aa468;
        }
    }
    ctx->pc = 0x6AA2E0u;
    // 0x6aa2e0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6aa2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6aa2e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6aa2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6aa2e8: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x6aa2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x6aa2ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6aa2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6aa2f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6aa2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aa2f4: 0x800008  jr          $a0
    ctx->pc = 0x6AA2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6AA2FCu: goto label_6aa2fc;
            case 0x6AA30Cu: goto label_6aa30c;
            case 0x6AA31Cu: goto label_6aa31c;
            case 0x6AA32Cu: goto label_6aa32c;
            case 0x6AA344u: goto label_6aa344;
            case 0x6AA354u: goto label_6aa354;
            case 0x6AA364u: goto label_6aa364;
            case 0x6AA37Cu: goto label_6aa37c;
            case 0x6AA390u: goto label_6aa390;
            case 0x6AA3B0u: goto label_6aa3b0;
            case 0x6AA3C0u: goto label_6aa3c0;
            case 0x6AA3D8u: goto label_6aa3d8;
            case 0x6AA3E8u: goto label_6aa3e8;
            case 0x6AA410u: goto label_6aa410;
            case 0x6AA42Cu: goto label_6aa42c;
            case 0x6AA43Cu: goto label_6aa43c;
            case 0x6AA44Cu: goto label_6aa44c;
            case 0x6AA468u: goto label_6aa468;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA2F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6AA2FCu;
label_6aa2fc:
    // 0x6aa2fc: 0xc1aa6fc  jal         func_6A9BF0
    ctx->pc = 0x6AA2FCu;
    SET_GPR_U32(ctx, 31, 0x6AA304u);
    ctx->pc = 0x6A9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9BF0u, 0x6AA2FCu, 0x6AA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA304u;
label_6aa304:
    // 0x6aa304: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x6AA304u;
    {
        const bool branch_taken_0x6aa304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA304u;
        // 0x6aa308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa304) {
            ctx->pc = 0x6AA474u;
            goto label_6aa474;
        }
    }
    ctx->pc = 0x6AA30Cu;
label_6aa30c:
    // 0x6aa30c: 0xc1aa70c  jal         func_6A9C30
    ctx->pc = 0x6AA30Cu;
    SET_GPR_U32(ctx, 31, 0x6AA314u);
    ctx->pc = 0x6A9C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9C30u, 0x6AA30Cu, 0x6AA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA314u;
label_6aa314:
    // 0x6aa314: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6AA314u;
    {
        const bool branch_taken_0x6aa314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA314u;
        // 0x6aa318: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa314) {
            ctx->pc = 0x6AA474u;
            goto label_6aa474;
        }
    }
    ctx->pc = 0x6AA31Cu;
label_6aa31c:
    // 0x6aa31c: 0xc1aa716  jal         func_6A9C58
    ctx->pc = 0x6AA31Cu;
    SET_GPR_U32(ctx, 31, 0x6AA324u);
    ctx->pc = 0x6A9C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9C58u, 0x6AA31Cu, 0x6AA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA324u;
label_6aa324:
    // 0x6aa324: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6AA324u;
    {
        const bool branch_taken_0x6aa324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA324u;
        // 0x6aa328: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa324) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA32Cu;
label_6aa32c:
    // 0x6aa32c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x6aa32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6aa330: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6aa330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6aa334: 0xc1aa734  jal         func_6A9CD0
    ctx->pc = 0x6AA334u;
    SET_GPR_U32(ctx, 31, 0x6AA33Cu);
    ctx->pc = 0x6AA338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA334u;
    // 0x6aa338: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9CD0u, 0x6AA334u, 0x6AA33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA33Cu;
label_6aa33c:
    // 0x6aa33c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6AA33Cu;
    {
        const bool branch_taken_0x6aa33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA33Cu;
        // 0x6aa340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa33c) {
            ctx->pc = 0x6AA474u;
            goto label_6aa474;
        }
    }
    ctx->pc = 0x6AA344u;
label_6aa344:
    // 0x6aa344: 0xc1aa788  jal         func_6A9E20
    ctx->pc = 0x6AA344u;
    SET_GPR_U32(ctx, 31, 0x6AA34Cu);
    ctx->pc = 0x6AA348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA344u;
    // 0x6aa348: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9E20u, 0x6AA344u, 0x6AA34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA34Cu;
label_6aa34c:
    // 0x6aa34c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6AA34Cu;
    {
        const bool branch_taken_0x6aa34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA34Cu;
        // 0x6aa350: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa34c) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA354u;
label_6aa354:
    // 0x6aa354: 0xc1aa7b4  jal         func_6A9ED0
    ctx->pc = 0x6AA354u;
    SET_GPR_U32(ctx, 31, 0x6AA35Cu);
    ctx->pc = 0x6A9ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9ED0u, 0x6AA354u, 0x6AA35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA35Cu;
label_6aa35c:
    // 0x6aa35c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6AA35Cu;
    {
        const bool branch_taken_0x6aa35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA35Cu;
        // 0x6aa360: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa35c) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA364u;
label_6aa364:
    // 0x6aa364: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x6aa364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6aa368: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6aa368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6aa36c: 0xc1aa7b6  jal         func_6A9ED8
    ctx->pc = 0x6AA36Cu;
    SET_GPR_U32(ctx, 31, 0x6AA374u);
    ctx->pc = 0x6AA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA36Cu;
    // 0x6aa370: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9ED8u, 0x6AA36Cu, 0x6AA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA374u;
label_6aa374:
    // 0x6aa374: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6AA374u;
    {
        const bool branch_taken_0x6aa374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA374u;
        // 0x6aa378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa374) {
            ctx->pc = 0x6AA474u;
            goto label_6aa474;
        }
    }
    ctx->pc = 0x6AA37Cu;
label_6aa37c:
    // 0x6aa37c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6aa37cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6aa380: 0xc1aa7c2  jal         func_6A9F08
    ctx->pc = 0x6AA380u;
    SET_GPR_U32(ctx, 31, 0x6AA388u);
    ctx->pc = 0x6AA384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA380u;
    // 0x6aa384: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9F08u, 0x6AA380u, 0x6AA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA388u;
label_6aa388:
    // 0x6aa388: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6AA388u;
    {
        const bool branch_taken_0x6aa388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA388u;
        // 0x6aa38c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa388) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA390u;
label_6aa390:
    // 0x6aa390: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x6aa390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6aa394: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6aa394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6aa398: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6aa398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6aa39c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6aa39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6aa3a0: 0xc1aa7c8  jal         func_6A9F20
    ctx->pc = 0x6AA3A0u;
    SET_GPR_U32(ctx, 31, 0x6AA3A8u);
    ctx->pc = 0x6AA3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA3A0u;
    // 0x6aa3a4: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9F20u, 0x6AA3A0u, 0x6AA3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA3A8u;
label_6aa3a8:
    // 0x6aa3a8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6AA3A8u;
    {
        const bool branch_taken_0x6aa3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA3A8u;
        // 0x6aa3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa3a8) {
            ctx->pc = 0x6AA474u;
            goto label_6aa474;
        }
    }
    ctx->pc = 0x6AA3B0u;
label_6aa3b0:
    // 0x6aa3b0: 0xc1aa7e8  jal         func_6A9FA0
    ctx->pc = 0x6AA3B0u;
    SET_GPR_U32(ctx, 31, 0x6AA3B8u);
    ctx->pc = 0x6A9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9FA0u, 0x6AA3B0u, 0x6AA3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA3B8u;
label_6aa3b8:
    // 0x6aa3b8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6AA3B8u;
    {
        const bool branch_taken_0x6aa3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA3B8u;
        // 0x6aa3bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa3b8) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA3C0u;
label_6aa3c0:
    // 0x6aa3c0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x6aa3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6aa3c4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6aa3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6aa3c8: 0xc1aa7f2  jal         func_6A9FC8
    ctx->pc = 0x6AA3C8u;
    SET_GPR_U32(ctx, 31, 0x6AA3D0u);
    ctx->pc = 0x6AA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA3C8u;
    // 0x6aa3cc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9FC8u, 0x6AA3C8u, 0x6AA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA3D0u;
label_6aa3d0:
    // 0x6aa3d0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6AA3D0u;
    {
        const bool branch_taken_0x6aa3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA3D0u;
        // 0x6aa3d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa3d0) {
            ctx->pc = 0x6AA474u;
            goto label_6aa474;
        }
    }
    ctx->pc = 0x6AA3D8u;
label_6aa3d8:
    // 0x6aa3d8: 0xc1aa80e  jal         func_6AA038
    ctx->pc = 0x6AA3D8u;
    SET_GPR_U32(ctx, 31, 0x6AA3E0u);
    ctx->pc = 0x6AA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA3D8u;
    // 0x6aa3dc: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA038u, 0x6AA3D8u, 0x6AA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA3E0u;
label_6aa3e0:
    // 0x6aa3e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6AA3E0u;
    {
        const bool branch_taken_0x6aa3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA3E0u;
        // 0x6aa3e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa3e0) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA3E8u;
label_6aa3e8:
    // 0x6aa3e8: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x6aa3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6aa3ec: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x6aa3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6aa3f0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6aa3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6aa3f4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6aa3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6aa3f8: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6aa3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6aa3fc: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x6aa3fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6aa400: 0xc1aa822  jal         func_6AA088
    ctx->pc = 0x6AA400u;
    SET_GPR_U32(ctx, 31, 0x6AA408u);
    ctx->pc = 0x6AA404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA400u;
    // 0x6aa404: 0x8c480008  lw          $t0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA088u, 0x6AA400u, 0x6AA408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA408u;
label_6aa408:
    // 0x6aa408: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6AA408u;
    {
        const bool branch_taken_0x6aa408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA408u;
        // 0x6aa40c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa408) {
            ctx->pc = 0x6AA474u;
            goto label_6aa474;
        }
    }
    ctx->pc = 0x6AA410u;
label_6aa410:
    // 0x6aa410: 0x9107000c  lbu         $a3, 0xC($t0)
    ctx->pc = 0x6aa410u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6aa414: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6aa414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6aa418: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6aa418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6aa41c: 0xc1aa864  jal         func_6AA190
    ctx->pc = 0x6AA41Cu;
    SET_GPR_U32(ctx, 31, 0x6AA424u);
    ctx->pc = 0x6AA420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA41Cu;
    // 0x6aa420: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA190u, 0x6AA41Cu, 0x6AA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA424u;
label_6aa424:
    // 0x6aa424: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6AA424u;
    {
        const bool branch_taken_0x6aa424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA424u;
        // 0x6aa428: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa424) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA42Cu;
label_6aa42c:
    // 0x6aa42c: 0xc1aa7ea  jal         func_6A9FA8
    ctx->pc = 0x6AA42Cu;
    SET_GPR_U32(ctx, 31, 0x6AA434u);
    ctx->pc = 0x6A9FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9FA8u, 0x6AA42Cu, 0x6AA434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA434u;
label_6aa434:
    // 0x6aa434: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6AA434u;
    {
        const bool branch_taken_0x6aa434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA434u;
        // 0x6aa438: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa434) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA43Cu;
label_6aa43c:
    // 0x6aa43c: 0xc1aa7f0  jal         func_6A9FC0
    ctx->pc = 0x6AA43Cu;
    SET_GPR_U32(ctx, 31, 0x6AA444u);
    ctx->pc = 0x6A9FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9FC0u, 0x6AA43Cu, 0x6AA444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA444u;
label_6aa444:
    // 0x6aa444: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6AA444u;
    {
        const bool branch_taken_0x6aa444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA444u;
        // 0x6aa448: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa444) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA44Cu;
label_6aa44c:
    // 0x6aa44c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6aa44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6aa450: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x6AA450u;
    SET_GPR_U32(ctx, 31, 0x6AA458u);
    ctx->pc = 0x6AA454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA450u;
    // 0x6aa454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x6AA450u, 0x6AA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA458u;
label_6aa458:
    // 0x6aa458: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6aa458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6aa45c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6aa45cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6aa460: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6AA460u;
    {
        const bool branch_taken_0x6aa460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA460u;
        // 0x6aa464: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa460) {
            ctx->pc = 0x6AA470u;
            goto label_6aa470;
        }
    }
    ctx->pc = 0x6AA468u;
label_6aa468:
    // 0x6aa468: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6AA468u;
    {
        const bool branch_taken_0x6aa468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA468u;
        // 0x6aa46c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa468) {
            ctx->pc = 0x6AA474u;
            goto label_6aa474;
        }
    }
    ctx->pc = 0x6AA470u;
label_6aa470:
    // 0x6aa470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6aa470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6aa474:
    // 0x6aa474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6aa474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aa478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aa478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa47c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA47Cu;
        // 0x6aa480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA484u;
    // 0x6aa484: 0x0  nop
    ctx->pc = 0x6aa484u;
    // NOP
}
