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

// Function: FUN_002247f0
// Address: 0x2247f0 - 0x224a58
void FUN_002247f0_0x2247f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002247f0_0x2247f0");
#endif

    switch (ctx->pc) {
        case 0x22483cu: goto label_22483c;
        case 0x22486cu: goto label_22486c;
        case 0x224888u: goto label_224888;
        case 0x2248a0u: goto label_2248a0;
        case 0x2248a8u: goto label_2248a8;
        case 0x2248c4u: goto label_2248c4;
        case 0x2248f4u: goto label_2248f4;
        case 0x224918u: goto label_224918;
        case 0x224928u: goto label_224928;
        case 0x224948u: goto label_224948;
        case 0x224964u: goto label_224964;
        case 0x224994u: goto label_224994;
        case 0x2249c0u: goto label_2249c0;
        case 0x224a00u: goto label_224a00;
        case 0x224a08u: goto label_224a08;
        case 0x224a20u: goto label_224a20;
        default: break;
    }

    ctx->pc = 0x2247f0u;

    // 0x2247f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2247f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2247f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2247f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2247f8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2247f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2247fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2247fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224800: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x224800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x224804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x224804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224808: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x224808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x22480c: 0x3c100014  lui         $s0, 0x14
    ctx->pc = 0x22480cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20 << 16));
    // 0x224810: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x224810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x224814: 0x26123ca8  addiu       $s2, $s0, 0x3CA8
    ctx->pc = 0x224814u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 15528));
    // 0x224818: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x224818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x22481c: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x22481cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224820: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x224820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x224824: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x224824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x224828: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x224828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x22482c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x224830: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x224830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x224834: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x224834u;
    SET_GPR_U32(ctx, 31, 0x22483Cu);
    ctx->pc = 0x224838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224834u;
    // 0x224838: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x224834u, 0x22483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22483Cu;
label_22483c:
    // 0x22483c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22483cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x224840: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x224840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x224844: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x224844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x224848: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x224848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22484c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x22484cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x224850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224854: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x224854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x224858: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x224858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x22485c: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x22485cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x224860: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x224860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x224864: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x224864u;
    SET_GPR_U32(ctx, 31, 0x22486Cu);
    ctx->pc = 0x224868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224864u;
    // 0x224868: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x224864u, 0x22486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22486Cu;
label_22486c:
    // 0x22486c: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x22486cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x224870: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x224870u;
    {
        const bool branch_taken_0x224870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x224870) {
            ctx->pc = 0x224874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224870u;
            // 0x224874: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224878u;
            goto label_224878;
        }
    }
    ctx->pc = 0x224878u;
label_224878:
    // 0x224878: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x224878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x22487c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22487cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224880: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x224880u;
    SET_GPR_U32(ctx, 31, 0x224888u);
    ctx->pc = 0x224884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224880u;
    // 0x224884: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x224880u, 0x224888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224888u;
label_224888:
    // 0x224888: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x224888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22488c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x22488cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x224890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x224890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224894: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x224894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224898: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x224898u;
    SET_GPR_U32(ctx, 31, 0x2248A0u);
    ctx->pc = 0x22489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224898u;
    // 0x22489c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x224898u, 0x2248A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2248A0u;
label_2248a0:
    // 0x2248a0: 0xc088bc6  jal         func_222F18
    ctx->pc = 0x2248A0u;
    SET_GPR_U32(ctx, 31, 0x2248A8u);
    ctx->pc = 0x2248A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2248A0u;
    // 0x2248a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222F18u, 0x2248A0u, 0x2248A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2248A8u;
label_2248a8:
    // 0x2248a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2248a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2248ac: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2248ACu;
    {
        const bool branch_taken_0x2248ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2248B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248ACu;
        // 0x2248b0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2248ac) {
            ctx->pc = 0x2249D0u;
            goto label_2249d0;
        }
    }
    ctx->pc = 0x2248B4u;
    // 0x2248b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2248b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2248b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2248b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2248bc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2248BCu;
    SET_GPR_U32(ctx, 31, 0x2248C4u);
    ctx->pc = 0x2248C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2248BCu;
    // 0x2248c0: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2248BCu, 0x2248C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2248C4u;
label_2248c4:
    // 0x2248c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2248c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2248c8: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2248C8u;
    {
        const bool branch_taken_0x2248c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2248CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248C8u;
        // 0x2248cc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2248c8) {
            ctx->pc = 0x2249D0u;
            goto label_2249d0;
        }
    }
    ctx->pc = 0x2248D0u;
    // 0x2248d0: 0x8e470008  lw          $a3, 0x8($s2)
    ctx->pc = 0x2248d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2248d4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2248d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2248d8: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x2248d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2248dc: 0x24a53b70  addiu       $a1, $a1, 0x3B70
    ctx->pc = 0x2248dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15216));
    // 0x2248e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2248e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2248e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2248e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2248e8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x2248e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2248ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2248ECu;
    SET_GPR_U32(ctx, 31, 0x2248F4u);
    ctx->pc = 0x2248F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2248ECu;
    // 0x2248f0: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2248ECu, 0x2248F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2248F4u;
label_2248f4:
    // 0x2248f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2248f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2248f8: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2248F8u;
    {
        const bool branch_taken_0x2248f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2248FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248F8u;
        // 0x2248fc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2248f8) {
            ctx->pc = 0x2249D0u;
            goto label_2249d0;
        }
    }
    ctx->pc = 0x224900u;
    // 0x224900: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x224900u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x224904: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x224904u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224908: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x224908u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x22490c: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x22490cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x224910: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x224910u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
    // 0x224914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224918:
    // 0x224918: 0x26c537b8  addiu       $a1, $s6, 0x37B8
    ctx->pc = 0x224918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 14264));
    // 0x22491c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22491cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224920u;
    SET_GPR_U32(ctx, 31, 0x224928u);
    ctx->pc = 0x224924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224920u;
    // 0x224924: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224920u, 0x224928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224928u;
label_224928:
    // 0x224928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22492c: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x22492Cu;
    {
        const bool branch_taken_0x22492c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22492Cu;
        // 0x224930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22492c) {
            ctx->pc = 0x2249CCu;
            goto label_2249cc;
        }
    }
    ctx->pc = 0x224934u;
    // 0x224934: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x224934u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x224938: 0x26a53be0  addiu       $a1, $s5, 0x3BE0
    ctx->pc = 0x224938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 15328));
    // 0x22493c: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x22493cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x224940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224940u;
    SET_GPR_U32(ctx, 31, 0x224948u);
    ctx->pc = 0x224944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224940u;
    // 0x224944: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224940u, 0x224948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224948u;
label_224948:
    // 0x224948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22494c: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x22494Cu;
    {
        const bool branch_taken_0x22494c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22494Cu;
        // 0x224950: 0x8fa50028  lw          $a1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22494c) {
            ctx->pc = 0x2249CCu;
            goto label_2249cc;
        }
    }
    ctx->pc = 0x224954u;
    // 0x224954: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x224954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x224958: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x224958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22495c: 0xc088e76  jal         func_2239D8
    ctx->pc = 0x22495Cu;
    SET_GPR_U32(ctx, 31, 0x224964u);
    ctx->pc = 0x224960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22495Cu;
    // 0x224960: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2239D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2239D8u, 0x22495Cu, 0x224964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224964u;
label_224964:
    // 0x224964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224968: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x224968u;
    {
        const bool branch_taken_0x224968 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224968u;
        // 0x22496c: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224968) {
            ctx->pc = 0x2249CCu;
            goto label_2249cc;
        }
    }
    ctx->pc = 0x224970u;
    // 0x224970: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x224970u;
    {
        const bool branch_taken_0x224970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x224974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224970u;
        // 0x224974: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224970) {
            ctx->pc = 0x224998u;
            goto label_224998;
        }
    }
    ctx->pc = 0x224978u;
    // 0x224978: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x224978u;
    {
        const bool branch_taken_0x224978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x22497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224978u;
        // 0x22497c: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224978) {
            ctx->pc = 0x224998u;
            goto label_224998;
        }
    }
    ctx->pc = 0x224980u;
    // 0x224980: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224984: 0x26853c28  addiu       $a1, $s4, 0x3C28
    ctx->pc = 0x224984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 15400));
    // 0x224988: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x224988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22498c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22498Cu;
    SET_GPR_U32(ctx, 31, 0x224994u);
    ctx->pc = 0x224990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22498Cu;
    // 0x224990: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22498Cu, 0x224994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224994u;
label_224994:
    // 0x224994: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_224998:
    // 0x224998: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x224998u;
    {
        const bool branch_taken_0x224998 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224998u;
        // 0x22499c: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224998) {
            ctx->pc = 0x2249CCu;
            goto label_2249cc;
        }
    }
    ctx->pc = 0x2249A0u;
    // 0x2249a0: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2249A0u;
    {
        const bool branch_taken_0x2249a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x2249A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249A0u;
        // 0x2249a4: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249a0) {
            ctx->pc = 0x2249C4u;
            goto label_2249c4;
        }
    }
    ctx->pc = 0x2249A8u;
    // 0x2249a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2249A8u;
    {
        const bool branch_taken_0x2249a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2249ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249A8u;
        // 0x2249ac: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249a8) {
            ctx->pc = 0x2249C4u;
            goto label_2249c4;
        }
    }
    ctx->pc = 0x2249B0u;
    // 0x2249b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2249b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2249b4: 0x26653c70  addiu       $a1, $s3, 0x3C70
    ctx->pc = 0x2249b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 15472));
    // 0x2249b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2249B8u;
    SET_GPR_U32(ctx, 31, 0x2249C0u);
    ctx->pc = 0x2249BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2249B8u;
    // 0x2249bc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2249B8u, 0x2249C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2249C0u;
label_2249c0:
    // 0x2249c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2249c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2249c4:
    // 0x2249c4: 0x1200ffd4  beqz        $s0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2249C4u;
    {
        const bool branch_taken_0x2249c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2249C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249C4u;
        // 0x2249c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249c4) {
            ctx->pc = 0x224918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_224918;
        }
    }
    ctx->pc = 0x2249CCu;
label_2249cc:
    // 0x2249cc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2249ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2249d0:
    // 0x2249d0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2249D0u;
    {
        const bool branch_taken_0x2249d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2249D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249D0u;
        // 0x2249d4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249d0) {
            ctx->pc = 0x2249E8u;
            goto label_2249e8;
        }
    }
    ctx->pc = 0x2249D8u;
    // 0x2249d8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2249D8u;
    {
        const bool branch_taken_0x2249d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2249DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249D8u;
        // 0x2249dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249d8) {
            ctx->pc = 0x2249E8u;
            goto label_2249e8;
        }
    }
    ctx->pc = 0x2249E0u;
    // 0x2249e0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2249E0u;
    {
        const bool branch_taken_0x2249e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2249E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249E0u;
        // 0x2249e4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249e0) {
            ctx->pc = 0x2249F0u;
            goto label_2249f0;
        }
    }
    ctx->pc = 0x2249E8u;
label_2249e8:
    // 0x2249e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2249e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2249ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2249ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2249f0:
    // 0x2249f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2249F0u;
    {
        const bool branch_taken_0x2249f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2249f0) {
            ctx->pc = 0x224A00u;
            goto label_224a00;
        }
    }
    ctx->pc = 0x2249F8u;
    // 0x2249f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2249F8u;
    SET_GPR_U32(ctx, 31, 0x224A00u);
    ctx->pc = 0x2249FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2249F8u;
    // 0x2249fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2249F8u, 0x224A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224A00u;
label_224a00:
    // 0x224a00: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x224A00u;
    SET_GPR_U32(ctx, 31, 0x224A08u);
    ctx->pc = 0x224A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224A00u;
    // 0x224a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x224A00u, 0x224A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224A08u;
label_224a08:
    // 0x224a08: 0x16e00007  bnez        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x224A08u;
    {
        const bool branch_taken_0x224a08 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x224A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A08u;
        // 0x224a0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224a08) {
            ctx->pc = 0x224A28u;
            goto label_224a28;
        }
    }
    ctx->pc = 0x224A10u;
    // 0x224a10: 0x27c23ca8  addiu       $v0, $fp, 0x3CA8
    ctx->pc = 0x224a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 15528));
    // 0x224a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a18: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x224A18u;
    SET_GPR_U32(ctx, 31, 0x224A20u);
    ctx->pc = 0x224A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224A18u;
    // 0x224a1c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x224A18u, 0x224A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224A20u;
label_224a20:
    // 0x224a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x224a24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_224a28:
    // 0x224a28: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x224a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x224a2c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x224a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x224a30: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x224a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x224a34: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x224a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x224a38: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x224a38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x224a3c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x224a3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224a40: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x224a40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x224a44: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x224a44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224a48: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x224a48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224a4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x224a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224a50: 0x3e00008  jr          $ra
    ctx->pc = 0x224A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A50u;
        // 0x224a54: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224A58u;
}
