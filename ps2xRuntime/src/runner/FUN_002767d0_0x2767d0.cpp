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

// Function: FUN_002767d0
// Address: 0x2767d0 - 0x276cf8
void FUN_002767d0_0x2767d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002767d0_0x2767d0");
#endif

    switch (ctx->pc) {
        case 0x276810u: goto label_276810;
        case 0x27682cu: goto label_27682c;
        case 0x276848u: goto label_276848;
        case 0x276864u: goto label_276864;
        case 0x276890u: goto label_276890;
        case 0x2768b8u: goto label_2768b8;
        case 0x2768c0u: goto label_2768c0;
        case 0x2768f0u: goto label_2768f0;
        case 0x276924u: goto label_276924;
        case 0x27692cu: goto label_27692c;
        case 0x276944u: goto label_276944;
        case 0x276964u: goto label_276964;
        case 0x276998u: goto label_276998;
        case 0x2769c8u: goto label_2769c8;
        case 0x2769f8u: goto label_2769f8;
        case 0x276a04u: goto label_276a04;
        case 0x276a58u: goto label_276a58;
        case 0x276a78u: goto label_276a78;
        case 0x276a9cu: goto label_276a9c;
        case 0x276ab0u: goto label_276ab0;
        case 0x276ac8u: goto label_276ac8;
        case 0x276ad8u: goto label_276ad8;
        case 0x276af0u: goto label_276af0;
        case 0x276b00u: goto label_276b00;
        case 0x276b18u: goto label_276b18;
        case 0x276b28u: goto label_276b28;
        case 0x276b40u: goto label_276b40;
        case 0x276b50u: goto label_276b50;
        case 0x276b68u: goto label_276b68;
        case 0x276b70u: goto label_276b70;
        case 0x276b84u: goto label_276b84;
        case 0x276b98u: goto label_276b98;
        case 0x276ba8u: goto label_276ba8;
        case 0x276bb8u: goto label_276bb8;
        case 0x276bc0u: goto label_276bc0;
        case 0x276bc8u: goto label_276bc8;
        case 0x276bdcu: goto label_276bdc;
        case 0x276bf0u: goto label_276bf0;
        case 0x276c04u: goto label_276c04;
        case 0x276c24u: goto label_276c24;
        case 0x276c40u: goto label_276c40;
        case 0x276c68u: goto label_276c68;
        case 0x276c84u: goto label_276c84;
        case 0x276c8cu: goto label_276c8c;
        case 0x276ca0u: goto label_276ca0;
        case 0x276ca8u: goto label_276ca8;
        case 0x276cb0u: goto label_276cb0;
        case 0x276cb8u: goto label_276cb8;
        case 0x276cc0u: goto label_276cc0;
        case 0x276cc8u: goto label_276cc8;
        default: break;
    }

    ctx->pc = 0x2767d0u;

    // 0x2767d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2767d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2767d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2767d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2767d8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2767d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2767dc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2767dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2767e0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2767e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2767e4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2767e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2767e8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2767e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2767ec: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2767ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2767f0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2767f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2767f4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2767f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2767f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2767f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2767fc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2767fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x276800: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x276800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x276804: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x276804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x276808: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x276808u;
    SET_GPR_U32(ctx, 31, 0x276810u);
    ctx->pc = 0x27680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276808u;
    // 0x27680c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x276808u, 0x276810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276810u;
label_276810:
    // 0x276810: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x276810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x276814: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x276814u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x276818: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x276818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27681c: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x27681cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x276820: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x276820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x276824: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x276824u;
    SET_GPR_U32(ctx, 31, 0x27682Cu);
    ctx->pc = 0x276828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276824u;
    // 0x276828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x276824u, 0x27682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27682Cu;
label_27682c:
    // 0x27682c: 0x10400126  beqz        $v0, . + 4 + (0x126 << 2)
    ctx->pc = 0x27682Cu;
    {
        const bool branch_taken_0x27682c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x276830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27682Cu;
        // 0x276830: 0xaf82f13c  sw          $v0, -0xEC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963516), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27682c) {
            ctx->pc = 0x276CC8u;
            goto label_276cc8;
        }
    }
    ctx->pc = 0x276834u;
    // 0x276834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x276834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x276838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27683c: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x27683cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x276840: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x276840u;
    SET_GPR_U32(ctx, 31, 0x276848u);
    ctx->pc = 0x276844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276840u;
    // 0x276844: 0x3c150085  lui         $s5, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)133 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x276840u, 0x276848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276848u;
label_276848:
    // 0x276848: 0x3c160085  lui         $s6, 0x85
    ctx->pc = 0x276848u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)133 << 16));
    // 0x27684c: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x27684cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276850: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x276850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x276854: 0x3c170085  lui         $s7, 0x85
    ctx->pc = 0x276854u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)133 << 16));
    // 0x276858: 0x3c1e0016  lui         $fp, 0x16
    ctx->pc = 0x276858u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)22 << 16));
    // 0x27685c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x27685Cu;
    SET_GPR_U32(ctx, 31, 0x276864u);
    ctx->pc = 0x276860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27685Cu;
    // 0x276860: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x27685Cu, 0x276864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276864u;
label_276864:
    // 0x276864: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276868: 0x27b20021  addiu       $s2, $sp, 0x21
    ctx->pc = 0x276868u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x27686c: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x27686cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x276870: 0x8f90f13c  lw          $s0, -0xEC4($gp)
    ctx->pc = 0x276870u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276874: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x276874u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x276878: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x276878u;
    {
        const bool branch_taken_0x276878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276878u;
        // 0x27687c: 0x27b10024  addiu       $s1, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276878) {
            ctx->pc = 0x27691Cu;
            goto label_27691c;
        }
    }
    ctx->pc = 0x276880u;
    // 0x276880: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x276880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x276884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276888: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x276888u;
    SET_GPR_U32(ctx, 31, 0x276890u);
    ctx->pc = 0x27688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276888u;
    // 0x27688c: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x276888u, 0x276890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276890u;
label_276890:
    // 0x276890: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276894: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x276894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x276898: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x276898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x27689c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x27689Cu;
    {
        const bool branch_taken_0x27689c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27689c) {
            ctx->pc = 0x27691Cu;
            goto label_27691c;
        }
    }
    ctx->pc = 0x2768A4u;
    // 0x2768a4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x2768a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2768a8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2768a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2768ac: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2768ACu;
    {
        const bool branch_taken_0x2768ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2768B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768ACu;
        // 0x2768b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2768ac) {
            ctx->pc = 0x27691Cu;
            goto label_27691c;
        }
    }
    ctx->pc = 0x2768B4u;
    // 0x2768b4: 0x0  nop
    ctx->pc = 0x2768b4u;
    // NOP
label_2768b8:
    // 0x2768b8: 0xc194700  jal         func_651C00
    ctx->pc = 0x2768B8u;
    SET_GPR_U32(ctx, 31, 0x2768C0u);
    ctx->pc = 0x2768BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2768B8u;
    // 0x2768bc: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2768B8u, 0x2768C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2768C0u;
label_2768c0:
    // 0x2768c0: 0x8f84f13c  lw          $a0, -0xEC4($gp)
    ctx->pc = 0x2768c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x2768c4: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x2768c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2768c8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x2768c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2768cc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2768ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2768d0: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x2768D0u;
    {
        const bool branch_taken_0x2768d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2768D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768D0u;
        // 0x2768d4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2768d0) {
            ctx->pc = 0x276904u;
            goto label_276904;
        }
    }
    ctx->pc = 0x2768D8u;
    // 0x2768d8: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x2768d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x2768dc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2768dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2768e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2768e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2768e4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2768e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2768e8: 0xc19abd4  jal         func_66AF50
    ctx->pc = 0x2768E8u;
    SET_GPR_U32(ctx, 31, 0x2768F0u);
    ctx->pc = 0x2768ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2768E8u;
    // 0x2768ec: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x2768E8u, 0x2768F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2768F0u;
label_2768f0:
    // 0x2768f0: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x2768f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2768f4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2768F4u;
    {
        const bool branch_taken_0x2768f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2768F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768F4u;
        // 0x2768f8: 0x8f82f13c  lw          $v0, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2768f4) {
            ctx->pc = 0x276904u;
            goto label_276904;
        }
    }
    ctx->pc = 0x2768FCu;
    // 0x2768fc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2768fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x276900: 0xa0500003  sb          $s0, 0x3($v0)
    ctx->pc = 0x276900u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 16));
label_276904:
    // 0x276904: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276908: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x276908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x27690c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x27690cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x276910: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x276910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x276914: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x276914u;
    {
        const bool branch_taken_0x276914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x276914) {
            ctx->pc = 0x2768B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2768b8;
        }
    }
    ctx->pc = 0x27691Cu;
label_27691c:
    // 0x27691c: 0xc19b5aa  jal         func_66D6A8
    ctx->pc = 0x27691Cu;
    SET_GPR_U32(ctx, 31, 0x276924u);
    ctx->pc = 0x66D6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6A8u, 0x27691Cu, 0x276924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276924u;
label_276924:
    // 0x276924: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x276924u;
    SET_GPR_U32(ctx, 31, 0x27692Cu);
    ctx->pc = 0x276928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276924u;
    // 0x276928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x276924u, 0x27692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27692Cu;
label_27692c:
    // 0x27692c: 0x93a30021  lbu         $v1, 0x21($sp)
    ctx->pc = 0x27692cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x276930: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x276930u;
    {
        const bool branch_taken_0x276930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x276934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276930u;
        // 0x276934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276930) {
            ctx->pc = 0x27697Cu;
            goto label_27697c;
        }
    }
    ctx->pc = 0x276938u;
    // 0x276938: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x276938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27693c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x27693Cu;
    SET_GPR_U32(ctx, 31, 0x276944u);
    ctx->pc = 0x276940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27693Cu;
    // 0x276940: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x27693Cu, 0x276944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276944u;
label_276944:
    // 0x276944: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x276948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27694c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27694cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276950: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x276950u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x276954: 0x8f90f13c  lw          $s0, -0xEC4($gp)
    ctx->pc = 0x276954u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276958: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x276958u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x27695c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x27695Cu;
    SET_GPR_U32(ctx, 31, 0x276964u);
    ctx->pc = 0x276960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27695Cu;
    // 0x276960: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x27695Cu, 0x276964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276964u;
label_276964:
    // 0x276964: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x276964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x276968: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x27696c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x27696cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x276970: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x276970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x276974: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x276974u;
    {
        const bool branch_taken_0x276974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276974u;
        // 0x276978: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276974) {
            ctx->pc = 0x276A50u;
            goto label_276a50;
        }
    }
    ctx->pc = 0x27697Cu;
label_27697c:
    // 0x27697c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27697cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276980: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x276980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276984: 0x24a5fa78  addiu       $a1, $a1, -0x588
    ctx->pc = 0x276984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965880));
    // 0x276988: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x276988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27698c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x27698cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276990: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x276990u;
    SET_GPR_U32(ctx, 31, 0x276998u);
    ctx->pc = 0x276994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276990u;
    // 0x276994: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x276990u, 0x276998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276998u;
label_276998:
    // 0x276998: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x276998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27699c: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x27699cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x2769a0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2769a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2769a4: 0x1620002a  bnez        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2769A4u;
    {
        const bool branch_taken_0x2769a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2769A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769A4u;
        // 0x2769a8: 0xa0620002  sb          $v0, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769a4) {
            ctx->pc = 0x276A50u;
            goto label_276a50;
        }
    }
    ctx->pc = 0x2769ACu;
    // 0x2769ac: 0x8f90f13c  lw          $s0, -0xEC4($gp)
    ctx->pc = 0x2769acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x2769b0: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x2769b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2769b4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2769B4u;
    {
        const bool branch_taken_0x2769b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2769B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769B4u;
        // 0x2769b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769b4) {
            ctx->pc = 0x276A50u;
            goto label_276a50;
        }
    }
    ctx->pc = 0x2769BCu;
    // 0x2769bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2769bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2769c0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2769C0u;
    SET_GPR_U32(ctx, 31, 0x2769C8u);
    ctx->pc = 0x2769C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2769C0u;
    // 0x2769c4: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2769C0u, 0x2769C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2769C8u;
label_2769c8:
    // 0x2769c8: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x2769c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x2769cc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2769ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2769d0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2769d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2769d4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2769D4u;
    {
        const bool branch_taken_0x2769d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2769d4) {
            ctx->pc = 0x276A50u;
            goto label_276a50;
        }
    }
    ctx->pc = 0x2769DCu;
    // 0x2769dc: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x2769dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2769e0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x2769e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2769e4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2769E4u;
    {
        const bool branch_taken_0x2769e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2769E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769E4u;
        // 0x2769e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769e4) {
            ctx->pc = 0x276A50u;
            goto label_276a50;
        }
    }
    ctx->pc = 0x2769ECu;
    // 0x2769ec: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x2769ecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x2769f0: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x2769f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2769f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2769f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2769f8:
    // 0x2769f8: 0x2645fb20  addiu       $a1, $s2, -0x4E0
    ctx->pc = 0x2769f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966048));
    // 0x2769fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2769FCu;
    SET_GPR_U32(ctx, 31, 0x276A04u);
    ctx->pc = 0x276A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2769FCu;
    // 0x276a00: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2769FCu, 0x276A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276A04u;
label_276a04:
    // 0x276a04: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x276A04u;
    {
        const bool branch_taken_0x276a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x276A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A04u;
        // 0x276a08: 0x8f82f13c  lw          $v0, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a04) {
            ctx->pc = 0x276A28u;
            goto label_276a28;
        }
    }
    ctx->pc = 0x276A0Cu;
    // 0x276a0c: 0x8f84f13c  lw          $a0, -0xEC4($gp)
    ctx->pc = 0x276a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276a10: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x276a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x276a14: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x276a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x276a18: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x276a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x276a1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x276a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x276a20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x276A20u;
    {
        const bool branch_taken_0x276a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A20u;
        // 0x276a24: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a20) {
            ctx->pc = 0x276A38u;
            goto label_276a38;
        }
    }
    ctx->pc = 0x276A28u;
label_276a28:
    // 0x276a28: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x276a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x276a2c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x276a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x276a30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x276a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x276a34: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x276a34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_276a38:
    // 0x276a38: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276a3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x276a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x276a40: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x276a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x276a44: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x276a44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x276a48: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x276A48u;
    {
        const bool branch_taken_0x276a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x276A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A48u;
        // 0x276a4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a48) {
            ctx->pc = 0x2769F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2769f8;
        }
    }
    ctx->pc = 0x276A50u;
label_276a50:
    // 0x276a50: 0xc19b5aa  jal         func_66D6A8
    ctx->pc = 0x276A50u;
    SET_GPR_U32(ctx, 31, 0x276A58u);
    ctx->pc = 0x66D6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6A8u, 0x276A50u, 0x276A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276A58u;
label_276a58:
    // 0x276a58: 0x93a30021  lbu         $v1, 0x21($sp)
    ctx->pc = 0x276a58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x276a5c: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x276A5Cu;
    {
        const bool branch_taken_0x276a5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x276A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A5Cu;
        // 0x276a60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a5c) {
            ctx->pc = 0x276A94u;
            goto label_276a94;
        }
    }
    ctx->pc = 0x276A64u;
    // 0x276a64: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x276a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x276a68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x276A68u;
    {
        const bool branch_taken_0x276a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x276a68) {
            ctx->pc = 0x276A78u;
            goto label_276a78;
        }
    }
    ctx->pc = 0x276A70u;
    // 0x276a70: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x276A70u;
    SET_GPR_U32(ctx, 31, 0x276A78u);
    ctx->pc = 0x276A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276A70u;
    // 0x276a74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x276A70u, 0x276A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276A78u;
label_276a78:
    // 0x276a78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x276a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x276a7c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x276a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x276a80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x276a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x276a84: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x276a84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x276a88: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x276a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x276a8c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x276a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x276a90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x276a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_276a94:
    // 0x276a94: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x276A94u;
    SET_GPR_U32(ctx, 31, 0x276A9Cu);
    ctx->pc = 0x276A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276A94u;
    // 0x276a98: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x276A94u, 0x276A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276A9Cu;
label_276a9c:
    // 0x276a9c: 0x3c05564d  lui         $a1, 0x564D
    ctx->pc = 0x276a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22093 << 16));
    // 0x276aa0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x276aa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276aa8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276AA8u;
    SET_GPR_U32(ctx, 31, 0x276AB0u);
    ctx->pc = 0x276AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276AA8u;
    // 0x276aac: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276AA8u, 0x276AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276AB0u;
label_276ab0:
    // 0x276ab0: 0x54500006  bnel        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x276AB0u;
    {
        const bool branch_taken_0x276ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x276ab0) {
            ctx->pc = 0x276AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276AB0u;
            // 0x276ab4: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276ACCu;
            goto label_276acc;
        }
    }
    ctx->pc = 0x276AB8u;
    // 0x276ab8: 0x3c05564d  lui         $a1, 0x564D
    ctx->pc = 0x276ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22093 << 16));
    // 0x276abc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276ac0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276AC0u;
    SET_GPR_U32(ctx, 31, 0x276AC8u);
    ctx->pc = 0x276AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276AC0u;
    // 0x276ac4: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276AC0u, 0x276AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276AC8u;
label_276ac8:
    // 0x276ac8: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x276ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
label_276acc:
    // 0x276acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276ad0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276AD0u;
    SET_GPR_U32(ctx, 31, 0x276AD8u);
    ctx->pc = 0x276AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276AD0u;
    // 0x276ad4: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276AD0u, 0x276AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276AD8u;
label_276ad8:
    // 0x276ad8: 0x54500006  bnel        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x276AD8u;
    {
        const bool branch_taken_0x276ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x276ad8) {
            ctx->pc = 0x276ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276AD8u;
            // 0x276adc: 0x3c054955  lui         $a1, 0x4955 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276AF4u;
            goto label_276af4;
        }
    }
    ctx->pc = 0x276AE0u;
    // 0x276ae0: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x276ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x276ae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276ae8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276AE8u;
    SET_GPR_U32(ctx, 31, 0x276AF0u);
    ctx->pc = 0x276AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276AE8u;
    // 0x276aec: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276AE8u, 0x276AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276AF0u;
label_276af0:
    // 0x276af0: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x276af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
label_276af4:
    // 0x276af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276af8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276AF8u;
    SET_GPR_U32(ctx, 31, 0x276B00u);
    ctx->pc = 0x276AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276AF8u;
    // 0x276afc: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276AF8u, 0x276B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B00u;
label_276b00:
    // 0x276b00: 0x54500006  bnel        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x276B00u;
    {
        const bool branch_taken_0x276b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x276b00) {
            ctx->pc = 0x276B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276B00u;
            // 0x276b04: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276B1Cu;
            goto label_276b1c;
        }
    }
    ctx->pc = 0x276B08u;
    // 0x276b08: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x276b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x276b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276b10: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276B10u;
    SET_GPR_U32(ctx, 31, 0x276B18u);
    ctx->pc = 0x276B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276B10u;
    // 0x276b14: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276B10u, 0x276B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B18u;
label_276b18:
    // 0x276b18: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x276b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
label_276b1c:
    // 0x276b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276b20: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276B20u;
    SET_GPR_U32(ctx, 31, 0x276B28u);
    ctx->pc = 0x276B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276B20u;
    // 0x276b24: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276B20u, 0x276B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B28u;
label_276b28:
    // 0x276b28: 0x54500006  bnel        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x276B28u;
    {
        const bool branch_taken_0x276b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x276b28) {
            ctx->pc = 0x276B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276B28u;
            // 0x276b2c: 0x3c055043  lui         $a1, 0x5043 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276B44u;
            goto label_276b44;
        }
    }
    ctx->pc = 0x276B30u;
    // 0x276b30: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x276b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x276b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276b38: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276B38u;
    SET_GPR_U32(ctx, 31, 0x276B40u);
    ctx->pc = 0x276B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276B38u;
    // 0x276b3c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276B38u, 0x276B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B40u;
label_276b40:
    // 0x276b40: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x276b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
label_276b44:
    // 0x276b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276b48: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276B48u;
    SET_GPR_U32(ctx, 31, 0x276B50u);
    ctx->pc = 0x276B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276B48u;
    // 0x276b4c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276B48u, 0x276B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B50u;
label_276b50:
    // 0x276b50: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x276B50u;
    {
        const bool branch_taken_0x276b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x276b50) {
            ctx->pc = 0x276B68u;
            goto label_276b68;
        }
    }
    ctx->pc = 0x276B58u;
    // 0x276b58: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x276b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x276b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276b60: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276B60u;
    SET_GPR_U32(ctx, 31, 0x276B68u);
    ctx->pc = 0x276B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276B60u;
    // 0x276b64: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276B60u, 0x276B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B68u;
label_276b68:
    // 0x276b68: 0xc19b5aa  jal         func_66D6A8
    ctx->pc = 0x276B68u;
    SET_GPR_U32(ctx, 31, 0x276B70u);
    ctx->pc = 0x276B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276B68u;
    // 0x276b6c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6A8u, 0x276B68u, 0x276B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B70u;
label_276b70:
    // 0x276b70: 0x3c055854  lui         $a1, 0x5854
    ctx->pc = 0x276b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22612 << 16));
    // 0x276b74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276b78: 0x34a57473  ori         $a1, $a1, 0x7473
    ctx->pc = 0x276b78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    // 0x276b7c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276B7Cu;
    SET_GPR_U32(ctx, 31, 0x276B84u);
    ctx->pc = 0x276B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276B7Cu;
    // 0x276b80: 0x24130060  addiu       $s3, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276B7Cu, 0x276B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B84u;
label_276b84:
    // 0x276b84: 0x241200c0  addiu       $s2, $zero, 0xC0
    ctx->pc = 0x276b84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x276b88: 0x3c054448  lui         $a1, 0x4448
    ctx->pc = 0x276b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17480 << 16));
    // 0x276b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276b90: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276B90u;
    SET_GPR_U32(ctx, 31, 0x276B98u);
    ctx->pc = 0x276B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276B90u;
    // 0x276b94: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276B90u, 0x276B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276B98u;
label_276b98:
    // 0x276b98: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x276b98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x276b9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276ba0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276BA0u;
    SET_GPR_U32(ctx, 31, 0x276BA8u);
    ctx->pc = 0x276BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276BA0u;
    // 0x276ba4: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276BA0u, 0x276BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276BA8u;
label_276ba8:
    // 0x276ba8: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x276ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x276bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276bb0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x276BB0u;
    SET_GPR_U32(ctx, 31, 0x276BB8u);
    ctx->pc = 0x276BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276BB0u;
    // 0x276bb4: 0x34a54e46  ori         $a1, $a1, 0x4E46 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20038);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x276BB0u, 0x276BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276BB8u;
label_276bb8:
    // 0x276bb8: 0xc19b5aa  jal         func_66D6A8
    ctx->pc = 0x276BB8u;
    SET_GPR_U32(ctx, 31, 0x276BC0u);
    ctx->pc = 0x66D6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6A8u, 0x276BB8u, 0x276BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276BC0u;
label_276bc0:
    // 0x276bc0: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x276BC0u;
    SET_GPR_U32(ctx, 31, 0x276BC8u);
    ctx->pc = 0x276BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276BC0u;
    // 0x276bc4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x276BC0u, 0x276BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276BC8u;
label_276bc8:
    // 0x276bc8: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276bcc: 0x26a42150  addiu       $a0, $s5, 0x2150
    ctx->pc = 0x276bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8528));
    // 0x276bd0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x276bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x276bd4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x276BD4u;
    SET_GPR_U32(ctx, 31, 0x276BDCu);
    ctx->pc = 0x276BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276BD4u;
    // 0x276bd8: 0xac710004  sw          $s1, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x276BD4u, 0x276BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276BDCu;
label_276bdc:
    // 0x276bdc: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276be0: 0x26c42160  addiu       $a0, $s6, 0x2160
    ctx->pc = 0x276be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8544));
    // 0x276be4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x276be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x276be8: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x276BE8u;
    SET_GPR_U32(ctx, 31, 0x276BF0u);
    ctx->pc = 0x276BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276BE8u;
    // 0x276bec: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x276BE8u, 0x276BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276BF0u;
label_276bf0:
    // 0x276bf0: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276bf4: 0x26e42170  addiu       $a0, $s7, 0x2170
    ctx->pc = 0x276bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8560));
    // 0x276bf8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x276bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x276bfc: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x276BFCu;
    SET_GPR_U32(ctx, 31, 0x276C04u);
    ctx->pc = 0x276C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276BFCu;
    // 0x276c00: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x276BFCu, 0x276C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276C04u;
label_276c04:
    // 0x276c04: 0x8f90f13c  lw          $s0, -0xEC4($gp)
    ctx->pc = 0x276c04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276c08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x276c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276c0c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x276c0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x276c10: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x276c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x276c14: 0x911018  mult        $v0, $a0, $s1
    ctx->pc = 0x276c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x276c18: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x276c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x276c1c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x276C1Cu;
    SET_GPR_U32(ctx, 31, 0x276C24u);
    ctx->pc = 0x276C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276C1Cu;
    // 0x276c20: 0x932018  mult        $a0, $a0, $s3 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x276C1Cu, 0x276C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276C24u;
label_276c24:
    // 0x276c24: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x276c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x276c28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x276c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276c2c: 0x8f90f13c  lw          $s0, -0xEC4($gp)
    ctx->pc = 0x276c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276c30: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x276c30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x276c34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x276c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x276c38: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x276C38u;
    SET_GPR_U32(ctx, 31, 0x276C40u);
    ctx->pc = 0x276C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276C38u;
    // 0x276c3c: 0x922018  mult        $a0, $a0, $s2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x276C38u, 0x276C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276C40u;
label_276c40:
    // 0x276c40: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x276c40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x276c44: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276c48: 0x90460001  lbu         $a2, 0x1($v0)
    ctx->pc = 0x276c48u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x276c4c: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x276c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x276c50: 0xd11018  mult        $v0, $a2, $s1
    ctx->pc = 0x276c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x276c54: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x276c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x276c58: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x276c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x276c5c: 0x3012  mflo        $a2
    ctx->pc = 0x276c5cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x276c60: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x276C60u;
    SET_GPR_U32(ctx, 31, 0x276C68u);
    ctx->pc = 0x276C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276C60u;
    // 0x276c64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x276C60u, 0x276C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276C68u;
label_276c68:
    // 0x276c68: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276c6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x276c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276c70: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x276c70u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x276c74: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x276c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x276c78: 0xd21018  mult        $v0, $a2, $s2
    ctx->pc = 0x276c78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x276c7c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x276C7Cu;
    SET_GPR_U32(ctx, 31, 0x276C84u);
    ctx->pc = 0x276C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276C7Cu;
    // 0x276c80: 0x523021  addu        $a2, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x276C7Cu, 0x276C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276C84u;
label_276c84:
    // 0x276c84: 0xc19b5aa  jal         func_66D6A8
    ctx->pc = 0x276C84u;
    SET_GPR_U32(ctx, 31, 0x276C8Cu);
    ctx->pc = 0x66D6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6A8u, 0x276C84u, 0x276C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276C8Cu;
label_276c8c:
    // 0x276c8c: 0x8f86f13c  lw          $a2, -0xEC4($gp)
    ctx->pc = 0x276c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276c90: 0x27c5fb30  addiu       $a1, $fp, -0x4D0
    ctx->pc = 0x276c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294966064));
    // 0x276c94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276c98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x276C98u;
    SET_GPR_U32(ctx, 31, 0x276CA0u);
    ctx->pc = 0x276C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276C98u;
    // 0x276c9c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x276C98u, 0x276CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276CA0u;
label_276ca0:
    // 0x276ca0: 0xc09dbbe  jal         func_276EF8
    ctx->pc = 0x276CA0u;
    SET_GPR_U32(ctx, 31, 0x276CA8u);
    ctx->pc = 0x276EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276EF8u, 0x276CA0u, 0x276CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276CA8u;
label_276ca8:
    // 0x276ca8: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x276CA8u;
    SET_GPR_U32(ctx, 31, 0x276CB0u);
    ctx->pc = 0x276CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276CA8u;
    // 0x276cac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x276CA8u, 0x276CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276CB0u;
label_276cb0:
    // 0x276cb0: 0xc099512  jal         func_265448
    ctx->pc = 0x276CB0u;
    SET_GPR_U32(ctx, 31, 0x276CB8u);
    ctx->pc = 0x276CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276CB0u;
    // 0x276cb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x276CB0u, 0x276CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276CB8u;
label_276cb8:
    // 0x276cb8: 0xc099aa0  jal         func_266A80
    ctx->pc = 0x276CB8u;
    SET_GPR_U32(ctx, 31, 0x276CC0u);
    ctx->pc = 0x276CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276CB8u;
    // 0x276cbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A80u, 0x276CB8u, 0x276CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276CC0u;
label_276cc0:
    // 0x276cc0: 0xc19b5aa  jal         func_66D6A8
    ctx->pc = 0x276CC0u;
    SET_GPR_U32(ctx, 31, 0x276CC8u);
    ctx->pc = 0x66D6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6A8u, 0x276CC0u, 0x276CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276CC8u;
label_276cc8:
    // 0x276cc8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x276cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x276ccc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x276cccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x276cd0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x276cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x276cd4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x276cd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x276cd8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x276cd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x276cdc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x276cdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x276ce0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x276ce0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x276ce4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x276ce4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x276ce8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x276ce8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x276cec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x276cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x276cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x276CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x276CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276CF0u;
        // 0x276cf4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x276CF8u;
}
