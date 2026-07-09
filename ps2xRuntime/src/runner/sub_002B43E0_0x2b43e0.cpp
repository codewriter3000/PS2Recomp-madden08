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

// Function: sub_002B43E0
// Address: 0x2b43e0 - 0x2b4530
void sub_002B43E0_0x2b43e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B43E0_0x2b43e0");
#endif

    switch (ctx->pc) {
        case 0x2b4438u: goto label_2b4438;
        case 0x2b4454u: goto label_2b4454;
        case 0x2b4464u: goto label_2b4464;
        case 0x2b4488u: goto label_2b4488;
        case 0x2b44a8u: goto label_2b44a8;
        case 0x2b44c4u: goto label_2b44c4;
        case 0x2b44f0u: goto label_2b44f0;
        case 0x2b4508u: goto label_2b4508;
        default: break;
    }

    ctx->pc = 0x2b43e0u;

    // 0x2b43e0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b43e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b43e4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b43e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b43e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b43e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b43ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b43ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b43f0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b43f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b43f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b43f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b43f8: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2b43f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b43fc: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x2b43fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b4400: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2B4400u;
    {
        const bool branch_taken_0x2b4400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4400u;
        // 0x2b4404: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4400) {
            ctx->pc = 0x2B4510u;
            goto label_2b4510;
        }
    }
    ctx->pc = 0x2B4408u;
    // 0x2b4408: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b4408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b440c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b440cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b4410: 0x244225e0  addiu       $v0, $v0, 0x25E0
    ctx->pc = 0x2b4410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9696));
    // 0x2b4414: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4418: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b441c: 0x800008  jr          $a0
    ctx->pc = 0x2B441Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4424u: goto label_2b4424;
            case 0x2B4430u: goto label_2b4430;
            case 0x2B4440u: goto label_2b4440;
            case 0x2B445Cu: goto label_2b445c;
            case 0x2B446Cu: goto label_2b446c;
            case 0x2B4490u: goto label_2b4490;
            case 0x2B44B0u: goto label_2b44b0;
            case 0x2B44CCu: goto label_2b44cc;
            case 0x2B44F8u: goto label_2b44f8;
            case 0x2B4518u: goto label_2b4518;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B441Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4424u;
label_2b4424:
    // 0x2b4424: 0x8f820260  lw          $v0, 0x260($gp)
    ctx->pc = 0x2b4424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 608)));
    // 0x2b4428: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2B4428u;
    {
        const bool branch_taken_0x2b4428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4428u;
        // 0x2b442c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4428) {
            ctx->pc = 0x2B4518u;
            goto label_2b4518;
        }
    }
    ctx->pc = 0x2B4430u;
label_2b4430:
    // 0x2b4430: 0xc0ac944  jal         func_2B2510
    ctx->pc = 0x2B4430u;
    SET_GPR_U32(ctx, 31, 0x2B4438u);
    ctx->pc = 0x2B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2510u, 0x2B4430u, 0x2B4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4438u;
label_2b4438:
    // 0x2b4438: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B4438u;
    {
        const bool branch_taken_0x2b4438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4438u;
        // 0x2b443c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4438) {
            ctx->pc = 0x2B4518u;
            goto label_2b4518;
        }
    }
    ctx->pc = 0x2B4440u;
label_2b4440:
    // 0x2b4440: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2b4440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b4444: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b4444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b4448: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b4448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b444c: 0xc0aca26  jal         func_2B2898
    ctx->pc = 0x2B444Cu;
    SET_GPR_U32(ctx, 31, 0x2B4454u);
    ctx->pc = 0x2B4450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B444Cu;
    // 0x2b4450: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2898u, 0x2B444Cu, 0x2B4454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4454u;
label_2b4454:
    // 0x2b4454: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B4454u;
    {
        const bool branch_taken_0x2b4454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4454u;
        // 0x2b4458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4454) {
            ctx->pc = 0x2B451Cu;
            goto label_2b451c;
        }
    }
    ctx->pc = 0x2B445Cu;
label_2b445c:
    // 0x2b445c: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B445Cu;
    SET_GPR_U32(ctx, 31, 0x2B4464u);
    ctx->pc = 0x2B4460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B445Cu;
    // 0x2b4460: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B445Cu, 0x2B4464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4464u;
label_2b4464:
    // 0x2b4464: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2B4464u;
    {
        const bool branch_taken_0x2b4464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4464u;
        // 0x2b4468: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4464) {
            ctx->pc = 0x2B4518u;
            goto label_2b4518;
        }
    }
    ctx->pc = 0x2B446Cu;
label_2b446c:
    // 0x2b446c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2b446cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b4470: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b4470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4474: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b4474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b4478: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b4478u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b447c: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b447cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b4480: 0xc0aca60  jal         func_2B2980
    ctx->pc = 0x2B4480u;
    SET_GPR_U32(ctx, 31, 0x2B4488u);
    ctx->pc = 0x2B4484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4480u;
    // 0x2b4484: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2980u, 0x2B4480u, 0x2B4488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4488u;
label_2b4488:
    // 0x2b4488: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B4488u;
    {
        const bool branch_taken_0x2b4488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4488u;
        // 0x2b448c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4488) {
            ctx->pc = 0x2B451Cu;
            goto label_2b451c;
        }
    }
    ctx->pc = 0x2B4490u;
label_2b4490:
    // 0x2b4490: 0x8d28000c  lw          $t0, 0xC($t1)
    ctx->pc = 0x2b4490u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2b4494: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b4494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4498: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b4498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b449c: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b449cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b44a0: 0xc0acc2e  jal         func_2B30B8
    ctx->pc = 0x2B44A0u;
    SET_GPR_U32(ctx, 31, 0x2B44A8u);
    ctx->pc = 0x2B44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B44A0u;
    // 0x2b44a4: 0x8d270008  lw          $a3, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B30B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B30B8u, 0x2B44A0u, 0x2B44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B44A8u;
label_2b44a8:
    // 0x2b44a8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2B44A8u;
    {
        const bool branch_taken_0x2b44a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B44A8u;
        // 0x2b44ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b44a8) {
            ctx->pc = 0x2B4518u;
            goto label_2b4518;
        }
    }
    ctx->pc = 0x2B44B0u;
label_2b44b0:
    // 0x2b44b0: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2b44b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b44b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b44b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b44b8: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b44b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b44bc: 0xc0accb0  jal         func_2B32C0
    ctx->pc = 0x2B44BCu;
    SET_GPR_U32(ctx, 31, 0x2B44C4u);
    ctx->pc = 0x2B44C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B44BCu;
    // 0x2b44c0: 0x8d260004  lw          $a2, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B32C0u, 0x2B44BCu, 0x2B44C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B44C4u;
label_2b44c4:
    // 0x2b44c4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B44C4u;
    {
        const bool branch_taken_0x2b44c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B44C4u;
        // 0x2b44c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b44c4) {
            ctx->pc = 0x2B451Cu;
            goto label_2b451c;
        }
    }
    ctx->pc = 0x2B44CCu;
label_2b44cc:
    // 0x2b44cc: 0x8d220010  lw          $v0, 0x10($t1)
    ctx->pc = 0x2b44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x2b44d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b44d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b44d4: 0x8d28000c  lw          $t0, 0xC($t1)
    ctx->pc = 0x2b44d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2b44d8: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b44d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b44dc: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b44dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b44e0: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2b44e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b44e4: 0x8c4a0004  lw          $t2, 0x4($v0)
    ctx->pc = 0x2b44e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b44e8: 0xc0accca  jal         func_2B3328
    ctx->pc = 0x2B44E8u;
    SET_GPR_U32(ctx, 31, 0x2B44F0u);
    ctx->pc = 0x2B44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B44E8u;
    // 0x2b44ec: 0x8c490008  lw          $t1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3328u, 0x2B44E8u, 0x2B44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B44F0u;
label_2b44f0:
    // 0x2b44f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B44F0u;
    {
        const bool branch_taken_0x2b44f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B44F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B44F0u;
        // 0x2b44f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b44f0) {
            ctx->pc = 0x2B4518u;
            goto label_2b4518;
        }
    }
    ctx->pc = 0x2B44F8u;
label_2b44f8:
    // 0x2b44f8: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b44f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b44fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b44fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4500: 0xc0acd58  jal         func_2B3560
    ctx->pc = 0x2B4500u;
    SET_GPR_U32(ctx, 31, 0x2B4508u);
    ctx->pc = 0x2B4504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4500u;
    // 0x2b4504: 0x8d250000  lw          $a1, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3560u, 0x2B4500u, 0x2B4508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4508u;
label_2b4508:
    // 0x2b4508: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4508u;
    {
        const bool branch_taken_0x2b4508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4508u;
        // 0x2b450c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4508) {
            ctx->pc = 0x2B4518u;
            goto label_2b4518;
        }
    }
    ctx->pc = 0x2B4510u;
label_2b4510:
    // 0x2b4510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B4510u;
    {
        const bool branch_taken_0x2b4510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4510u;
        // 0x2b4514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4510) {
            ctx->pc = 0x2B451Cu;
            goto label_2b451c;
        }
    }
    ctx->pc = 0x2B4518u;
label_2b4518:
    // 0x2b4518: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b4518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b451c:
    // 0x2b451c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b451cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4524: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4524u;
        // 0x2b4528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B452Cu;
    // 0x2b452c: 0x0  nop
    ctx->pc = 0x2b452cu;
    // NOP
}
