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

// Function: FUN_00208058
// Address: 0x208058 - 0x208198
void FUN_00208058_0x208058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00208058_0x208058");
#endif

    switch (ctx->pc) {
        case 0x208080u: goto label_208080;
        case 0x208098u: goto label_208098;
        case 0x2080b4u: goto label_2080b4;
        case 0x2080d8u: goto label_2080d8;
        case 0x2080f4u: goto label_2080f4;
        case 0x20811cu: goto label_20811c;
        case 0x208180u: goto label_208180;
        default: break;
    }

    ctx->pc = 0x208058u;

    // 0x208058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x208058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20805c: 0x8f82d8f4  lw          $v0, -0x270C($gp)
    ctx->pc = 0x20805cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
    // 0x208060: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x208060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x208064: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x208064u;
    {
        const bool branch_taken_0x208064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208064u;
        // 0x208068: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208064) {
            ctx->pc = 0x208084u;
            goto label_208084;
        }
    }
    ctx->pc = 0x20806Cu;
    // 0x20806c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x20806cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x208070: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x208070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x208074: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x208074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x208078: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x208078u;
    SET_GPR_U32(ctx, 31, 0x208080u);
    ctx->pc = 0x20807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208078u;
    // 0x20807c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x208078u, 0x208080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208080u;
label_208080:
    // 0x208080: 0xaf82d8f4  sw          $v0, -0x270C($gp)
    ctx->pc = 0x208080u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957300), GPR_U32(ctx, 2));
label_208084:
    // 0x208084: 0x8f84d8f4  lw          $a0, -0x270C($gp)
    ctx->pc = 0x208084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
    // 0x208088: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x208088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x20808c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x20808cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208090: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x208090u;
    SET_GPR_U32(ctx, 31, 0x208098u);
    ctx->pc = 0x208094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208090u;
    // 0x208094: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x208090u, 0x208098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208098u;
label_208098:
    // 0x208098: 0x8f87d8f4  lw          $a3, -0x270C($gp)
    ctx->pc = 0x208098u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
    // 0x20809c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20809cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2080a0: 0x24a573a8  addiu       $a1, $a1, 0x73A8
    ctx->pc = 0x2080a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29608));
    // 0x2080a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2080a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2080a8: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2080a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2080ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2080ACu;
    SET_GPR_U32(ctx, 31, 0x2080B4u);
    ctx->pc = 0x2080B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2080ACu;
    // 0x2080b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2080ACu, 0x2080B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080B4u;
label_2080b4:
    // 0x2080b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2080b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2080b8: 0x8f83d8f4  lw          $v1, -0x270C($gp)
    ctx->pc = 0x2080b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
    // 0x2080bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2080bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2080c0: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2080C0u;
    {
        const bool branch_taken_0x2080c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2080C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2080C0u;
        // 0x2080c4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2080c0) {
            ctx->pc = 0x208178u;
            goto label_208178;
        }
    }
    ctx->pc = 0x2080C8u;
    // 0x2080c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2080c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2080cc: 0x2466000c  addiu       $a2, $v1, 0xC
    ctx->pc = 0x2080ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x2080d0: 0xc081fc8  jal         func_207F20
    ctx->pc = 0x2080D0u;
    SET_GPR_U32(ctx, 31, 0x2080D8u);
    ctx->pc = 0x2080D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2080D0u;
    // 0x2080d4: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207F20u, 0x2080D0u, 0x2080D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080D8u;
label_2080d8:
    // 0x2080d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2080d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2080dc: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2080DCu;
    {
        const bool branch_taken_0x2080dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2080E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2080DCu;
        // 0x2080e0: 0x8f86d8f4  lw          $a2, -0x270C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2080dc) {
            ctx->pc = 0x208178u;
            goto label_208178;
        }
    }
    ctx->pc = 0x2080E4u;
    // 0x2080e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2080e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2080e8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2080e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2080ec: 0xc081f7a  jal         func_207DE8
    ctx->pc = 0x2080ECu;
    SET_GPR_U32(ctx, 31, 0x2080F4u);
    ctx->pc = 0x2080F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2080ECu;
    // 0x2080f0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207DE8u, 0x2080ECu, 0x2080F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080F4u;
label_2080f4:
    // 0x2080f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2080f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2080f8: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2080F8u;
    {
        const bool branch_taken_0x2080f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2080FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2080F8u;
        // 0x2080fc: 0x8f82d8f4  lw          $v0, -0x270C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2080f8) {
            ctx->pc = 0x208178u;
            goto label_208178;
        }
    }
    ctx->pc = 0x208100u;
    // 0x208100: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x208100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x208104: 0x24a573e0  addiu       $a1, $a1, 0x73E0
    ctx->pc = 0x208104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29664));
    // 0x208108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20810c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x20810cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x208110: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x208110u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x208114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x208114u;
    SET_GPR_U32(ctx, 31, 0x20811Cu);
    ctx->pc = 0x208118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208114u;
    // 0x208118: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x208114u, 0x20811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20811Cu;
label_20811c:
    // 0x20811c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20811cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208120: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x208120u;
    {
        const bool branch_taken_0x208120 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x208124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208120u;
        // 0x208124: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208120) {
            ctx->pc = 0x208144u;
            goto label_208144;
        }
    }
    ctx->pc = 0x208128u;
    // 0x208128: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x208128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20812c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20812Cu;
    {
        const bool branch_taken_0x20812c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x208130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20812Cu;
        // 0x208130: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20812c) {
            ctx->pc = 0x208144u;
            goto label_208144;
        }
    }
    ctx->pc = 0x208134u;
    // 0x208134: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208134u;
    {
        const bool branch_taken_0x208134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x208138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208134u;
        // 0x208138: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208134) {
            ctx->pc = 0x208144u;
            goto label_208144;
        }
    }
    ctx->pc = 0x20813Cu;
    // 0x20813c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20813Cu;
    {
        const bool branch_taken_0x20813c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x208140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20813Cu;
        // 0x208140: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20813c) {
            ctx->pc = 0x20814Cu;
            goto label_20814c;
        }
    }
    ctx->pc = 0x208144u;
label_208144:
    // 0x208144: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x208148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20814c:
    // 0x20814c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20814Cu;
    {
        const bool branch_taken_0x20814c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20814c) {
            ctx->pc = 0x208170u;
            goto label_208170;
        }
    }
    ctx->pc = 0x208154u;
    // 0x208154: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208154u;
    {
        const bool branch_taken_0x208154 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x208158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208154u;
        // 0x208158: 0x8f83d8f4  lw          $v1, -0x270C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208154) {
            ctx->pc = 0x208164u;
            goto label_208164;
        }
    }
    ctx->pc = 0x20815Cu;
    // 0x20815c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20815Cu;
    {
        const bool branch_taken_0x20815c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20815Cu;
        // 0x208160: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20815c) {
            ctx->pc = 0x208168u;
            goto label_208168;
        }
    }
    ctx->pc = 0x208164u;
label_208164:
    // 0x208164: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x208164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_208168:
    // 0x208168: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x208168u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x20816c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20816cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_208170:
    // 0x208170: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x208170u;
    {
        const bool branch_taken_0x208170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x208174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208170u;
        // 0x208174: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208170) {
            ctx->pc = 0x208188u;
            goto label_208188;
        }
    }
    ctx->pc = 0x208178u;
label_208178:
    // 0x208178: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x208178u;
    SET_GPR_U32(ctx, 31, 0x208180u);
    ctx->pc = 0x20817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208178u;
    // 0x20817c: 0x8f84d8f4  lw          $a0, -0x270C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x208178u, 0x208180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208180u;
label_208180:
    // 0x208180: 0xaf80d8f4  sw          $zero, -0x270C($gp)
    ctx->pc = 0x208180u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957300), GPR_U32(ctx, 0));
    // 0x208184: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x208184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_208188:
    // 0x208188: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x208188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20818c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20818cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208190: 0x3e00008  jr          $ra
    ctx->pc = 0x208190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208190u;
        // 0x208194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208198u;
}
