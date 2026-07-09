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

// Function: FUN_006d17c0
// Address: 0x6d17c0 - 0x6d1940
void FUN_006d17c0_0x6d17c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d17c0_0x6d17c0");
#endif

    switch (ctx->pc) {
        case 0x6d180cu: goto label_6d180c;
        case 0x6d181cu: goto label_6d181c;
        case 0x6d182cu: goto label_6d182c;
        case 0x6d183cu: goto label_6d183c;
        case 0x6d185cu: goto label_6d185c;
        case 0x6d187cu: goto label_6d187c;
        case 0x6d18a0u: goto label_6d18a0;
        case 0x6d18fcu: goto label_6d18fc;
        case 0x6d191cu: goto label_6d191c;
        default: break;
    }

    ctx->pc = 0x6d17c0u;

    // 0x6d17c0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6d17c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6d17c4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d17c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d17c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d17c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d17cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d17ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d17d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6d17d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d17d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d17d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d17d8: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x6d17d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d17dc: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x6d17dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6d17e0: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x6D17E0u;
    {
        const bool branch_taken_0x6d17e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D17E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D17E0u;
        // 0x6d17e4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d17e0) {
            ctx->pc = 0x6D1924u;
            goto label_6d1924;
        }
    }
    ctx->pc = 0x6D17E8u;
    // 0x6d17e8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d17e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d17ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d17ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d17f0: 0x24429900  addiu       $v0, $v0, -0x6700
    ctx->pc = 0x6d17f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940928));
    // 0x6d17f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d17f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d17f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d17f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d17fc: 0x800008  jr          $a0
    ctx->pc = 0x6D17FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D1804u: goto label_6d1804;
            case 0x6D1814u: goto label_6d1814;
            case 0x6D1824u: goto label_6d1824;
            case 0x6D1834u: goto label_6d1834;
            case 0x6D1844u: goto label_6d1844;
            case 0x6D1864u: goto label_6d1864;
            case 0x6D1884u: goto label_6d1884;
            case 0x6D18A8u: goto label_6d18a8;
            case 0x6D1904u: goto label_6d1904;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D17FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D1804u;
label_6d1804:
    // 0x6d1804: 0xc1b4014  jal         func_6D0050
    ctx->pc = 0x6D1804u;
    SET_GPR_U32(ctx, 31, 0x6D180Cu);
    ctx->pc = 0x6D0050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0050u, 0x6D1804u, 0x6D180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D180Cu;
label_6d180c:
    // 0x6d180c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6D180Cu;
    {
        const bool branch_taken_0x6d180c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D180Cu;
        // 0x6d1810: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d180c) {
            ctx->pc = 0x6D1930u;
            goto label_6d1930;
        }
    }
    ctx->pc = 0x6D1814u;
label_6d1814:
    // 0x6d1814: 0xc1b405c  jal         func_6D0170
    ctx->pc = 0x6D1814u;
    SET_GPR_U32(ctx, 31, 0x6D181Cu);
    ctx->pc = 0x6D0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0170u, 0x6D1814u, 0x6D181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D181Cu;
label_6d181c:
    // 0x6d181c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6D181Cu;
    {
        const bool branch_taken_0x6d181c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D181Cu;
        // 0x6d1820: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d181c) {
            ctx->pc = 0x6D1930u;
            goto label_6d1930;
        }
    }
    ctx->pc = 0x6D1824u;
label_6d1824:
    // 0x6d1824: 0xc1b4082  jal         func_6D0208
    ctx->pc = 0x6D1824u;
    SET_GPR_U32(ctx, 31, 0x6D182Cu);
    ctx->pc = 0x6D0208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0208u, 0x6D1824u, 0x6D182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D182Cu;
label_6d182c:
    // 0x6d182c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6D182Cu;
    {
        const bool branch_taken_0x6d182c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D182Cu;
        // 0x6d1830: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d182c) {
            ctx->pc = 0x6D192Cu;
            goto label_6d192c;
        }
    }
    ctx->pc = 0x6D1834u;
label_6d1834:
    // 0x6d1834: 0xc1b408a  jal         func_6D0228
    ctx->pc = 0x6D1834u;
    SET_GPR_U32(ctx, 31, 0x6D183Cu);
    ctx->pc = 0x6D0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0228u, 0x6D1834u, 0x6D183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D183Cu;
label_6d183c:
    // 0x6d183c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6D183Cu;
    {
        const bool branch_taken_0x6d183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D183Cu;
        // 0x6d1840: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d183c) {
            ctx->pc = 0x6D192Cu;
            goto label_6d192c;
        }
    }
    ctx->pc = 0x6D1844u;
label_6d1844:
    // 0x6d1844: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6d1844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6d1848: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6d1848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6d184c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d184cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d1850: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6d1850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d1854: 0xc1b4092  jal         func_6D0248
    ctx->pc = 0x6D1854u;
    SET_GPR_U32(ctx, 31, 0x6D185Cu);
    ctx->pc = 0x6D1858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1854u;
    // 0x6d1858: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0248u, 0x6D1854u, 0x6D185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D185Cu;
label_6d185c:
    // 0x6d185c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6D185Cu;
    {
        const bool branch_taken_0x6d185c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D185Cu;
        // 0x6d1860: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d185c) {
            ctx->pc = 0x6D192Cu;
            goto label_6d192c;
        }
    }
    ctx->pc = 0x6D1864u;
label_6d1864:
    // 0x6d1864: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6d1864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6d1868: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6d1868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6d186c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d186cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d1870: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6d1870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d1874: 0xc1b40b0  jal         func_6D02C0
    ctx->pc = 0x6D1874u;
    SET_GPR_U32(ctx, 31, 0x6D187Cu);
    ctx->pc = 0x6D1878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1874u;
    // 0x6d1878: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D02C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D02C0u, 0x6D1874u, 0x6D187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D187Cu;
label_6d187c:
    // 0x6d187c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6D187Cu;
    {
        const bool branch_taken_0x6d187c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D187Cu;
        // 0x6d1880: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d187c) {
            ctx->pc = 0x6D192Cu;
            goto label_6d192c;
        }
    }
    ctx->pc = 0x6D1884u;
label_6d1884:
    // 0x6d1884: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6d1884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6d1888: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x6d1888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6d188c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d188cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d1890: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6d1890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6d1894: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6d1894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d1898: 0xc1b40cc  jal         func_6D0330
    ctx->pc = 0x6D1898u;
    SET_GPR_U32(ctx, 31, 0x6D18A0u);
    ctx->pc = 0x6D189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1898u;
    // 0x6d189c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0330u, 0x6D1898u, 0x6D18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D18A0u;
label_6d18a0:
    // 0x6d18a0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6D18A0u;
    {
        const bool branch_taken_0x6d18a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D18A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D18A0u;
        // 0x6d18a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d18a0) {
            ctx->pc = 0x6D1930u;
            goto label_6d1930;
        }
    }
    ctx->pc = 0x6D18A8u;
label_6d18a8:
    // 0x6d18a8: 0x8d430014  lw          $v1, 0x14($t2)
    ctx->pc = 0x6d18a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x6d18ac: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x6d18acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6d18b0: 0x8d480004  lw          $t0, 0x4($t2)
    ctx->pc = 0x6d18b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6d18b4: 0x8d4c0008  lw          $t4, 0x8($t2)
    ctx->pc = 0x6d18b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6d18b8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6d18b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6d18bc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6d18bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6d18c0: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x6d18c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6d18c4: 0x8d890004  lw          $t1, 0x4($t4)
    ctx->pc = 0x6d18c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6d18c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6d18c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6d18cc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d18ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6d18d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6d18d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6d18d4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x6d18d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x6d18d8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6d18d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d18dc: 0x8d4b0010  lw          $t3, 0x10($t2)
    ctx->pc = 0x6d18dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x6d18e0: 0x8d4a000c  lw          $t2, 0xC($t2)
    ctx->pc = 0x6d18e0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x6d18e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6d18e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d18e8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6d18e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6d18ec: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x6d18ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6d18f0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6d18f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6d18f4: 0xc1b4534  jal         func_6D14D0
    ctx->pc = 0x6D18F4u;
    SET_GPR_U32(ctx, 31, 0x6D18FCu);
    ctx->pc = 0x6D18F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D18F4u;
    // 0x6d18f8: 0x8d880008  lw          $t0, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D14D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D14D0u, 0x6D18F4u, 0x6D18FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D18FCu;
label_6d18fc:
    // 0x6d18fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6D18FCu;
    {
        const bool branch_taken_0x6d18fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D18FCu;
        // 0x6d1900: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d18fc) {
            ctx->pc = 0x6D1930u;
            goto label_6d1930;
        }
    }
    ctx->pc = 0x6D1904u;
label_6d1904:
    // 0x6d1904: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6d1904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6d1908: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6d1908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6d190c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d190cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d1910: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6d1910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d1914: 0xc1b45c0  jal         func_6D1700
    ctx->pc = 0x6D1914u;
    SET_GPR_U32(ctx, 31, 0x6D191Cu);
    ctx->pc = 0x6D1918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1914u;
    // 0x6d1918: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1700u, 0x6D1914u, 0x6D191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D191Cu;
label_6d191c:
    // 0x6d191c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D191Cu;
    {
        const bool branch_taken_0x6d191c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D191Cu;
        // 0x6d1920: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d191c) {
            ctx->pc = 0x6D192Cu;
            goto label_6d192c;
        }
    }
    ctx->pc = 0x6D1924u;
label_6d1924:
    // 0x6d1924: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D1924u;
    {
        const bool branch_taken_0x6d1924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1924u;
        // 0x6d1928: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1924) {
            ctx->pc = 0x6D1930u;
            goto label_6d1930;
        }
    }
    ctx->pc = 0x6D192Cu;
label_6d192c:
    // 0x6d192c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d192cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d1930:
    // 0x6d1930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d1930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d1934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d1934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d1938: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1938u;
        // 0x6d193c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1940u;
}
