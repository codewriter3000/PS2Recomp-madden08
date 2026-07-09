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

// Function: sub_005687B0
// Address: 0x5687b0 - 0x5688a0
void sub_005687B0_0x5687b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005687B0_0x5687b0");
#endif

    switch (ctx->pc) {
        case 0x5687ecu: goto label_5687ec;
        case 0x568804u: goto label_568804;
        case 0x568830u: goto label_568830;
        case 0x56884cu: goto label_56884c;
        case 0x568868u: goto label_568868;
        case 0x568878u: goto label_568878;
        case 0x568888u: goto label_568888;
        default: break;
    }

    ctx->pc = 0x5687b0u;

    // 0x5687b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5687b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5687b4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5687b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5687b8: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x5687b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x5687bc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5687bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5687c0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5687c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5687c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5687c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5687c8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x5687c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x5687cc: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x5687ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x5687d0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5687D0u;
    {
        const bool branch_taken_0x5687d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5687D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5687D0u;
        // 0x5687d4: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5687d0) {
            ctx->pc = 0x568818u;
            goto label_568818;
        }
    }
    ctx->pc = 0x5687D8u;
    // 0x5687d8: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x5687d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5687dc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5687DCu;
    {
        const bool branch_taken_0x5687dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5687E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5687DCu;
        // 0x5687e0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5687dc) {
            ctx->pc = 0x568820u;
            goto label_568820;
        }
    }
    ctx->pc = 0x5687E4u;
    // 0x5687e4: 0xc18cdc2  jal         func_633708
    ctx->pc = 0x5687E4u;
    SET_GPR_U32(ctx, 31, 0x5687ECu);
    ctx->pc = 0x5687E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5687E4u;
    // 0x5687e8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633708u, 0x5687E4u, 0x5687ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5687ECu;
label_5687ec:
    // 0x5687ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5687ECu;
    {
        const bool branch_taken_0x5687ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5687F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5687ECu;
        // 0x5687f0: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5687ec) {
            ctx->pc = 0x5687FCu;
            goto label_5687fc;
        }
    }
    ctx->pc = 0x5687F4u;
    // 0x5687f4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x5687f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5687f8: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x5687f8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_5687fc:
    // 0x5687fc: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x5687FCu;
    SET_GPR_U32(ctx, 31, 0x568804u);
    ctx->pc = 0x568800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5687FCu;
    // 0x568800: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x5687FCu, 0x568804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568804u;
label_568804:
    // 0x568804: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x568804u;
    {
        const bool branch_taken_0x568804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568804u;
        // 0x568808: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568804) {
            ctx->pc = 0x568818u;
            goto label_568818;
        }
    }
    ctx->pc = 0x56880Cu;
    // 0x56880c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56880cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x568810: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x568810u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x568814: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x568814u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_568818:
    // 0x568818: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x568818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56881c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x56881cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_568820:
    // 0x568820: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x568820u;
    {
        const bool branch_taken_0x568820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568820u;
        // 0x568824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568820) {
            ctx->pc = 0x568838u;
            goto label_568838;
        }
    }
    ctx->pc = 0x568828u;
    // 0x568828: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x568828u;
    SET_GPR_U32(ctx, 31, 0x568830u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x568828u, 0x568830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568830u;
label_568830:
    // 0x568830: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x568830u;
    {
        const bool branch_taken_0x568830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568830u;
        // 0x568834: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x568830) {
            ctx->pc = 0x56883Cu;
            goto label_56883c;
        }
    }
    ctx->pc = 0x568838u;
label_568838:
    // 0x568838: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x568838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56883c:
    // 0x56883c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x56883Cu;
    {
        const bool branch_taken_0x56883c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56883c) {
            ctx->pc = 0x568840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56883Cu;
            // 0x568840: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56888Cu;
            goto label_56888c;
        }
    }
    ctx->pc = 0x568844u;
    // 0x568844: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x568844u;
    SET_GPR_U32(ctx, 31, 0x56884Cu);
    ctx->pc = 0x568848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568844u;
    // 0x568848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x568844u, 0x56884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56884Cu;
label_56884c:
    // 0x56884c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x56884cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x568850: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x568850u;
    {
        const bool branch_taken_0x568850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x568850) {
            ctx->pc = 0x568860u;
            goto label_568860;
        }
    }
    ctx->pc = 0x568858u;
    // 0x568858: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x568858u;
    {
        const bool branch_taken_0x568858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568858u;
        // 0x56885c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568858) {
            ctx->pc = 0x56888Cu;
            goto label_56888c;
        }
    }
    ctx->pc = 0x568860u;
label_568860:
    // 0x568860: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x568860u;
    SET_GPR_U32(ctx, 31, 0x568868u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x568860u, 0x568868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568868u;
label_568868:
    // 0x568868: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x568868u;
    {
        const bool branch_taken_0x568868 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x56886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568868u;
        // 0x56886c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568868) {
            ctx->pc = 0x568880u;
            goto label_568880;
        }
    }
    ctx->pc = 0x568870u;
    // 0x568870: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x568870u;
    SET_GPR_U32(ctx, 31, 0x568878u);
    ctx->pc = 0x568874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568870u;
    // 0x568874: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x568870u, 0x568878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568878u;
label_568878:
    // 0x568878: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x568878u;
    {
        const bool branch_taken_0x568878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568878u;
        // 0x56887c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568878) {
            ctx->pc = 0x56888Cu;
            goto label_56888c;
        }
    }
    ctx->pc = 0x568880u;
label_568880:
    // 0x568880: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x568880u;
    SET_GPR_U32(ctx, 31, 0x568888u);
    ctx->pc = 0x568884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568880u;
    // 0x568884: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x568880u, 0x568888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568888u;
label_568888:
    // 0x568888: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x568888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_56888c:
    // 0x56888c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x56888cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x568890: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x568890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x568894: 0x3e00008  jr          $ra
    ctx->pc = 0x568894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568894u;
        // 0x568898: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x568894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56889Cu;
    // 0x56889c: 0x0  nop
    ctx->pc = 0x56889cu;
    // NOP
}
