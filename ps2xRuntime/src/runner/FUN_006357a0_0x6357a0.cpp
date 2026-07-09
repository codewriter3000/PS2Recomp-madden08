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

// Function: FUN_006357a0
// Address: 0x6357a0 - 0x635930
void FUN_006357a0_0x6357a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006357a0_0x6357a0");
#endif

    switch (ctx->pc) {
        case 0x6357d8u: goto label_6357d8;
        case 0x6357f8u: goto label_6357f8;
        case 0x635800u: goto label_635800;
        case 0x635818u: goto label_635818;
        case 0x635834u: goto label_635834;
        case 0x635864u: goto label_635864;
        case 0x635880u: goto label_635880;
        case 0x635894u: goto label_635894;
        case 0x6358e0u: goto label_6358e0;
        case 0x6358fcu: goto label_6358fc;
        default: break;
    }

    ctx->pc = 0x6357a0u;

    // 0x6357a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6357a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6357a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6357a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6357a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6357a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6357ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6357acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6357b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6357b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6357b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6357b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6357b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6357b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6357bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6357bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6357c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6357c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6357c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6357c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6357c8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6357c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6357cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6357ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6357d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6357D0u;
    SET_GPR_U32(ctx, 31, 0x6357D8u);
    ctx->pc = 0x6357D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6357D0u;
    // 0x6357d4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6357D0u, 0x6357D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6357D8u;
label_6357d8:
    // 0x6357d8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6357d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6357dc: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x6357dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x6357e0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6357e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6357e4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6357e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6357e8: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x6357e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x6357ec: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x6357ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x6357f0: 0xc18d240  jal         func_634900
    ctx->pc = 0x6357F0u;
    SET_GPR_U32(ctx, 31, 0x6357F8u);
    ctx->pc = 0x6357F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6357F0u;
    // 0x6357f4: 0xa3a00013  sb          $zero, 0x13($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634900u, 0x6357F0u, 0x6357F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6357F8u;
label_6357f8:
    // 0x6357f8: 0xc18ce7a  jal         func_6339E8
    ctx->pc = 0x6357F8u;
    SET_GPR_U32(ctx, 31, 0x635800u);
    ctx->pc = 0x6339E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6339E8u, 0x6357F8u, 0x635800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635800u;
label_635800:
    // 0x635800: 0x97879ea0  lhu         $a3, -0x6160($gp)
    ctx->pc = 0x635800u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942368)));
    // 0x635804: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635808: 0x24a52c48  addiu       $a1, $a1, 0x2C48
    ctx->pc = 0x635808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11336));
    // 0x63580c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x63580cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x635810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635810u;
    SET_GPR_U32(ctx, 31, 0x635818u);
    ctx->pc = 0x635814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635810u;
    // 0x635814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635810u, 0x635818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635818u;
label_635818:
    // 0x635818: 0x97889ea0  lhu         $t0, -0x6160($gp)
    ctx->pc = 0x635818u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942368)));
    // 0x63581c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63581cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635820: 0x24a52c80  addiu       $a1, $a1, 0x2C80
    ctx->pc = 0x635820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11392));
    // 0x635824: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x635824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x635828: 0x27a70012  addiu       $a3, $sp, 0x12
    ctx->pc = 0x635828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x63582c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63582Cu;
    SET_GPR_U32(ctx, 31, 0x635834u);
    ctx->pc = 0x635830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63582Cu;
    // 0x635830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63582Cu, 0x635834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635834u;
label_635834:
    // 0x635834: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635838: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x635838u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x63583c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x63583cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x635840: 0x24a52cc8  addiu       $a1, $a1, 0x2CC8
    ctx->pc = 0x635840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
    // 0x635844: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x635844u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635848: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x635848u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63584c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63584cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x635850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635854: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x635854u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x635858: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x635858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63585c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63585Cu;
    SET_GPR_U32(ctx, 31, 0x635864u);
    ctx->pc = 0x635860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63585Cu;
    // 0x635860: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63585Cu, 0x635864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635864u;
label_635864:
    // 0x635864: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x635864u;
    {
        const bool branch_taken_0x635864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x635868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635864u;
        // 0x635868: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635864) {
            ctx->pc = 0x6358D0u;
            goto label_6358d0;
        }
    }
    ctx->pc = 0x63586Cu;
    // 0x63586c: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x63586cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x635870: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x635870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x635874: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x635874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x635878: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x635878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63587c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63587cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_635880:
    // 0x635880: 0x26652d28  addiu       $a1, $s3, 0x2D28
    ctx->pc = 0x635880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 11560));
    // 0x635884: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x635884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635888: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x635888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x63588c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63588Cu;
    SET_GPR_U32(ctx, 31, 0x635894u);
    ctx->pc = 0x635890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63588Cu;
    // 0x635890: 0x27a80013  addiu       $t0, $sp, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63588Cu, 0x635894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635894u;
label_635894:
    // 0x635894: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x635894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635898: 0x93a20013  lbu         $v0, 0x13($sp)
    ctx->pc = 0x635898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
    // 0x63589c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63589Cu;
    {
        const bool branch_taken_0x63589c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63589c) {
            ctx->pc = 0x6358A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63589Cu;
            // 0x6358a0: 0xa3b20012  sb          $s2, 0x12($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6358A4u;
            goto label_6358a4;
        }
    }
    ctx->pc = 0x6358A4u;
label_6358a4:
    // 0x6358a4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6358a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6358a8: 0x10710006  beq         $v1, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6358A8u;
    {
        const bool branch_taken_0x6358a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x6358ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6358A8u;
        // 0x6358ac: 0x2c620010  sltiu       $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6358a8) {
            ctx->pc = 0x6358C4u;
            goto label_6358c4;
        }
    }
    ctx->pc = 0x6358B0u;
    // 0x6358b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6358B0u;
    {
        const bool branch_taken_0x6358b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6358B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6358B0u;
        // 0x6358b4: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6358b0) {
            ctx->pc = 0x6358C4u;
            goto label_6358c4;
        }
    }
    ctx->pc = 0x6358B8u;
    // 0x6358b8: 0x701804  sllv        $v1, $s0, $v1
    ctx->pc = 0x6358b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 3) & 0x1F));
    // 0x6358bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6358bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6358c0: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x6358c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_6358c4:
    // 0x6358c4: 0x1080ffee  beqz        $a0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6358C4u;
    {
        const bool branch_taken_0x6358c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6358C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6358C4u;
        // 0x6358c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6358c4) {
            ctx->pc = 0x635880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635880;
        }
    }
    ctx->pc = 0x6358CCu;
    // 0x6358cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6358ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6358d0:
    // 0x6358d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6358D0u;
    {
        const bool branch_taken_0x6358d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6358D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6358D0u;
        // 0x6358d4: 0x97a60010  lhu         $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6358d0) {
            ctx->pc = 0x6358E4u;
            goto label_6358e4;
        }
    }
    ctx->pc = 0x6358D8u;
    // 0x6358d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6358D8u;
    SET_GPR_U32(ctx, 31, 0x6358E0u);
    ctx->pc = 0x6358DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6358D8u;
    // 0x6358dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6358D8u, 0x6358E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6358E0u;
label_6358e0:
    // 0x6358e0: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x6358e0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_6358e4:
    // 0x6358e4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6358e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6358e8: 0x93a70012  lbu         $a3, 0x12($sp)
    ctx->pc = 0x6358e8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6358ec: 0x24a52d58  addiu       $a1, $a1, 0x2D58
    ctx->pc = 0x6358ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11608));
    // 0x6358f0: 0x97889ea0  lhu         $t0, -0x6160($gp)
    ctx->pc = 0x6358f0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942368)));
    // 0x6358f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6358F4u;
    SET_GPR_U32(ctx, 31, 0x6358FCu);
    ctx->pc = 0x6358F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6358F4u;
    // 0x6358f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6358F4u, 0x6358FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6358FCu;
label_6358fc:
    // 0x6358fc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6358fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x635900: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x635900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x635904: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x635904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x635908: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x635908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63590c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x63590cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x635910: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x635910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x635914: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x635914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x635918: 0xa7839ea0  sh          $v1, -0x6160($gp)
    ctx->pc = 0x635918u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942368), (uint16_t)GPR_U32(ctx, 3));
    // 0x63591c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x63591cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x635920: 0xa4247612  sh          $a0, 0x7612($at)
    ctx->pc = 0x635920u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x907612u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x907612u, _value); } while (0);
    // 0x635924: 0xa3809eb1  sb          $zero, -0x614F($gp)
    ctx->pc = 0x635924u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942385), (uint8_t)GPR_U32(ctx, 0));
    // 0x635928: 0x3e00008  jr          $ra
    ctx->pc = 0x635928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635928u;
        // 0x63592c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x635930u;
}
