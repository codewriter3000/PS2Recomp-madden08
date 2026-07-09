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

// Function: FUN_004c8810
// Address: 0x4c8810 - 0x4c8988
void FUN_004c8810_0x4c8810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c8810_0x4c8810");
#endif

    switch (ctx->pc) {
        case 0x4c8888u: goto label_4c8888;
        case 0x4c88a0u: goto label_4c88a0;
        case 0x4c88b8u: goto label_4c88b8;
        case 0x4c88c8u: goto label_4c88c8;
        default: break;
    }

    ctx->pc = 0x4c8810u;

    // 0x4c8810: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4c8810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4c8814: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4c8814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4c8818: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4c8818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4c881c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4c881cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8820: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4c8820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4c8824: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4c8824u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8828: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4c8828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4c882c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4c882cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4c8830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c8830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c8834: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4c8834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c8838: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c8838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c883c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C883Cu;
    {
        const bool branch_taken_0x4c883c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C883Cu;
        // 0x4c8840: 0x26540150  addiu       $s4, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c883c) {
            ctx->pc = 0x4C8874u;
            goto label_4c8874;
        }
    }
    ctx->pc = 0x4C8844u;
    // 0x4c8844: 0x92420214  lbu         $v0, 0x214($s2)
    ctx->pc = 0x4c8844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 532)));
    // 0x4c8848: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x4C8848u;
    {
        const bool branch_taken_0x4c8848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8848) {
            ctx->pc = 0x4C884Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8848u;
            // 0x4c884c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8968u;
            goto label_4c8968;
        }
    }
    ctx->pc = 0x4C8850u;
    // 0x4c8850: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4c8850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c8854: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c8854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c8858: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c8858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c885c: 0xa2530214  sb          $s3, 0x214($s2)
    ctx->pc = 0x4c885cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 19));
    // 0x4c8860: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4c8860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4c8864: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4c8864u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4c8868: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4c8868u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4c886c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x4C886Cu;
    {
        const bool branch_taken_0x4c886c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C886Cu;
        // 0x4c8870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c886c) {
            ctx->pc = 0x4C8968u;
            goto label_4c8968;
        }
    }
    ctx->pc = 0x4C8874u;
label_4c8874:
    // 0x4c8874: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4c8874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c8878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c8878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c887c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4c887cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4c8880: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C8880u;
    SET_GPR_U32(ctx, 31, 0x4C8888u);
    ctx->pc = 0x4C8884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8880u;
    // 0x4c8884: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C8880u, 0x4C8888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8888u;
label_4c8888:
    // 0x4c8888: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c8888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c888c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4c888cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4c8890: 0x52020025  beql        $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4C8890u;
    {
        const bool branch_taken_0x4c8890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c8890) {
            ctx->pc = 0x4C8894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8890u;
            // 0x4c8894: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8928u;
            goto label_4c8928;
        }
    }
    ctx->pc = 0x4C8898u;
    // 0x4c8898: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4C8898u;
    SET_GPR_U32(ctx, 31, 0x4C88A0u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4C8898u, 0x4C88A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C88A0u;
label_4c88a0:
    // 0x4c88a0: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x4c88a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c88a4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x4c88a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4c88a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4c88a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c88ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4c88acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4c88b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C88B0u;
    SET_GPR_U32(ctx, 31, 0x4C88B8u);
    ctx->pc = 0x4C88B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C88B0u;
    // 0x4c88b4: 0x90700001  lbu         $s0, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C88B0u, 0x4C88B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C88B8u;
label_4c88b8:
    // 0x4c88b8: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x4c88b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x4c88bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c88bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c88c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C88C0u;
    SET_GPR_U32(ctx, 31, 0x4C88C8u);
    ctx->pc = 0x4C88C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C88C0u;
    // 0x4c88c4: 0x9205012f  lbu         $a1, 0x12F($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C88C0u, 0x4C88C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C88C8u;
label_4c88c8:
    // 0x4c88c8: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x4c88c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4c88cc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4c88ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4c88d0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4c88d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c88d4: 0x10440013  beq         $v0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C88D4u;
    {
        const bool branch_taken_0x4c88d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4C88D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C88D4u;
        // 0x4c88d8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c88d4) {
            ctx->pc = 0x4C8924u;
            goto label_4c8924;
        }
    }
    ctx->pc = 0x4C88DCu;
    // 0x4c88dc: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4c88dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c88e0: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x4c88e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4c88e4: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4C88E4u;
    {
        const bool branch_taken_0x4c88e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C88E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C88E4u;
        // 0x4c88e8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c88e4) {
            ctx->pc = 0x4C8924u;
            goto label_4c8924;
        }
    }
    ctx->pc = 0x4C88ECu;
    // 0x4c88ec: 0x5082000e  beql        $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4C88ECu;
    {
        const bool branch_taken_0x4c88ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c88ec) {
            ctx->pc = 0x4C88F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C88ECu;
            // 0x4c88f0: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8928u;
            goto label_4c8928;
        }
    }
    ctx->pc = 0x4C88F4u;
    // 0x4c88f4: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x4c88f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4c88f8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C88F8u;
    {
        const bool branch_taken_0x4c88f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c88f8) {
            ctx->pc = 0x4C88FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C88F8u;
            // 0x4c88fc: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8928u;
            goto label_4c8928;
        }
    }
    ctx->pc = 0x4C8900u;
    // 0x4c8900: 0x8e4301d0  lw          $v1, 0x1D0($s2)
    ctx->pc = 0x4c8900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4c8904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c8904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8908: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c8908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c890c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c890cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c8910: 0xa2530214  sb          $s3, 0x214($s2)
    ctx->pc = 0x4c8910u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 19));
    // 0x4c8914: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4c8914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4c8918: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x4c8918u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x4c891c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4C891Cu;
    {
        const bool branch_taken_0x4c891c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C891Cu;
        // 0x4c8920: 0xae430210  sw          $v1, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c891c) {
            ctx->pc = 0x4C8968u;
            goto label_4c8968;
        }
    }
    ctx->pc = 0x4C8924u;
label_4c8924:
    // 0x4c8924: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4c8924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4c8928:
    // 0x4c8928: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4c8928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4c892c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C892Cu;
    {
        const bool branch_taken_0x4c892c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C892Cu;
        // 0x4c8930: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c892c) {
            ctx->pc = 0x4C893Cu;
            goto label_4c893c;
        }
    }
    ctx->pc = 0x4C8934u;
    // 0x4c8934: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4C8934u;
    {
        const bool branch_taken_0x4c8934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8934u;
        // 0x4c8938: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8934) {
            ctx->pc = 0x4C8968u;
            goto label_4c8968;
        }
    }
    ctx->pc = 0x4C893Cu;
label_4c893c:
    // 0x4c893c: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4c893cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4c8940: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4c8940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c8944: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c8944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c8948: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c8948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c894c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c894cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8950: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4c8950u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4c8954: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4c8954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4c8958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c8958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c895c: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4c895cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c8960: 0xae44020c  sw          $a0, 0x20C($s2)
    ctx->pc = 0x4c8960u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 4));
    // 0x4c8964: 0xae440210  sw          $a0, 0x210($s2)
    ctx->pc = 0x4c8964u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 4));
label_4c8968:
    // 0x4c8968: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4c8968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c896c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4c896cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c8970: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4c8970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c8974: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4c8974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c8978: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4c8978u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c897c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c897cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c8980: 0x3e00008  jr          $ra
    ctx->pc = 0x4C8980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C8984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8980u;
        // 0x4c8984: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C8980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C8988u;
}
