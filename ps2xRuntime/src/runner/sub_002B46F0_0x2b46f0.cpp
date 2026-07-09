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

// Function: sub_002B46F0
// Address: 0x2b46f0 - 0x2b4840
void sub_002B46F0_0x2b46f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B46F0_0x2b46f0");
#endif

    switch (ctx->pc) {
        case 0x2b4748u: goto label_2b4748;
        case 0x2b4764u: goto label_2b4764;
        case 0x2b4774u: goto label_2b4774;
        case 0x2b4798u: goto label_2b4798;
        case 0x2b47b8u: goto label_2b47b8;
        case 0x2b47d4u: goto label_2b47d4;
        case 0x2b4800u: goto label_2b4800;
        case 0x2b4818u: goto label_2b4818;
        default: break;
    }

    ctx->pc = 0x2b46f0u;

    // 0x2b46f0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b46f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b46f4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b46f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b46f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b46f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b46fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b46fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b4700: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b4700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b4704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b4704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b4708: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2b4708u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b470c: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x2b470cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b4710: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2B4710u;
    {
        const bool branch_taken_0x2b4710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4710u;
        // 0x2b4714: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4710) {
            ctx->pc = 0x2B4820u;
            goto label_2b4820;
        }
    }
    ctx->pc = 0x2B4718u;
    // 0x2b4718: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b4718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b471c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b471cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b4720: 0x24422670  addiu       $v0, $v0, 0x2670
    ctx->pc = 0x2b4720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9840));
    // 0x2b4724: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4728: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b472c: 0x800008  jr          $a0
    ctx->pc = 0x2B472Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4734u: goto label_2b4734;
            case 0x2B4740u: goto label_2b4740;
            case 0x2B4750u: goto label_2b4750;
            case 0x2B476Cu: goto label_2b476c;
            case 0x2B477Cu: goto label_2b477c;
            case 0x2B47A0u: goto label_2b47a0;
            case 0x2B47C0u: goto label_2b47c0;
            case 0x2B47DCu: goto label_2b47dc;
            case 0x2B4808u: goto label_2b4808;
            case 0x2B4828u: goto label_2b4828;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B472Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4734u;
label_2b4734:
    // 0x2b4734: 0x8f820260  lw          $v0, 0x260($gp)
    ctx->pc = 0x2b4734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 608)));
    // 0x2b4738: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2B4738u;
    {
        const bool branch_taken_0x2b4738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4738u;
        // 0x2b473c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4738) {
            ctx->pc = 0x2B4828u;
            goto label_2b4828;
        }
    }
    ctx->pc = 0x2B4740u;
label_2b4740:
    // 0x2b4740: 0xc0ac944  jal         func_2B2510
    ctx->pc = 0x2B4740u;
    SET_GPR_U32(ctx, 31, 0x2B4748u);
    ctx->pc = 0x2B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2510u, 0x2B4740u, 0x2B4748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4748u;
label_2b4748:
    // 0x2b4748: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B4748u;
    {
        const bool branch_taken_0x2b4748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4748u;
        // 0x2b474c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4748) {
            ctx->pc = 0x2B4828u;
            goto label_2b4828;
        }
    }
    ctx->pc = 0x2B4750u;
label_2b4750:
    // 0x2b4750: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2b4750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b4754: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b4754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b4758: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b4758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b475c: 0xc0aca26  jal         func_2B2898
    ctx->pc = 0x2B475Cu;
    SET_GPR_U32(ctx, 31, 0x2B4764u);
    ctx->pc = 0x2B4760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B475Cu;
    // 0x2b4760: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2898u, 0x2B475Cu, 0x2B4764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4764u;
label_2b4764:
    // 0x2b4764: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B4764u;
    {
        const bool branch_taken_0x2b4764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4764u;
        // 0x2b4768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4764) {
            ctx->pc = 0x2B482Cu;
            goto label_2b482c;
        }
    }
    ctx->pc = 0x2B476Cu;
label_2b476c:
    // 0x2b476c: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B476Cu;
    SET_GPR_U32(ctx, 31, 0x2B4774u);
    ctx->pc = 0x2B4770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B476Cu;
    // 0x2b4770: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B476Cu, 0x2B4774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4774u;
label_2b4774:
    // 0x2b4774: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2B4774u;
    {
        const bool branch_taken_0x2b4774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4774u;
        // 0x2b4778: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4774) {
            ctx->pc = 0x2B4828u;
            goto label_2b4828;
        }
    }
    ctx->pc = 0x2B477Cu;
label_2b477c:
    // 0x2b477c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2b477cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b4780: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b4780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4784: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b4784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b4788: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b4788u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b478c: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b478cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b4790: 0xc0aca60  jal         func_2B2980
    ctx->pc = 0x2B4790u;
    SET_GPR_U32(ctx, 31, 0x2B4798u);
    ctx->pc = 0x2B4794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4790u;
    // 0x2b4794: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2980u, 0x2B4790u, 0x2B4798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4798u;
label_2b4798:
    // 0x2b4798: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B4798u;
    {
        const bool branch_taken_0x2b4798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4798u;
        // 0x2b479c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4798) {
            ctx->pc = 0x2B482Cu;
            goto label_2b482c;
        }
    }
    ctx->pc = 0x2B47A0u;
label_2b47a0:
    // 0x2b47a0: 0x8d28000c  lw          $t0, 0xC($t1)
    ctx->pc = 0x2b47a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2b47a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2b47a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b47a8: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b47a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b47ac: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b47acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b47b0: 0xc0acc2e  jal         func_2B30B8
    ctx->pc = 0x2B47B0u;
    SET_GPR_U32(ctx, 31, 0x2B47B8u);
    ctx->pc = 0x2B47B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B47B0u;
    // 0x2b47b4: 0x8d270008  lw          $a3, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B30B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B30B8u, 0x2B47B0u, 0x2B47B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B47B8u;
label_2b47b8:
    // 0x2b47b8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2B47B8u;
    {
        const bool branch_taken_0x2b47b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B47BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B47B8u;
        // 0x2b47bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b47b8) {
            ctx->pc = 0x2B4828u;
            goto label_2b4828;
        }
    }
    ctx->pc = 0x2B47C0u;
label_2b47c0:
    // 0x2b47c0: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2b47c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b47c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2b47c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b47c8: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b47c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b47cc: 0xc0accb0  jal         func_2B32C0
    ctx->pc = 0x2B47CCu;
    SET_GPR_U32(ctx, 31, 0x2B47D4u);
    ctx->pc = 0x2B47D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B47CCu;
    // 0x2b47d0: 0x8d260004  lw          $a2, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B32C0u, 0x2B47CCu, 0x2B47D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B47D4u;
label_2b47d4:
    // 0x2b47d4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B47D4u;
    {
        const bool branch_taken_0x2b47d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B47D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B47D4u;
        // 0x2b47d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b47d4) {
            ctx->pc = 0x2B482Cu;
            goto label_2b482c;
        }
    }
    ctx->pc = 0x2B47DCu;
label_2b47dc:
    // 0x2b47dc: 0x8d220010  lw          $v0, 0x10($t1)
    ctx->pc = 0x2b47dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x2b47e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2b47e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b47e4: 0x8d28000c  lw          $t0, 0xC($t1)
    ctx->pc = 0x2b47e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2b47e8: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b47e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b47ec: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b47ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b47f0: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2b47f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b47f4: 0x8c4a0004  lw          $t2, 0x4($v0)
    ctx->pc = 0x2b47f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b47f8: 0xc0accca  jal         func_2B3328
    ctx->pc = 0x2B47F8u;
    SET_GPR_U32(ctx, 31, 0x2B4800u);
    ctx->pc = 0x2B47FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B47F8u;
    // 0x2b47fc: 0x8c490008  lw          $t1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3328u, 0x2B47F8u, 0x2B4800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4800u;
label_2b4800:
    // 0x2b4800: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B4800u;
    {
        const bool branch_taken_0x2b4800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4800u;
        // 0x2b4804: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4800) {
            ctx->pc = 0x2B4828u;
            goto label_2b4828;
        }
    }
    ctx->pc = 0x2B4808u;
label_2b4808:
    // 0x2b4808: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b4808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b480c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2b480cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b4810: 0xc0acd58  jal         func_2B3560
    ctx->pc = 0x2B4810u;
    SET_GPR_U32(ctx, 31, 0x2B4818u);
    ctx->pc = 0x2B4814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4810u;
    // 0x2b4814: 0x8d250000  lw          $a1, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3560u, 0x2B4810u, 0x2B4818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4818u;
label_2b4818:
    // 0x2b4818: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4818u;
    {
        const bool branch_taken_0x2b4818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4818u;
        // 0x2b481c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4818) {
            ctx->pc = 0x2B4828u;
            goto label_2b4828;
        }
    }
    ctx->pc = 0x2B4820u;
label_2b4820:
    // 0x2b4820: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B4820u;
    {
        const bool branch_taken_0x2b4820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4820u;
        // 0x2b4824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4820) {
            ctx->pc = 0x2B482Cu;
            goto label_2b482c;
        }
    }
    ctx->pc = 0x2B4828u;
label_2b4828:
    // 0x2b4828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b4828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b482c:
    // 0x2b482c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b482cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4834: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4834u;
        // 0x2b4838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B483Cu;
    // 0x2b483c: 0x0  nop
    ctx->pc = 0x2b483cu;
    // NOP
}
